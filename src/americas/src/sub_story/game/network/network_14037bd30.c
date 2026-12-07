#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14037bd30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/frontend/frontend_140294130.h"
#include "americas/src/sub_story/game/peds/peds_140294a30.h"
#include "americas/src/sub_story/game/peds/peds_144da26b0.h"
#include "americas/src/sub_story/game/audio/audio_144e95360.h"
#include "americas/src/sub_story/game/network/network_144f53fc0.h"
#include "americas/src/sub_story/game/audio/audio_144f83720.h"
#include "americas/src/sub_story/game/task/ai_145223730.h"

struct s_14037bd30_0 *sub_14037bd30(struct s_14037bd30_0 *a1, struct s_14037bd30_1 *a2, struct s_14037bd30_2 *a3)
{
    uint8_t v1;
    struct s_14037bd30_33 *v2, *v12, *v32;
    int32_t v3, v13;
    uint32_t v4, v11, v14, v23;
    struct s_14037bd30_35 *v5, *v15, *v34;
    uint64_t v6, v7, v10, v16, v17, v21, v22, v25, v26, v29, v30, v35, v36, v38, v39;
    struct s_14037bd30_40 *v8;
    struct s_14037bd30_36 *v9, *v20, *v28, *v37;
    void *v18;
    struct s_14037bd30_38 *v19;
    struct s_14037bd30_37 *v24, *v27, *v31;
    uint16_t v33;
    uint8_t local_78[24];
    uint8_t local_60[16];
    uint8_t local_48[8];

    a1->f0x10_64 = a3->f0x10_64;
    *(uint128_u *)a1 = *(uint128_u *)a3;
    a1->f0x18_64 = (uint64_t)&g_1499a6b78;
    a1->f0x20_64 = (uint64_t)&g_1499a6b78;
    a1->f0x34_64 = 0xffffffff;
    a1->f0x48_64 = (uint64_t)&g_1499a6b88;
    *(uint128_u *)((void *)a1 + 80) = 0;
    a1->f0x60_64 = (uint64_t)&g_1499a6b88;
    a1->f0x70_8 = 0;
    v1 = *(uint8_t *)(a3->f0x0_64 + 8);
    if (v1 != 113) {
        if (v1 != 117) {
            if (v1 != 115) {
                sub_145223730(a1);
                return a1;
            }
            v2 = (struct s_14037bd30_33 *)a1->f0x10_64;
            a1->f0x40_64 = v2->f0x8_64;
            v3 = v2->f0x4_32;
            if (v3 < 1) {
                v4 = v3;
                a1->f0x30_32 = v4;
                sub_145223730(a1);
                return a1;
            }
            v5 = (struct s_14037bd30_35 *)a1->f0x0_64;
            v6 = a2->f0x0_64 + 16;
            sub_144da26b0(*(uint64_u *)v6, local_78, v5->f0xc_16);
            a1->f0x18_64 = *(uint64_u *)local_78;
            sub_144da26b0(*(uint64_u *)v6, local_78, v5->f0xe_16);
            a1->f0x20_64 = *(uint64_u *)local_78;
            v7 = v2->f0x8_64;
            if (v7 << 8 == 0) {
                v8 = (struct s_14037bd30_40 *)&g_1499a6b88;
            } else {
                v9 = *(ptr_u *)a2->f0x10_64;
                sub_144e95640(v9, local_78, *(uint32_u *)(v9->f0x38_64 + (((uint32_t)v7 & 0xfffff) << 4) - 16));
                v8 = *(ptr_u *)local_78;
            }
            v10 = v8->f0x18_32;
            v11 = v3;
            a1->f0x28_64 = v10;
            goto L_b8;
        }
        v12 = (struct s_14037bd30_33 *)a1->f0x10_64;
        a1->f0x40_64 = v12->f0x8_64;
        v13 = v12->f0x4_32;
        if (v13 < 1) {
            v14 = v13;
            a1->f0x30_32 = v14;
            sub_145223730(a1);
            return a1;
        }
        v15 = (struct s_14037bd30_35 *)a1->f0x0_64;
        v16 = a2->f0x0_64 + 16;
        sub_144da26b0(*(uint64_u *)v16, local_78, v15->f0xc_16);
        a1->f0x18_64 = *(uint64_u *)local_78;
        sub_144da26b0(*(uint64_u *)v16, local_78, v15->f0xe_16);
        a1->f0x20_64 = *(uint64_u *)local_78;
        v17 = v12->f0x8_64;
        v18 = (void *)a2->f0x10_64;
        *(ptr_u *)local_78 = (void *)&g_1499a6b88;
        *(uint64_u *)&local_78[8] = 0;
        *(ptr_u *)&local_78[16] = v18;
        if (v17 << 8 == 0) {
            v19 = (struct s_14037bd30_38 *)&g_1499a6b88;
        } else {
            v20 = *(ptr_u *)v18;
            v21 = v20->f0x38_64 + (((uint32_t)v17 & 0xfffff) << 4);
            sub_144e95640(v20, local_60, *(uint32_u *)(v21 - 16));
            v19 = *(ptr_u *)local_60;
            *(ptr_u *)local_78 = v19;
            *(uint64_u *)&local_78[8] = ((v17 >> 20) & 0xfffffffff) + *(uint64_u *)(v21 - 8);
        }
        if ((v19->f0x8_8 & 0x20) != 0) {
            a1->f0x60_64 = (uint64_t)v19;
            a1->f0x68_64 = v19->f0x18_32;
            sub_144f53fc0(local_78, local_60, 2);
            sub_144f83810(*(uint32_u *)(*(uint64_u *)local_60 + 12), *(uint64_u *)*(uint64_u *)&local_60[8], local_48);
            v22 = (uint64_t)local_48;
            v23 = v13;
            v24 = *(ptr_u *)v22;
            v25 = v24->f0x18_32;
            goto L_b7;
        }
        a1->f0x70_8 = 1;
        v26 = v12->f0x8_64;
        if ((v26 & 0xffffffffffffff) == 0) {
            v23 = v13;
            v27 = (struct s_14037bd30_37 *)&g_1499a6b88;
            goto L_b26;
        }
        v28 = *(ptr_u *)v18;
        v29 = ((uint32_t)v26 & 0xfffff) << 4;
        v30 = (uint64_t)local_60;
        v23 = v13;
        sub_144e95640(v28, v30, *(uint32_u *)(v28->f0x38_64 + v29 - 16));
        v31 = *(ptr_u *)v30;
    } else {
        v32 = (struct s_14037bd30_33 *)a1->f0x10_64;
        a1->f0x40_64 = v32->f0x8_64;
        v33 = v32->f0x10_16;
        if (v33 == 0) {
            v11 = v33;
            goto L_b8;
        }
        v34 = (struct s_14037bd30_35 *)a1->f0x0_64;
        v35 = a2->f0x0_64 + 16;
        sub_144da26b0(*(uint64_u *)v35, local_78, v34->f0xc_16);
        a1->f0x18_64 = *(uint64_u *)local_78;
        sub_144da26b0(*(uint64_u *)v35, local_78, v34->f0xe_16);
        a1->f0x20_64 = *(uint64_u *)local_78;
        v36 = v32->f0x8_64;
        if (v36 << 8 == 0) {
            v23 = v33;
            v27 = (struct s_14037bd30_37 *)&g_1499a6b88;
            goto L_b26;
        }
        v37 = *(ptr_u *)a2->f0x10_64;
        v38 = ((uint32_t)v36 & 0xfffff) << 4;
        v39 = (uint64_t)local_78;
        v23 = v33;
        sub_144e95640(v37, v39, *(uint32_u *)(v37->f0x38_64 + v38 - 16));
        v31 = *(ptr_u *)v39;
    }
    v25 = v31->f0x18_32;
    goto L_b7;
L_b26:
    v25 = v27->f0x18_32;
L_b7:
    a1->f0x28_64 = v25;
    a1->f0x30_32 = v23;
    sub_145223730(a1);
    return a1;
L_b8:
    a1->f0x30_32 = v11;
    sub_145223730(a1);
    return a1;
}
