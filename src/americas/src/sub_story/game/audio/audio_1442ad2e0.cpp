#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442ad2e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140ac2080.h"
#include "americas/src/sub_story/game/renderer/renderer_1419aabd0.h"
#include "americas/src/sub_story/game/task/ai_1419f1bd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1437a2f10.h"
#include "americas/src/sub_story/game/audio/audio_1442ad1d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

uint64_t class_1465d12d0::vf1(struct s_14004dc20_0 *a2)
{
    struct s_1442ad2e0_32 *v1;
    uint32_t v2, v13, v19, v20;
    struct s_1442ad2e0_33 *v3;
    uint16_t v4, v5, v10;
    uint64_t v6, v11, v14, v15, v17;
    void *v7, *v8, *v9, *v18;
    struct s_1442ad2e0_34 *v12, *v16;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = (struct s_1442ad2e0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x9c_32;
    v1 = (struct s_1442ad2e0_32 *)sub_144eda700(v2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    sub_1437a2f10(&local_3c, v2);
    v3 = (struct s_1442ad2e0_33 *)sub_140ac2080(local_3c);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = this->f0x28_16;
    if (v4 == 0) {
        return v4;
    }
    v5 = v3->f0x10_16;
    if (v5 == 0) {
        v6 = (uint32_t)v4 << 2;
        for (;;) {
            v1 = (struct s_1442ad2e0_32 *)(v6 - 4);
            if (v6 == 4) {
                return (uint64_t)v1;
            }
            v6 = (uint64_t)v1;
        }
    }
    v7 = (void *)this->f0x20_64;
    v8 = ((char *)((void *)this)) + 24;
    v9 = ((char *)(v7)) + ((uint64_t)v4 << 2);
    v10 = v5;
    v11 = v4;
    for (;;) {
        if (v10 != 0) {
            v12 = (struct s_1442ad2e0_34 *)v3->f0x8_64;
            v13 = *(uint32_u *)v7;
            v14 = v10;
            v15 = v14;
            v16 = v12;
            do {
                v17 = v15 >> 1;
                v18 = ((char *)((void *)v16)) + (v17 << 3);
                v19 = *(uint32_u *)v18;
                v15 = v19 >= v13 ? v17 : ~v17 + v15;
                v16 = (struct s_1442ad2e0_34 *)(v19 < v13 ? (uint64_t)v18 + 8 : (uint64_t)v16);
            } while ((int64_t)v15 > 0);
            if ((uint64_t)v16 == (uint64_t)v12 + (v14 << 3) || v16->f0x0_32 != v13) {
                v11 = v13;
            } else {
                v20 = v16->f0x4_32;
                local_40 = v20;
                if (v20 == 0) {
                    v11 = v13;
                } else if (this->f0x30_8 != 1) {
                    v11 = sub_1419f1bd0(v1, v20, v8);
                } else {
                    v11 = sub_1419aabd0(v1, &local_40, v8);
                }
            }
        }
        v7 = ((char *)(v7)) + 4;
        if (v7 == v9) {
            v1 = (struct s_1442ad2e0_32 *)v11;
            break;
        }
        v10 = v3->f0x10_16;
    }
    return (uint64_t)v1;
}
