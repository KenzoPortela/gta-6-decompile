#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414b64e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141025670.h"
#include "americas/src/sub_story/game/network/network_141191450.h"
#include "americas/src/sub_story/game/peds/peds_141307ff0.h"
#include "americas/src/sub_story/game/scene/scene_142966e50.h"
#include "americas/src/sub_story/game/peds/peds_14399a520.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/audio/audio_144f20ff0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

struct s_14062a410_0 *class_1467065b0::vf16()
{
    void *v1, *v2;
    struct s_14062a410_0 *v3;
    struct s_14062a410_0 *v4;
    uint64_t local_20;

    this->sub_1414b6580(0);
    this->sub_1414b6620(0);
    if ((int8_t)this->f0xac_8 < 0) {
        v1 = ((char *)((void *)this)) + 80;
        sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2);
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
        sub_141191450(((struct s_141191450_0 *)(local_20)), this);
        this->f0xac_8 = this->f0xac_8 & 0x7f;
    }
    v2 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v2)), 2) == 0) {
        v3 = NULL;
    } else {
        sub_145100600(((struct s_1403805c0_0 *)(v2)), &local_20);
        v3 = (struct s_14062a410_0 *)local_20;
    }
    v4 = (struct s_14062a410_0 *)sub_14062a3f0(this, v3);
    this->f0xa8_32 = 0;
    return v4;
}

void class_1467065b0::sub_1414b6580(uint8_t a2)
{
    void *v1;
    struct s_1414b6580_33 *v2;
    struct s_14399a520_0 *v3;
    uint64_t local_20;

    if ((((this->f0xac_8 & 2) == 0) | a2) == 0) {
        v1 = ((char *)((void *)this)) + 80;
        sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2);
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
        v2 = (struct s_1414b6580_33 *)sub_144eae890(*(uint32_u *)(local_20 + 272));
        if (v2 != NULL) {
            v3 = (struct s_14399a520_0 *)sub_144dd30d0(v2->f0x9c_32);
            if (v3 != NULL) {
                sub_14399a520(v3);
            }
        }
    }
    this->f0xac_8 = this->f0xac_8 & 0xf8;
    if (this->f0xb0_32 != 0x1ffff) {
        sub_141307ff0(((char *)((void *)this)) + 176); return;
    }
    return;
}

void class_1467065b0::sub_1414b6620(uint8_t a2)
{
    void *v1;
    struct s_1414b6620_33 *v2;
    struct s_142966ee0_0 *v3;
    uint64_t local_20;

    if ((((this->f0xac_8 & 0x10) == 0) | a2) == 0) {
        v1 = ((char *)((void *)this)) + 80;
        sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2);
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
        v2 = (struct s_1414b6620_33 *)sub_144eae890(*(uint32_u *)(local_20 + 272));
        if (v2 != NULL) {
            v3 = (struct s_142966ee0_0 *)sub_144f20ff0(v2->f0x9c_32);
            if (v3 != NULL) {
                sub_142966ee0(v3);
            }
        }
    }
    this->f0xac_8 = this->f0xac_8 & 0xc7;
    if (this->f0xb4_32 != 0x1ffff) {
        sub_141307ff0(((char *)((void *)this)) + 180); return;
    }
    return;
}
