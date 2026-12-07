#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141aef9a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/scene/scene_14095c500.h"
#include "americas/src/sub_story/game/renderer/renderer_140cda4f0.h"
#include "americas/src/sub_story/game/task/ai_142366140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145ca3650.h"

uint64_t sub_141aef9a0(uint64_t a1)
{
    uint32_t v1, v2, v6, v15, v18, v19, v28, v30, v32;
    bool v3, v29, v34, v38;
    struct s_141aef9a0_32 *v4;
    struct s_141aef9a0_33 *v5;
    uint64_t v7, v10, v13, v16, v17, v21, v22, v25, v26, v27;
    void *v8, *v9, *v11, *v12, *v14, *v20, *v23, *v24;
    int64_t v31, v33, v35, v36, v37;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_14751ad38;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14751ad38, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (sub_142367fd0(a1) != 0) {
                return sub_140465670(&g_14751ad38);
            }
            v4 = (struct s_141aef9a0_32 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(3920, 8);
            if (v4 != NULL) {
                v4->f0x0_32 = 0x1ffff;
                v5 = *(ptr_u *)&g_14abb6918;
                v6 = (uint32_t)((a1 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
                v4->f0x0_32 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
                v7 = 46;
                do {
                    v8 = (void *)v4 + v7;
                    *(v256_u *)(v8 - 38) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v8 - 6) = 0x1ffff;
                    v7 = v7 + 40;
                } while (v7 != 1326);
                v4->f0x508_32 = 1;
                v9 = (void *)v4 + 1350;
                *(uint128_u *)((void *)v4 + 1296) = 0;
                v10 = 0;
                do {
                    v11 = v9 + v10;
                    *(v256_u *)(v11 - 38) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v11 - 6) = 0x1ffff;
                    v10 = v10 + 40;
                } while (v10 != 1280);
                v4->f0xa20_32 = 1;
                *(uint128_u *)((void *)v4 + 2600) = 0;
                v12 = (void *)v4 + 2654;
                v13 = 0;
                do {
                    v14 = v12 + v13;
                    *(v256_u *)(v14 - 38) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v14 - 6) = 0x1ffff;
                    v13 = v13 + 40;
                } while (v13 != 1280);
                v4->f0xf38_32 = 1;
                *(uint128_u *)((void *)v4 + 3904) = 0;
            }
            v15 = *(uint32_u *)&g_14751ad54;
            if (v15 != *(uint32_u *)&g_14751ad50) {
                v16 = v15;
                v17 = *(uint64_u *)&g_14751ad58;
            } else {
                v18 = (v15 > 1 ? v15 >> 1 : 1) + v15;
                v17 = sub_144d9c140(8, (uint64_t)v18 << 3);
                v19 = *(uint32_u *)&g_14751ad54;
                v20 = *(ptr_u *)&g_14751ad58;
                if (v19 != 0) {
                    v21 = (uint64_t)v19 << 3;
                    v22 = 0;
                    do {
                        v23 = (void *)(v17 + v22);
                        if (v23 != NULL) {
                            v24 = v20 + v22;
                            v25 = *(uint64_u *)v24;
                            *(uint64_u *)v24 = 0;
                            *(uint64_u *)v23 = v25;
                        }
                        v22 = v22 + 8;
                    } while (v21 != v22);
                    v26 = 0;
                    do {
                        sub_145ca3650(*(uint64_u *)(v20 + v26));
                        v26 = v26 + 8;
                    } while (v21 != v26);
                    v20 = *(ptr_u *)&g_14751ad58;
                }
                if (v20 != NULL) {
                    sub_144d9c130(v20);
                }
                *(uint64_u *)&g_14751ad58 = v17;
                *(uint32_u *)&g_14751ad50 = v18;
                v16 = *(uint32_u *)&g_14751ad54;
            }
            *(uint32_u *)&g_14751ad54 = v16 + 1;
            if (v17 != 0) {
                *(ptr_u *)(v17 + ((uint64_t)(uint32_t)v16 << 3)) = v4;
                v4 = NULL;
            }
            sub_145ca3650(v4);
            return sub_140465670(&g_14751ad38);
        }
        v27 = v1;
        v28 = atomic_cas32((uint64_t)&g_14751ad38, v1, v1 + 0x10000);
        v29 = v1 == v28;
        if (v1 != v28) {
            v1 = v29 ? v27 : (uint64_t)v28;
            continue;
        }
        v30 = ((uint32_t)*(uint64_u *)&g_14751ad48 >> 7) & 0xffffff;
        if (v30 != 0) {
            v31 = *(uint64_u *)&g_14751ad48;
            v32 = v30;
            for (;;) {
                if (v31 < 4294967296) {
                    pause();
                    v31 = *(uint64_u *)&g_14751ad48;
                } else {
                    v33 = atomic_cas64((uint64_t)&g_14751ad48, (uint64_t)v31, (uint64_t)(v31 + -4294967296));
                    v34 = v31 == v33;
                    v35 = v34 ? v31 : v33;
                    if (v31 == v35) goto L_b17;
                    v31 = v35;
                }
                if (v32 == 1) break;
                v32 = v32 - 1;
            }
        }
        v36 = *(uint64_u *)&g_14751ad48;
        do {
            local_38 = v36;
            for (; v36 <= 4294967295; v36 = local_38) {
                if ((uint8_t)sub_140006180(&g_14751ad48, 1, &local_38) != 0) goto L_b17;
            }
            v37 = atomic_cas64((uint64_t)&g_14751ad48, (uint64_t)v36, (uint64_t)(v36 + -4294967296));
            v38 = v36 == v37;
            v36 = v38 ? v36 : v37;
        } while (local_38 != (uint64_t)v36);
    L_b17:
        v1 = v27;
    }
}
