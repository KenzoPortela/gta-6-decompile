#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1414faa90.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140090d20.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/task/ai_140458340.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89e60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108dd20.h"
#include "americas/src/sub_story/game/vfx/vfx_142adb0a0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"

int8_t sub_1414faa90(void)
{
    sub_1414faaa0();
    return 1;
}

void sub_1414faaa0(void)
{
    uint64_t v1;
    bool v2;
    uint32_t v3;

    v1 = sub_1414faae0();
    v2 = (uint8_t)sub_140458340() != 0;
    v3 = v2 ? (uint32_t)175 : 200;
    ((void (*)(FD_ANYARGS))sub_1414fab00)((uint8_t)v1 != 0 ? v3 : (v2 ? (uint32_t)75 : 100), (uint8_t)v3); return;
}

int8_t sub_1414faae0(void)
{
    uint64_t v1;

    v1 = sub_144f862f0();
    return (uint8_t)v1 | (*(uint8_t *)&g_14a9ec598 != 0);
}

void sub_1414fab00(uint32_t a1)
{
    struct s_1414fab00_32 *v1, *v22;
    uint32_t v2, v4, v5, v6, v7, v9, v11, v12, v15, v17, v18, v20, v21, v27;
    struct s_1414fab00_33 *v3;
    void *v8, *v13, *v16, *v19;
    uint128_t v10, v14;
    struct s_1414fab00_34 *v23;
    struct s_1414fab00_36 *v24;
    struct s_1414fab00_38 *v25;
    struct s_1414fab00_35 *v26;

    v1 = *(ptr_u *)&g_14ab5d1a8;
    if (v1 == NULL) {
        return;
    }
    v2 = 0;
    do {
        v3 = (struct s_1414fab00_33 *)v1->f0x190_64;
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v4 = v3->f0x14_32;
        }
        v5 = *(uint32_u *)&g_14ab5d198;
        if (v5 != 0) {
            v6 = v1->f0x28_32;
            v7 = v1->f0x144_32;
            v8 = *(ptr_u *)&g_14ab5d1a0;
            v9 = v5 - 1;
            v10 = (uint8_t)v6 & 0x7f;
            v11 = v6 >> 7;
            for (;;) {
                v12 = v11 & v9;
                v13 = v8 + (uint64_t)v12 * 272;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = v13 + 16;
                    v17 = (uint16_t)v15;
                    do {
                        v18 = ctz32(v17);
                        v19 = v16 + (v18 << 4);
                        if (*(uint32_u *)v19 != v6 || *(uint32_u *)(v19 + 4) != v7) goto continue_1414fabb3;
                        v20 = v18 | (v12 << 4);
                        if (v20 == -1) goto break_b15;
                        sub_142adb970(v20);
                        goto break_b15;
                    continue_1414fabb3:
                        v21 = (v17 - 1) & v17;
                        v17 = v21;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
        }
    break_b15:
        v22 = (struct s_1414fab00_32 *)v1->f0x180_64;
        v23 = *(ptr_u *)&g_14ab5d1a8;
        if ((void *)v23 != v1) {
            v24 = *(ptr_u *)&g_14ab5d1b0;
            if ((void *)v24 == v1) {
                v25 = (struct s_1414fab00_38 *)v24->f0x188_64;
                *(ptr_u *)&g_14ab5d1b0 = v25;
                v1->f0x188_64 = 0;
                if (v25 != NULL) {
                    v25->f0x180_64 = 0;
                }
            } else {
                *(ptr_u *)(v1->f0x188_64 + 384) = v22;
                v22->f0x188_64 = v1->f0x188_64;
                *(uint128_u *)&v1->f0x180_64 = 0;
            }
        } else {
            v26 = (struct s_1414fab00_35 *)v23->f0x180_64;
            *(ptr_u *)&g_14ab5d1a8 = v26;
            v1->f0x180_64 = 0;
            if (v26 == NULL) {
                *(uint64_u *)&g_14ab5d1b0 = 0;
            } else {
                v26->f0x188_64 = 0;
            }
        }
        *(uint64_u *)&g_14ab5d1b8 = *(uint64_u *)&g_14ab5d1b8 - 1;
        VCALL(v1, 0)(v1, 1);
        if (v22 == NULL) {
            return;
        }
        v27 = v2 + v4;
        v1 = v22;
        v2 = v27;
    } while (v2 < a1);
    return;
}
