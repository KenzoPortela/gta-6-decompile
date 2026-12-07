#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453bc000.h"
#include "americas/src/sub_story/game/task/ai_14018a690.h"
#include "americas/src/sub_story/game/physics/physics_1401dc4a0.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/audio/audio_14076f010.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/task/ai_1453bc1e0.h"
#include "americas/src/sub_story/game/task/ai_1453bc230.h"

int8_t sub_1453bc000(struct s_1453bc000_0 *a1)
{
    void *v1, *v11, *v15, *v18;
    struct s_1453bc160_0 *v2;
    uint32_t v3, v6, v7, v8, v9, v10, v13, v14, v17, v19, v20, v21, v23;
    uint8_t v4, v5;
    uint128_t v12, v16;
    uint64_t v22;

    a1->f0x68_8 = 0;
    if (a1->f0x0_16 != 0xffff) {
        v1 = (void *)a1 + 32;
        v2 = (struct s_1453bc160_0 *)sub_144f4a800(a1->f0x0_32);
        if (v2 == NULL) {
            v3 = *(uint32_u *)&g_14a1e78d0;
            if (v3 == 0) {
                v4 = __clobbered_rcx;
                v5 = 0;
                return v5 & v4;
            }
            v6 = a1->f0x0_32;
            v7 = v3 - 1;
            v8 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
            v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
            v10 = (v9 >> 16) ^ v9;
            v11 = *(ptr_u *)&g_14a1e78d8;
            v12 = (uint8_t)v10 & 0x7f;
            v13 = v10 >> 7;
            for (;;) {
                v14 = v13 & v7;
                v15 = v11 + (uint64_t)v14 * 1552;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v17 != 0) {
                    v18 = v15 + 16;
                    v19 = (uint16_t)v17;
                    do {
                        v20 = ctz32(v19);
                        if (*(uint32_u *)(v18 + v20 * 96) != v6) goto continue_1453bc0b6;
                        v21 = (v14 << 4) | v20;
                        if (v21 == -1) {
                            v4 = v21;
                            v5 = 0;
                            return v5 & v4;
                        }
                        v22 = sub_14076f010(v11 + (uint64_t)(v21 >> 4) * 1552 + (v20 & 0xf) * 96 + 24, a1->f0x4_32, (uint32_t)(int8_t)a1->f0x8_8, a1->f0xc_32, (int32_t)(int8_t)a1->f0x10_8, v1);
                        v5 = 1;
                        v4 = v22;
                        return v5 & v4;
                    continue_1453bc0b6:
                        v23 = (v19 - 1) & v19;
                        v19 = v23;
                    } while (v19 != 0);
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                    v4 = v14;
                    break;
                }
                v13 = v14 + 1;
            }
            v5 = 0;
            return v5 & v4;
        }
        v22 = sub_1453bc160(v2, a1->f0x4_32, (uint32_t)(int8_t)a1->f0x8_8, a1->f0xc_32, (int32_t)(int8_t)a1->f0x10_8, v1);
        v5 = 1;
        v4 = v22;
        return v5 & v4;
    }
    return 0;
}

int32_t sub_1453bc160(struct s_1453bc160_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v4;
    uint64_t v2, v6, v7;
    struct s_1453bc160_32 *v3;
    struct s_1453bc160_33 *v5;

    v1 = a5;
    v2 = a6;
    v3 = (struct s_1453bc160_32 *)sub_1453bc1e0(a1, a2, a3);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0xc_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = (struct s_1453bc160_33 *)v3->f0x10_64;
    v6 = (uint64_t)v4 * 176;
    while (v5->f0x78_32 != a4 || v5->f0xa8_8 != v1) {
        if (v6 == 176) {
            return 0;
        }
        v5 = (void *)v5 + 176;
        v6 = v6 - 176;
    }
    v7 = sub_1453bc230(a1->f0xbe0_32, v3->f0x18_32, v3->f0x46_8, v5, v2);
    return v7;
}
