#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1457ba5b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d5c10.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/frontend/frontend_1457ba6c0.h"

void class_1461a2c90::sub_1457ba5b0(struct s_14052fd40_0 *a2)
{
    struct s_1457ba5b0_32 *v1;
    uint8_t v2;
    uint32_t v3, v4;
    uint32_t local_1c;

    sub_140591a10(((struct s_14050c330_0 *)(this)), a2);
    if (__builtin_expect(!!((uint8_t)sub_14530d6f0(a2) == 0), 1)) {
        return;
    }
    v1 = (struct s_1457ba5b0_32 *)this->f0x1b8_64;
    if (v1 == NULL) {
        v1 = (struct s_1457ba5b0_32 *)sub_1457ba680(((struct s_140040120_33 *)(this->f0x88_64)));
        if (v1 == NULL) {
            return;
        }
    }
    sub_1457ba6c0(((void *)(v1->f0x8_64)), &local_1c);
    v2 = this->f0x157_8;
    v3 = local_1c;
    if (v2 == -1) {
        v4 = v3;
    } else {
        v4 = (v3 & 0xffffff) | (f32_to_i32_trunc((float)(int32_t)v2 * 0.01f * (float)(int32_t)(v3 >> 24)) << 24);
    }
    sub_1410db410(a2, ((uint64_t)("outlineColor")), ((uint32_t)(uint8_t)v4 << 16) | ((v4 & 0xff00ff00) | ((v4 >> 16) & 0xff)), 1);
    return;
}

void *sub_1457ba680(struct s_14066b190_0 *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (__builtin_expect(!!((uint8_t)sub_140299090(a1) == 0), 0)) {
        v1 = NULL;
    } else {
        sub_1416d60e0(local_14);
        v1 = (void *)sub_14066b190(a1, local_14);
    }
    return v1;
}
