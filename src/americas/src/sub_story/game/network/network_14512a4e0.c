#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14512a4e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/audio/audio_141dd92d0.h"
#include "americas/src/sub_story/game/network/network_1420b6be0.h"
#include "americas/src/sub_story/game/network/network_1441ce210.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144f1fc50.h"
#include "americas/src/sub_story/game/network/network_14512a7a0.h"
#include "americas/src/sub_story/game/network/network_14512a7b0.h"
#include "americas/src/sub_story/game/network/network_14512a7d0.h"

void sub_14512a4e0(void)
{
    uint64_t v1, v2, v4, v6, v7, v8, v9, v10, v17, v18, v19;
    void *v3, *v5, *v26;
    struct s_14512a4e0_32 *v11;
    uint8_t v12;
    struct s_14512a4e0_33 *v13, *v20, *v22;
    uint32_t v14, v16, v21, v23;
    bool v15, v24;
    struct s_14512a4e0_34 *v25;
    struct s_14512a4e0_35 *v27;

    sub_140004b40(&g_149a3ccc0);
    v1 = 0;
    do {
        v2 = v1 * 328;
        v3 = (void *)&g_149a3d228 + v2;
        v4 = v2 + (uint64_t)g_149a3d120;
        sub_140004b40(v3);
        v5 = (void *)g_149a3d220 + v2;
        if ((uint8_t)sub_14512a7b0(*(uint32_u *)v5) != 0) {
            v6 = v2 + (uint64_t)g_149a3d224;
            if ((uint8_t)sub_14512a7d0(*(uint32_u *)v6, 0x927c0) != 0 && *(uint64_u *)(g_149a3d258 + v2) == 0) {
                if (*(uint32_u *)(g_149a3d260 + v2) == 0) {
                    *(v256_u *)(g_149a3d200 + v2) = v256(0, 0, 0, 0);
                    *(v256_u *)(g_149a3d1e0 + v2) = v256(0, 0, 0, 0);
                    *(v256_u *)(g_149a3d1c0 + v2) = v256(0, 0, 0, 0);
                    *(v256_u *)(g_149a3d1a0 + v2) = v256(0, 0, 0, 0);
                    *(v256_u *)(g_149a3d180 + v2) = v256(0, 0, 0, 0);
                    *(v256_u *)(g_149a3d160 + v2) = v256(0, 0, 0, 0);
                    *(v256_u *)(g_149a3d140 + v2) = v256(0, 0, 0, 0);
                    *(v256_u *)v4 = v256(0, 0, 0, 0);
                    sub_144f1fc50(v5);
                    *(uint32_u *)v6 = 0;
                }
            }
        }
        v7 = v2 + (uint64_t)g_149a3d260;
        if (*(uint32_u *)v7 - 2 > 2) goto continue_b2;
        v8 = v2 + (uint64_t)g_149a3d258;
        v9 = v2 + (uint64_t)&g_149a3d250;
        while (*(uint64_u *)v8 != 0) {
            v10 = v2 + (uint64_t)g_149a3d248;
            v11 = *(ptr_u *)v10;
            sub_14512a7a0(v11->f0x8_64, *(uint32_u *)v5);
            v12 = *(uint8_t *)v7;
            if (v12 == 2) {
                v13 = (struct s_14512a4e0_33 *)v11->f0x0_64;
                v13->f0x4_32 = 0xffffffff;
                v14 = atomic_cas32((uint64_t)v13, 1, 2);
                v15 = v14 == 1;
                v16 = v15 ? 1 : (uint64_t)v14;
                if (v14 == 1) goto L_b21;
                v17 = (uint64_t)&g_146dd5b58;
                v18 = 1;
                v19 = 133;
            } else {
                if (v12 == 4) {
                    v20 = (struct s_14512a4e0_33 *)v11->f0x0_64;
                    v20->f0x4_32 = 0xffffffff;
                    v21 = atomic_cas32((uint64_t)v20, 1, 4);
                    goto L_b21;
                }
                if (v12 != 3) goto L_b21;
                v22 = (struct s_14512a4e0_33 *)v11->f0x0_64;
                v22->f0x4_32 = 0;
                v23 = atomic_cas32((uint64_t)v22, 1, 3);
                v24 = v23 == 1;
                v16 = v24 ? 1 : (uint64_t)v23;
                if (v24) goto L_b21;
                v17 = (uint64_t)&g_146dd5b58;
                v18 = 1;
                v19 = 126;
            }
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v17, v18, __noarg, v19, 0x2ac1ef23, 3, v16);
        L_b21:
            *(uint128_u *)v11 = 0;
            v25 = *(ptr_u *)v10;
            if (v25 != NULL) {
                *(uint64_u *)v10 = v25->f0x10_64;
                v25->f0x10_64 = 0;
                v26 = *(ptr_u *)v10;
                *(uint64_u *)(v26 == NULL ? v9 : (uint64_t)v26 + 24) = 0;
                *(uint64_u *)v8 = *(uint64_u *)v8 - 1;
            }
            v27 = *(ptr_u *)&g_149a3d108;
            if (v27 == NULL) {
                *(ptr_u *)&g_149a3d108 = v11;
            } else {
                v27->f0x10_64 = (uint64_t)v11;
                v11->f0x18_64 = (uint64_t)v27;
                *(ptr_u *)&g_149a3d108 = v11;
                if (*(uint64_u *)&g_149a3d100 != 0) goto continue_14512a61e;
            }
            *(ptr_u *)&g_149a3d100 = v11;
        continue_14512a61e:
            *(uint64_u *)&g_149a3d110 = *(uint64_u *)&g_149a3d110 + 1;
        }
        *(uint32_u *)(g_149a3d264 + v2) = 0;
        *(uint32_u *)v7 = 0;
    continue_b2:
        sub_144d9dab0(v3);
        v1 = v1 + 1;
    } while (v1 != 32);
    sub_144d9dab0(&g_149a3ccc0); return;
}
