#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d25b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/scene/scene_1418f6b50.h"
#include "americas/src/sub_story/game/streaming/streaming_14194a1d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14194ae00.h"
#include "americas/src/sub_story/game/script/script_1419cdaa0.h"
#include "americas/src/sub_story/game/camera/camera_142f90850.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"
#include "americas/src/sub_story/game/network/network_145862e70.h"

void sub_145d25b20(struct class_1463b0070 *a1)
{
    struct s_145d25b20_32 *v1;
    uint64_t v2, v7, v9, v13, v14, v18;
    uint32_t v3, v19, v20, v21, v23;
    struct s_14134cb70_0 *v4;
    struct s_145d25b20_33 *v5;
    int32_t v6, v8, v12;
    struct s_145d25b20_34 *v10;
    uint128_t v11, v16, v17;
    float v15;
    struct s_145d25b20_36 *v22;
    struct s_145d25b20_35 *v24;
    void *v25;
    uint8_t local_188[32];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;

    if (a1->f0x5b0_64 != 0) {
        return;
    }
    v1 = (struct s_145d25b20_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    if (sub_144da10f0(v1->f0x9c_32) == 0) {
        return;
    }
    v2 = a1->f0x158_64;
    v3 = a1->f0x3a4_32;
    v4 = (struct s_14134cb70_0 *)sub_141778ed0(v2, v3);
    if (v4 == NULL) {
        return;
    }
    if ((uint8_t)sub_14134cb70(v4) == 0) {
        return;
    }
    v5 = (struct s_145d25b20_33 *)sub_141778eb0(v2, v3);
    if (v5 == NULL) {
        return;
    }
    if ((uint8_t)sub_1418f6b50(a1, &local_168) != 0) {
        v6 = a1->f0x68_32;
        if (v6 >= 1) {
            v7 = (int64_t)v6 + 1;
            v8 = 0;
            do {
                v9 = *(uint64_u *)(((char *)((void *)a1)) + (v7 << 3) + 16);
                if (v9 != 0) {
                    *(uint64_u *)(local_188 + ((int64_t)v8 << 3) + 80) = v9;
                    v8 = v8 + 1;
                }
                v7 = v7 - 1;
            } while (v7 > 1);
            while (v8 != 0) {
                v10 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_188 + ((int64_t)v8 << 3) + 72)));
                if ((v10->f0xd0_32 & 0x7ff) == 349) {
                    v11 = *(uint128_t *)(((char *)((void *)v10)) + 1104);
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v11, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v11, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)))) & 7) == 0) break;
                    local_168 = v11;
                    break;
                }
                v12 = v10->f0x68_32;
                v8 = v8 - 1;
                if (v12 < 1) continue;
                v13 = (int64_t)v12 + 1;
                do {
                    v14 = *(uint64_u *)(((char *)((void *)v10)) + (v13 << 3) + 16);
                    if (v14 != 0) {
                        *(uint64_u *)(local_188 + ((int64_t)v8 << 3) + 80) = v14;
                        v8 = v8 + 1;
                    }
                    v13 = v13 - 1;
                } while (v13 > 1);
            }
        }
        local_158 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_158, &local_148);
        v15 = *(float_u *)&g_149e43f94;
        v16 = v_fsub32x4(local_168, local_148);
        v17 = v_fmul32x4(v16, v16);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > v15 * v15) {
            return;
        }
    }
    v18 = VCALL(v5, 2)(v5, 0x8d53bd42);
    v19 = a1->f0x138_32;
    if ((uint8_t)v18 == 0) {
        v20 = 4097 - (uint32_t)((v19 & 8) == 0);
        v21 = ((uint32_t (*)(FD_ANYARGS))VCALL(v5, 5))(v5);
        v22 = (struct s_145d25b20_36 *)sub_1419cdaa0(v21 != 3 ? (uint32_t)((uint64_t)(v21 == 4) * 3) : 2, ((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 368)), v20);
        if (v22 == NULL) goto L_b34;
        sub_14194ab90(v22, ((uint64_t)(sub_141778f20(a1->f0x158_64, a1->f0x3a4_32))));
        v22->f0x2290_64 = (uint64_t)v5;
        v22->f0x22f0_64 = (uint64_t)v5;
        sub_142f917f0(v22, v5);
        v22->f0x18_8 = v22->f0x18_8 | 8;
        v23 = a1->f0x138_32;
        v24 = (struct s_145d25b20_35 *)sub_14130ca10();
        if (v24 == NULL) goto L_b34;
        ((struct class_1463b0070 *)((struct class_1463b0070 *)v24))->ctor((v23 & 8) | 0x6280040, v22);
        sub_1454d6430(((char *)((void *)v24)) + 1464, ((struct class_1463ca1c0 *)(a1)));
    } else {
        v25 = *(ptr_u *)(((char *)((void *)v5)) + ((uint64_t)(((uint8_t)v19 & 8) == 0) << 3) + 752);
        if (v25 == NULL) goto L_b34;
        v24 = (struct s_145d25b20_35 *)VCALL(v25, 7)(v25, v4, 0);
        if (v24 == NULL) {
            VCALL(v25, 6)(v25);
            goto L_b34;
        }
        if ((v5->f0x148_8 & 4) != 0) {
            a1->f0x15d_8 = a1->f0x15d_8 | 8;
        }
    }
    v24->f0xc5_8 = v24->f0xc5_8 | 8;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), v24, 2);
    sub_1454d6430(((char *)((void *)a1)) + 1456, v24);
L_b34:
    sub_14194ae00(v4, *(uint64_u *)((uint8_t)sub_145862e70(v4) == 0 ? (uint64_t)v4 + 8848 : (uint64_t)v4 + 8944));
    return;
}
