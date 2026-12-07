#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14066c8b0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14002c7f0.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/system/system_140511a10.h"
#include "americas/src/sub_story/game/audio/audio_143b70860.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"

int32_t sub_14066c8b0(void)
{
    sub_14066c910(&g_14927fa78, &g_146c133b8, 1);
    sub_14066c910(&g_14927fa88, &g_146c133bc, 0);
    sub_14066c910(&g_14927fa98, &g_146c133c0, 0);
    return sub_14066c910(&g_14927faa8, &g_146c133c4, 0);
}

int32_t sub_14066c910(struct s_14066c910_0 *a1, void *a2, uint8_t a3)
{
    bool v1;
    int32_t v2, v3, v5, v6, v7, v9, v11, v12, v13, v15, v17;
    uint64_t v4;
    uint32_t v8, v14;
    struct s_14066c910_35 *v10;
    struct s_14066c910_33 *v16;

    v1 = a3 != 0;
    v2 = v1 ? (uint32_t)150 : 50;
    v3 = v1 ? (uint32_t)30 : 5;
    v4 = sub_144f86280();
    v5 = *(uint32_u *)(*(uint64_u *)&g_14aad3cd0 + 56);
    if ((uint32_t)v4 > 3) {
        if (v5 >= v2) {
            return v4;
        }
        v6 = *(uint32_u *)&g_14927f8a0;
        if (v6 > v3) {
            return (uint64_t)(uint32_t)v6;
        }
        v7 = a1->f0x4_32;
        do {
            v8 = atomic_add32((uint64_t)a2, 1);
            v9 = v8 + 1;
            if (v9 >= v7) {
                return (uint64_t)(uint32_t)v9;
            }
            v10 = *(ptr_u *)(a1->f0x8_64 + ((uint64_t)(uint32_t)v9 << 3));
            if (v10 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 8))(v10)   != 0) {
                    sub_143b77570(v10->f0x40_32);
                }
            }
            v11 = *(uint32_u *)(*(uint64_u *)&g_14aad3cd0 + 56);
            if (v11 >= v2) {
                return (uint64_t)(uint32_t)v11;
            }
            v12 = *(uint32_u *)&g_14927f8a0;
        } while (v12 <= v3);
        v4 = (uint32_t)v12;
    } else {
        if (v5 > 299) {
            return v4;
        }
        v13 = a1->f0x4_32;
        do {
            v14 = atomic_add32((uint64_t)a2, 1);
            v15 = v14 + 1;
            if (v15 >= v13) {
                return (uint64_t)(uint32_t)v15;
            }
            v16 = *(ptr_u *)(a1->f0x8_64 + ((uint64_t)(uint32_t)v15 << 3));
            if (v16 == NULL) goto continue_b7;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 8))(v16)   != 0) {
                sub_143b77570(v16->f0x40_32);
            }
        continue_b7:
            v17 = *(uint32_u *)(*(uint64_u *)&g_14aad3cd0 + 56);
        } while (v17 < 300);
        v4 = (uint32_t)v17;
    }
    return v4;
}
