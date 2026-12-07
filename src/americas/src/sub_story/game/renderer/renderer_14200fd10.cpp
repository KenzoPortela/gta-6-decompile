#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14200fd10.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d87ef0.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"
#include "americas/src/sub_story/game/audio/audio_144eebc90.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/peds/peds_145408670.h"

int32_t class_1463decb0::vf17()
{
    uint64_t v1, v4, v8, v18;
    bool v2;
    uint8_t v3, v9, v12, v13, v14, v15, v16, v17;
    uint32_t v5, v6;
    void *v7, *v10;
    uint128_t v11;

    v1 = sub_144eec1e0(*(uint32_u *)*(uint64_u *)&g_14a02d000);
    v2 = *(uint8_t *)&g_14abbe2e0 != 0;
    if (v2) {
        v3 = 0;
    } else {
        v4 = sub_144f7b6a0();
        if ((uint8_t)v4 != 0) {
            v3 = 0;
        } else {
            v3 = *(uint8_t *)&g_14abbe2e1 ^ 1;
        }
    }
    v5 = *(uint32_u *)&g_14abbef4c;
    if (v3 != 0) {
        v6 = v5;
    } else {
        v6 = 0;
    }
    if ((uint8_t)v1 == 0) {
        v5 = v6;
    }
    v7 = ((char *)((void *)this)) + 1920;
    this->f0xeb0_32 = v5;
    v8 = sub_144dacd70();
    v9 = (this->f0xeb4_8 & 0xfd) | ((uint8_t)v8 << 1);
    this->f0xeb4_8 = v9;
    v10 = (void *)memcpy(v7, ((char *)((void *)this)) + 32, 1840);
    if ((*(uint8_t *)&g_1475311d0 & 1) == 0) {
        v10 = (void *)((int32_t (*)(FD_ANYARGS))sub_145408670)(  &v11);
        v12 = this->f0xeb4_8;
        if (!(as_f32((uint32_t)v11) > 0.0f)) {
            v13 = v12 & 0xfb;
            this->f0xeb4_8 = v13;
            return (uint64_t)v10;
        }
        v14 = v12 | 4;
        v15 = v14;
        v16 = *(uint8_t *)&g_14abbe2e0;
        this->f0xeb4_8 = v14;
        if (v16 != 0) {
            v10 = (void *)(((uint64_t)v10 & 0xffffffffffffff00) | 1);
            v13 = (v15 & 0xf6) | (uint8_t)(uint64_t)v10;
            this->f0xeb4_8 = v13;
            return (uint64_t)v10;
        }
    } else {
        v17 = v9 | 4;
        v15 = v17;
        this->f0xeb4_8 = v17;
        if (v2) {
            v10 = (void *)(((uint64_t)v10 & 0xffffffffffffff00) | 1);
            v13 = (v15 & 0xf6) | (uint8_t)(uint64_t)v10;
            this->f0xeb4_8 = v13;
            return (uint64_t)v10;
        }
    }
    v18 = sub_144f7b6a0();
    v10 = (void *)(uint64_t)((uint8_t)v18 == 0 ? (uint32_t)*(uint8_t *)&g_14abbe2e1 : 1);
    v13 = (v15 & 0xf6) | (uint8_t)(uint64_t)v10;
    this->f0xeb4_8 = v13;
    return (uint64_t)v10;
}
