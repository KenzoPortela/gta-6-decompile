#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401dace0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401da430.h"
#include "americas/src/sub_story/game/task/ai_1401da720.h"
#include "americas/src/sub_story/game/renderer/renderer_140770990.h"
#include "americas/src/sub_story/game/audio/audio_140770b10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"

void sub_1401dace0(void)
{
    struct s_1401dace0_32 *v1;
    struct s_1401dace0_33 *v2;
    uint64_t v3, v4, v5, v6, v9, v17, v18, v19, v20, v23;
    bool v7, v11, v21, v25;
    uint32_t v8, v13, v14, v22, v27, v28;
    void *v10, *v24;
    struct s_1401dace0_34 *v12;
    struct s_1401dace0_35 *v15;
    struct s_1401dace0_36 *v16;
    struct s_1401dace0_37 *v26;
    uint128_t local_ea8;
    uint8_t local_e98[1840];
    uint8_t local_768[20];
    uint8_t local_748[1848];

    if (*(uint8_t *)&g_1471287f5 != 1) {
        sub_1401da720(&g_147129098, 1);
    } else {
        v1 = *(ptr_u *)&g_147129098;
        if (v1 == NULL) {
            v2 = *(ptr_u *)&g_14712b5f0;
            v3 = v2->f0x20_64;
            for (;;) {
                if ((uint32_t)v3 == 0xfffffe) {
                    *(uint64_u *)&g_147129098 = 0;
                    goto L_b13;
                }
                v4 = (uint64_t)(uint32_t)v3 << 2;
                v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000);
                v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
                v7 = v3 == v6;
                if (v3 != v6) {
                    v3 = v7 ? v3 : v6;
                } else {
                    break;
                }
            }
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            v1 = v10 + v2->f0x8_32 * (uint32_t)v3;
            v11 = v10 == NULL;
            if (v11 || v2->f0x18_64 == 0) {
                if (v11) {
                    *(ptr_u *)&g_147129098 = v1;
                    goto L_b13;
                }
            } else {
                sub_14004c030(v2, v1);
            }
            memset(v1, 0, 3152);
            sub_1421bf5e0(v1);
            v12 = *(ptr_u *)&g_14712b5f0;
            *(ptr_u *)&g_147129098 = v1;
            v13 = ((uint64_t)v1 - v12->f0x0_64) / v12->f0x8_32;
            *(uint64_u *)((void *)v1 + 3096) = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0x7f000000) | v13;
            *(uint8_t *)((void *)v1 + 67) = 1;
            *(uint8_t *)((void *)v1 + 77) = 0;
            *(uint64_u *)((void *)v1 + 8) = 0x200000018;
            *(uint16_u *)((void *)v1 + 68) = 256;
        }
        v1->f0x20_32 = *(uint32_u *)&g_14684984c;
        v1->f0x4c_8 = ((*(uint8_t *)&g_147128844 ^ 1) << 1) + 1;
        sub_1451d17a0(local_e98);
        if ((uint8_t)sub_140770a30(local_e98) != 0) {
            sub_1451d17a0(local_748);
            sub_144f2b0e0(&local_ea8);
            v14 = *(uint32_u *)&g_146ade5b0;
            *(uint128_t *)local_768 = local_ea8;
            *(uint32_u *)&local_768[16] = v14;
            memcpy(local_748, local_e98, 1840);
            sub_140770b10(*(uint64_u *)&g_147129098, local_768);
        }
    }
L_b13:
    if (*(uint8_t *)&g_1471287f6 != 1) {
        sub_1401da720(&g_1471290a0, 1);
    } else {
        v15 = *(ptr_u *)&g_1471290a0;
        if (v15 == NULL) {
            v16 = *(ptr_u *)&g_14712b5f0;
            v17 = v16->f0x20_64;
            for (;;) {
                if ((uint32_t)v17 == 0xfffffe) {
                    *(uint64_u *)&g_1471290a0 = 0;
                    return;
                }
                v18 = (uint64_t)(uint32_t)v17 << 2;
                v19 = (*(uint32_u *)(v16->f0x28_64 + v18) & 0xffffff) | (v17 & 0xffffffff00000000);
                v20 = atomic_cas64((uint64_t)&v16->f0x20_64, v17, v19);
                v21 = v17 == v20;
                if (v17 != v20) {
                    v17 = v21 ? v17 : v20;
                } else {
                    break;
                }
            }
            v22 = atomic_add32((uint64_t)&v16->f0x10_32, 1);
            v23 = v16->f0x28_64 + v18;
            *(uint32_u *)v23 = *(uint32_u *)v23 | v16->f0x30_32;
            v24 = (void *)v16->f0x0_64;
            v15 = v24 + v16->f0x8_32 * (uint32_t)v17;
            v25 = v24 == NULL;
            if (v25 || v16->f0x18_64 == 0) {
                if (v25) {
                    *(ptr_u *)&g_1471290a0 = v15;
                    return;
                }
            } else {
                sub_14004c030(v16, v15);
            }
            memset(v15, 0, 3152);
            sub_1421bf5e0(v15);
            v26 = *(ptr_u *)&g_14712b5f0;
            *(ptr_u *)&g_1471290a0 = v15;
            v27 = ((uint64_t)v15 - v26->f0x0_64) / v26->f0x8_32;
            *(uint64_u *)((void *)v15 + 3096) = (*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) & 0x7f000000) | v27;
            *(uint8_t *)((void *)v15 + 77) = 0;
            *(uint64_u *)((void *)v15 + 8) = 0x200000021;
            *(uint32_u *)((void *)v15 + 52) = *(uint32_u *)&g_146842f78;
            *(uint16_u *)((void *)v15 + 68) = 256;
        }
        v15->f0x20_32 = *(uint32_u *)&g_14684984c;
        v15->f0x4c_8 = *(uint8_t *)&g_147128845 | 2;
        sub_1451d17a0(local_e98);
        if ((uint8_t)sub_140770a30(local_e98) != 0) {
            sub_1451d17a0(local_748);
            sub_144f2b0e0(&local_ea8);
            v28 = *(uint32_u *)&g_146842f74;
            *(uint128_t *)local_768 = local_ea8;
            *(uint32_u *)&local_768[16] = v28;
            memcpy(local_748, local_e98, 1840);
            sub_140770b10(*(uint64_u *)&g_1471290a0, local_768);
        }
    }
    return;
}
