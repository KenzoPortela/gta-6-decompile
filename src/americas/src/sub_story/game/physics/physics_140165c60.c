#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140165c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/control/control_14020a740.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/system/system_140e87d20.h"
#include "americas/src/sub_story/game/audio/audio_1412af1d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1451f88f0.h"

void sub_140165c60(void *a1, struct s_140165c60_1 *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v3, v4, v20, v21, v26;
    uint32_t v2, v6, v8, v11, v14, v15, v22;
    struct s_1412b13e0_0 *v5;
    void *v7, *v25;
    struct s_144dd3550_0 *v9;
    struct s_140165c60_35 *v10;
    struct s_144dd3550_0 *v12;
    struct s_140165c60_36 *v13;
    int32_t v16;
    uint16_t v17;
    struct s_140165c60_39 *v18, *v19;
    struct s_140165c60_32 *v23;
    struct s_140165c60_33 *v24;
    uint32_t local_cc;
    uint32_t local_c8;
    uint8_t local_c4[28];
    uint128_t local_a8;
    uint8_t local_98[28];
    uint128_t local_68;
    uint128_t local_58;

    if ((uint8_t)a4 != 0) {
        v1 = a3;
        sub_140165c60(&local_a8, a2, v1, 0);
        v2 = a2->f0x9c_32;
        v3 = sub_144f1bf10(v2);
        *(uint64_u *)&local_c4[4] = v3;
        if (v3 == 0) {
            *(uint128_t *)a1 = local_a8;
            return;
        }
        v4 = sub_14020a740(*(uint64_u *)&g_146d9e648, *(uint16_u *)&g_146d9e664, v1);
        *(uint64_u *)&local_98[16] = 0;
        local_cc = v4;
        *(uint32_u *)&local_98[24] = 0;
        v5 = (struct s_1412b13e0_0 *)sub_1412b1130(sub_14506c3d0(v2));
        if (v5 == NULL) {
            *(uint128_t *)a1 = local_a8;
            return;
        }
        sub_1412b13e0(v5, local_98);
        v6 = *(uint32_u *)&local_98[24];
        if (v6 == 0) {
            *(uint128_t *)a1 = local_a8;
            return;
        }
        v7 = *(ptr_u *)&local_98[16];
        *(ptr_u *)&local_c4[12] = v7 + ((uint64_t)v6 << 4);
        do {
            v8 = *(uint32_u *)v7;
            v9 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(v8, local_c4);
            v10 = (struct s_140165c60_35 *)sub_144dd3550(v9, *(uint32_u *)local_c4, 233);
            v11 = *(uint32_u *)(v7 + 4);
            v12 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(v11, local_c4);
            v13 = (struct s_140165c60_36 *)sub_144dd3550(v12, *(uint32_u *)local_c4, 233);
            if (((v13 == NULL) | (v10 == NULL)) != 0) goto continue_b18;
            v14 = v10->f0x4_32;
            v15 = v13->f0x4_32;
            local_c8 = v14;
            if (local_cc != v14) {
                if (local_cc != v15) goto continue_b18;
            } else {
                local_c8 = v15;
            }
            v16 = *(uint32_u *)(*(uint64_u *)&local_c4[4] + 36);
            if (v16 < 1) goto continue_b18;
            v17 = *(uint16_u *)&g_146d9e664;
            v18 = *(ptr_u *)(*(uint64_u *)&local_c4[4] + 48);
            *(uint64_u *)&local_c4[20] = *(uint64_u *)&g_146d9e648;
            v19 = v18;
            v20 = 0;
            do {
                if (v18 == NULL) goto continue_b17;
                v21 = sub_14020a740(*(uint64_u *)&local_c4[20], v17, (int64_t)(int32_t)v19->f0x60_32);
                if ((uint32_t)v21 == local_c8) {
                    sub_140165f20(&local_58, a2, *(uint32_u *)(v19->f0x8_64 + 48));
                    *(uint128_t *)a1 = v_fmul32x4(v_fadd32x4(local_a8, local_58), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    return;
                }
            continue_b17:
                v20 = v20 + 1;
                v19 = (void *)v19 + 192;
            } while (v20 < (uint64_t)v16);
        continue_b18:
            v7 = v7 + 16;
        } while ((uint64_t)v7 != *(uint64_u *)&local_c4[12]);
        *(uint128_t *)a1 = local_a8;
    } else {
        v22 = a2->f0x9c_32;
        v23 = (struct s_140165c60_32 *)sub_144f1bf10(v22);
        if (v23 != NULL) {
            v24 = (struct s_140165c60_33 *)sub_1451f88f0(v23->f0x24_32, v23->f0x30_64, a3);
            if (v24 != NULL) {
                sub_140165f20(a1, a2, *(uint32_u *)(v24->f0x8_64 + 48)); return;
            }
        }
        v25 = (void *)sub_14506c3d0(v22);
        if (v25 != NULL) {
            v26 = *(uint64_u *)(*(uint64_u *)v25 + 200);
            ((fn_t)v26)(v25, a1, v26, a4); return;
        }
        local_68 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_68, a1);
    }
    return;
}

void sub_140165f20(void *a1, struct s_144ec05b0_1 *a2, uint32_t a3)
{
    sub_144ec05b0(a1, a2, a3); return;
}
