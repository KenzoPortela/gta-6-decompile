#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a2090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/network/network_141191450.h"
#include "americas/src/sub_story/game/peds/peds_141307ff0.h"
#include "americas/src/sub_story/game/scene/scene_142966e50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_146706dd0::vf16()
{
    void *v1;
    uint64_t local_20;

    this->sub_1413a2110(0);
    if ((this->f0x195_8 & 4) != 0) {
        v1 = ((char *)((void *)this)) + 80;
        sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2);
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
        sub_141191450(((struct s_141191450_0 *)(local_20)), this);
        this->f0x195_8 = this->f0x195_8 & 0xfb;
    }
    sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)this)) + 152)));
    sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)this)) + 168)));
    this->f0x194_32 = 0;
    return;
}

void class_146706dd0::sub_1413a2110(uint8_t a2)
{
    uint32_t v1, v2, v4;
    struct s_1413a2110_33 *v3;
    struct s_142966ee0_0 *v5;
    uint64_t local_20;

    v1 = this->f0x194_32;
    if ((int8_t)v1 < 0) {
        sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_20);
        v2 = this->f0x194_32;
        if ((!((v2 >> 8) & 1) | a2) == 0) {
            v3 = (struct s_1413a2110_33 *)sub_144eae890(*(uint32_u *)(local_20 + 272));
            if (v3 == NULL) {
                v4 = v2;
            } else {
                v5 = (struct s_142966ee0_0 *)sub_144f664d0(v3->f0x9c_32);
                if (v5 == NULL) {
                    v4 = v2;
                } else {
                    sub_142966ee0(v5);
                    v4 = this->f0x194_32;
                }
            }
        } else {
            v4 = v2;
        }
    } else {
        v4 = v1;
    }
    this->f0x194_32 = v4 & 0xfffffc7f;
    if (__builtin_expect(!!(this->f0x1d0_32 != 0x1ffff), 0)) {
        sub_141307ff0(((char *)((void *)this)) + 464); return;
    }
    return;
}
