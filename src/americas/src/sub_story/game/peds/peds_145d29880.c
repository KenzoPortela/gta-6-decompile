#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d29880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/peds/peds_140e7be90.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/peds/peds_1430a9dd0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"

void sub_145d29880(struct class_1463c9130 *a1, struct s_145d29880_1 *a2)
{
    uint32_t v1, v2, v4, v5, v9, v11, v12, v15, v18;
    struct s_145d29880_35 *v3;
    void *v6, *v13, *v14;
    struct s_140e7c3c0_0 *v7;
    uint64_t v8;
    struct s_145d29880_32 *v10;
    struct s_145d29880_33 *v16;
    struct s_145d29880_34 *v17;
    uint8_t local_8a;
    uint8_t local_89;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[12];

    if ((a1->f0x500_8 & 1) == 0) {
        v1 = a1->f0x4f8_64;
        if (!((v1 >> 10) & 1)) {
            if ((a1->f0xd0_32 & 0x1fc0000) != 0x140000) {
                v2 = a1->f0x378_32;
                if (v2 == 0x1ffff) {
                    return;
                }
                v3 = *(ptr_u *)&g_14abbe2e8;
                v4 = v2 & 0x1ffff;
                v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
                if ((~v5 & v3->f0x30_32) != 0) {
                    return;
                }
                if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
                    return;
                }
                v6 = (void *)v3->f0x0_64;
                if (v6 == NULL) {
                    return;
                }
                v7 = (struct s_140e7c3c0_0 *)sub_144fbbe70(*(uint32_u *)(v6 + v4 * v3->f0x8_32 + 156));
                if (v7 == NULL) {
                    return;
                }
                v8 = sub_1430aa690(v7, !((v1 >> 18) & 1));
                a1->f0x500_32 = ((uint32_t)((uint8_t)v8 ^ 1) << 8) | (a1->f0x500_32 & 0xfffffeff);
                return;
            }
        }
    }
    v9 = a1->f0x378_32;
    if (v9 != 0x1ffff) {
        v10 = *(ptr_u *)&g_14abbe2e8;
        v11 = v9 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) == 0) {
            if ((v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
                v13 = (void *)v10->f0x0_64;
                if (v13 != NULL) {
                    v14 = v13 + v11 * v10->f0x8_32;
                    if (sub_144fbbe70(*(uint32_u *)(v14 + 156)) != 0) {
                        local_58 = *(uint128_t *)((void *)a2 + 112);
                        sub_144dc3790(&local_58, &local_78);
                        v15 = a2->f0x9c_32;
                        v16 = (struct s_145d29880_33 *)sub_144d9f7c0(v15);
                        if (v16 != NULL) {
                            v17 = (struct s_145d29880_34 *)sub_144fa1050(v15);
                            if (v17 != NULL) {
                                local_88 = 0;
                                v18 = (uint8_t)sub_144f14c70(v16->f0x14_32, 0) != 0 ? (uint32_t)0x2e395000 : 0xa102c66a;
                                if ((uint8_t)sub_140aaa700(v17->f0x8_64, v18, &local_88) != 0) {
                                    local_78 = local_88;
                                }
                            }
                        }
                        local_89 = 0;
                        local_8a = 0;
                        sub_140c848e0(&local_88, v14, &local_78, 0, 1, 0, &local_89, &local_8a);
                        if (local_8a == 0) {
                            a1->f0x500_8 = a1->f0x500_8 | 1;
                        }
                    }
                }
            }
        }
    }
    local_68 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_68, local_48);
    *(float_u *)&local_48[8] = *(float_u *)&local_48[8] - a1->f0x3a4_f32;
    sub_1416689c0(a1, local_48);
    return;
}
