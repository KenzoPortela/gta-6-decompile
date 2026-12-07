#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c2c30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_140ed14d0.h"
#include "americas/src/sub_story/game/task/ai_140ed1640.h"
#include "americas/src/sub_story/game/network/network_14120e120.h"
#include "americas/src/sub_story/game/peds/peds_1414756a0.h"

uint64_t class_1463e58c0::vf6()
{
    return sub_1432c2c50(this->f0x8_64);
}

struct class_14659e650 *class_1463e58c0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b06320));
}

uint64_t sub_1432c2c50(uint64_t a1)
{
    struct s_1432c2c50_32 *v1;
    uint8_t v2;
    uint32_t v3, v8, v10, v11, v15, v16, v22;
    void *v4, *v5, *v21;
    uint64_t v6, v7, v13, v14, v17, v18, v19, v20;
    struct s_1432c2c50_33 *v9;
    uint32_t v12;

    v1 = ((struct s_140ed14d0_32 *)(*(ptr_u *)&g_1485683d8));
    if (((a1 == 0) | (v1 == NULL)) != 0) {
        return a1;
    }
    v2 = v1->f0x20_8;
    if (v2 != 1 || v1->f0x21_8 == 1) {
        v3 = v1->f0x14_32;
        if (v3 == 0) {
            return a1;
        }
        v4 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = (uint64_t)v3 << 2;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(((char *)(v4)) + v7);
            v9 = ((struct s_140ed1640_33 *)(((char *)(v5)) + v8));
            if (*(uint64_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == a1) {
                v10 = v3;
                break;
            }
            v7 = v7 + 4;
            if (v6 == v7) {
                return a1;
            }
        }
    } else {
        v11 = v1->f0x14_32;
        v12 = v11 - 1;
        if (v12 < 0) {
            return a1;
        }
        v4 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v14 = (uint32_t)v12;
        for (;;) {
            v15 = (uint32_t)(v13 + v14) >> 1;
            v16 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v15 << 2));
            v9 = ((struct s_140ed1640_33 *)(((char *)(v5)) + v16));
            v17 = *(uint64_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
            if (v17 == a1) {
                v10 = v11;
                break;
            }
            if (v17 > a1) {
                v14 = v15 - 1;
            } else {
                v13 = v15 + 1;
            }
            if ((int32_t)v13 > (int32_t)v14) {
                return a1;
            }
        }
    }
    if (v9 == NULL || v9->f0x19_8 != 1) {
        return a1;
    }
    if (v10 == 0) {
        return VCALL(v9, 0)(v9, 1);
    }
    v18 = (uint64_t)v10 << 2;
    v19 = v18 - 4;
    v20 = 0;
    for (;;) {
        v21 = ((char *)(v4)) + v20;
        v22 = *(uint32_u *)v21;
        if ((v22 == 0 ? (uint64_t)v22 : (uint64_t)v5 + v22) == (uint64_t)v9) break;
        v20 = v20 + 4;
        if (v18 == v20) {
            return VCALL(v9, 0)(v9, 1);
        }
    }
    if (v19 != v20) {
        memmove(v21, ((char *)(v21)) + 4, v18 - v20 - 4);
        v10 = v1->f0x14_32;
    }
    v1->f0x14_32 = v10 - 1;
    v1->f0x22_8 = 1;
    v1->f0x21_8 = v2;
    return VCALL(v9, 0)(v9, 1);
}
