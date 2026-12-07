#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140fb65a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/physics/physics_140065fb0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/stats/stats_14026aa50.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/network/network_1406d2a80.h"
#include "americas/src/sub_story/game/network/network_14076b010.h"
#include "americas/src/sub_story/game/audio/audio_14076b190.h"
#include "americas/src/sub_story/game/renderer/renderer_1409cd730.h"
#include "americas/src/sub_story/game/peds/peds_140a02000.h"
#include "americas/src/sub_story/game/network/network_141a4e720.h"
#include "americas/src/sub_story/game/peds/peds_141c349b0.h"
#include "americas/src/sub_story/game/peds/peds_141c34b00.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/audio/audio_1451e74c0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145534890.h"
#include "americas/src/sub_story/game/network/network_14553bd00.h"

void sub_140fb65a0(void)
{
    uint64_t r14;
    struct s_140fb65a0_32 *v1;
    uint32_t v2, v4, v6, v8, v10, v15, v17, v21, v22, v29, v46, v47, v50, v52, v54;
    void *v3, *v7, *v18, *v24, *v25, *v26, *v27, *v28, *v31, *v35, *v36, *v37, *v38, *v41, *v42, *v43,
        *v44;
    uint64_t v5, v9, v16, v19, v20, v23, v30, v32, v33, v39, v45, v49;
    uint8_t v11;
    uint16_t v12, v34, v40;
    struct s_141c34b00_0 *v13;
    struct s_140fb65a0_34 *v14;
    bool v48, v51, v56, v60;
    int64_t v53, v55, v57, v58, v59;
    uint8_t local_118[16];
    uint32_t local_104;
    uint8_t local_100[8];
    uint8_t local_f8;
    uint8_t local_f0[17];
    uint8_t local_d8[40];
    uint8_t local_b0[17];
    uint8_t local_98[64];

    v1 = *(ptr_u *)&g_14ab56730;
    v2 = v1->f0xc_32 + 192;
    if (v1->f0x8_32 < v2) {
        sub_14553bd00((void *)v1 + 8, v2);
    }
    v3 = (void *)(*(uint64_u *)&g_14ab566c0 + 8);
    if (*(uint32_u *)v3 <= 0x88b7) {
        sub_14026aa50(v3, 0x88b8);
    }
    *(uint32_u *)&g_14ab56a2c = 0;
    v4 = 0;
    do {
        *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_98 = v256(0, 0, 0, 0);
        sub_145534890(local_98, "DYNAMIC_OUTFIT_%02d", v4);
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_98,   &v5);
        v6 = *(uint32_u *)&g_14ab56a2c;
        *(uint128_t *)local_118 = 0;
        *(uint32_u *)&g_14ab56a2c = v6 + 1;
        *(uint32_u *)(g_14ab56a30 + ((uint64_t)v6 << 2)) = v5;
        *(uint32_u *)&local_100[4] = 0;
        *(uint64_u *)local_f0 = 0;
        *(uint32_u *)&local_f0[8] = 0;
        local_f8 = 1;
        *(uint64_u *)local_d8 = 0;
        *(uint32_u *)&local_d8[8] = 0;
        *(uint8_t *)&local_f0[16] = 1;
        *(uint32_u *)&local_d8[32] = 0;
        *(uint128_u *)&local_d8[16] = 0;
        *(uint32_u *)local_100 = v5;
        v7 = (void *)sub_144d9c140(4, 4);
        v8 = *(uint32_u *)&local_118[4];
        if (v8 != 0) {
            memcpy(v7, *(uint64_u *)&local_118[8], (uint64_t)v8 << 2);
        }
        v9 = *(uint64_u *)&local_118[8];
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        *(ptr_u *)&local_118[8] = v7;
        *(uint32_u *)local_118 = 1;
        v10 = *(uint32_u *)&local_118[4];
        *(uint32_u *)&local_118[4] = v10 + 1;
        *(uint32_u *)(v7 + ((uint64_t)v10 << 2)) = 0xb2f35c25;
        *(uint32_u *)local_b0 = 0x5c6a2490;
        sub_141a4e720(&local_f8, local_b0, local_118);
        v11 = local_f8;
        if (v11 != 0) {
            r14 = (r14 & 0xffffffffffffff00) | v11;
        } else {
            v12 = *(uint16_u *)&local_f0[8];
            if (v12 != 0) {
                v13 = *(ptr_u *)local_f0;
                sub_141c34b00(v13, (void *)v13 + (uint64_t)v12 * 24, v12);
            }
            local_f8 = 1;
            r14 = (r14 & 0xffffffffffffff00) | 1;
        }
        v14 = (struct s_140fb65a0_34 *)sub_143e46810();
        v15 = *(uint32_u *)local_100;
        v16 = v14->f0xc_32;
        local_104 = v15;
        sub_14076b010((void *)v14 + 24, local_b0, &local_104);
        v17 = *(uint32_u *)&local_b0[12];
        v18 = *(ptr_u *)local_b0;
        v19 = v17 & 0xf;
        v20 = v17 >> 4;
        if (*(uint8_t *)&local_b0[16] == 1) {
            *(uint32_u *)(v18 + v20 * 208 + v19 * 12 + 16) = v15;
        }
        *(uint64_u *)(v18 + v20 * 208 + v19 * 12 + 20) = v16 | 0x100000000;
        v21 = v14->f0x8_32;
        v22 = v14->f0xc_32;
        if (((v21 == -1) | (v21 != v22)) != 0) {
            v23 = v22;
        } else {
            sub_14553bd00((void *)v14 + 8, v21 + 1);
            v23 = v14->f0xc_32;
        }
        v24 = (void *)v14->f0x10_64;
        v14->f0xc_32 = v23 + 1;
        if (v24 != NULL) {
            v25 = v24 + (uint64_t)(uint32_t)v23 * 80;
            v26 = v25 + 16;
            *(uint64_u *)v25 = *(uint64_u *)local_100;
            *(uint8_t *)(v25 + 8) = r14;
            *(uint64_u *)v26 = 0;
            *(uint32_u *)(v25 + 24) = 0;
            sub_140a02030(v26, local_f0);
            *(uint8_t *)(v25 + 32) = *(uint8_t *)&local_f0[16];
            v27 = v25 + 40;
            *(uint64_u *)v27 = 0;
            *(uint32_u *)(v25 + 48) = 0;
            sub_14076b190(v27, local_d8);
            v28 = v25 + 56;
            *(uint128_u *)v28 = 0;
            v29 = *(uint32_u *)&local_d8[20];
            if (v29 == 0) {
                r14 = 0;
            } else {
                r14 = *(uint64_u *)&local_d8[24];
                v30 = (uint64_t)v29 << 3;
                v31 = (void *)sub_144d9c140(4, v30);
                *(ptr_u *)(v25 + 64) = v31;
                if (v31 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v28 = v29;
                memcpy(v31, r14, v30);
                *(uint32_u *)(v25 + 60) = v29;
            }
            *(uint64_u *)(v25 + 72) = *(uint64_u *)&local_d8[32];
        }
        *(uint32_u *)&local_118[4] = 0;
        v32 = *(uint64_u *)&local_118[8];
        if (v32 != 0) {
            sub_144d9c130(v32);
        }
        *(uint32_u *)&local_d8[20] = 0;
        v33 = *(uint64_u *)&local_d8[24];
        if (v33 != 0) {
            sub_144d9c130(v33);
        }
        *(uint32_u *)&local_d8[16] = 0;
        v34 = *(uint16_u *)&local_d8[10];
        if (v34 != 0) {
            v35 = *(ptr_u *)local_d8;
            r14 = (uint64_t)((uint32_t)v34 << 3) * 3;
            v36 = NULL;
            do {
                v37 = v35 + (uint64_t)v36;
                *(uint32_u *)(v37 + 12) = 0;
                v38 = v37 + 16;
                v39 = *(uint64_u *)v38;
                if (v39 != 0) {
                    sub_144d9c130(v39);
                }
                *(uint32_u *)(v37 + 8) = 0;
                *(uint64_u *)v38 = 0;
                v36 = v36 + 24;
            } while (r14 != (uint64_t)v36);
            if (v35 != NULL) {
                sub_144d9c130(v35);
            }
        }
        v40 = *(uint16_u *)&local_f0[10];
        if (v40 == 0) goto continue_b40;
        v41 = *(ptr_u *)local_f0;
        r14 = (uint64_t)((uint32_t)v40 << 3) * 3;
        v42 = NULL;
        do {
            v43 = v41 + (uint64_t)v42;
            *(uint32_u *)(v43 + 12) = 0;
            v44 = v43 + 16;
            v45 = *(uint64_u *)v44;
            if (v45 != 0) {
                sub_144d9c130(v45);
            }
            *(uint32_u *)(v43 + 8) = 0;
            *(uint64_u *)v44 = 0;
            v42 = v42 + 24;
        } while (r14 != (uint64_t)v42);
        if (v41 != NULL) {
            sub_144d9c130(v41);
        }
    continue_b40:
        v4 = v4 + 1;
    } while (v4 != 192);
    sub_1451e74c0(*(uint64_u *)&g_14ab566c0);
    sub_143e46820(*(uint64_u *)&g_14ab56730);
    sub_1451e74c0(*(uint64_u *)&g_14ab566c0 + 48);
    sub_143e46820(*(uint64_u *)&g_14ab56730 + 48);
    v46 = *(uint32_u *)&g_1498d4638;
    for (;;) {
        if ((v46 & 0x10000ff) == 0) {
            v47 = atomic_cas32((uint64_t)&g_1498d4638, v46, v46 | 0x1000000);
            v48 = v46 == v47;
            if (v46 == v47) {
                *(uint8_t *)&g_14ab56d60 = 1;
                sub_140465670(&g_1498d4638);
                return;
            }
            v46 = v48 ? (uint64_t)v46 : (uint64_t)v47;
        } else {
            v49 = v46;
            v50 = atomic_cas32((uint64_t)&g_1498d4638, v46, v46 + 0x10000);
            v51 = v46 == v50;
            if (v46 != v50) {
                v46 = v51 ? v49 : (uint64_t)v50;
                continue;
            }
            v52 = ((uint32_t)*(uint64_u *)&g_1498d4648 >> 7) & 0xffffff;
            if (v52 != 0) {
                v53 = *(uint64_u *)&g_1498d4648;
                v54 = v52;
                for (;;) {
                    if (v53 < 4294967296) {
                        pause();
                        v53 = *(uint64_u *)&g_1498d4648;
                    } else {
                        v55 = atomic_cas64((uint64_t)&g_1498d4648, (uint64_t)v53, (uint64_t)(v53 + -4294967296));
                        v56 = v53 == v55;
                        v57 = v56 ? v53 : v55;
                        if (v53 == v57) goto L_b59;
                        v53 = v57;
                    }
                    if (v54 == 1) break;
                    v54 = v54 - 1;
                }
            }
            v58 = *(uint64_u *)&g_1498d4648;
            do {
                *(uint64_u *)local_100 = v58;
                for (; v58 <= 4294967295; v58 = *(uint64_u *)local_100) {
                    if ((uint8_t)sub_140006180(&g_1498d4648, 1, local_100) != 0) goto L_b59;
                }
                v59 = atomic_cas64((uint64_t)&g_1498d4648, (uint64_t)v58, (uint64_t)(v58 + -4294967296));
                v60 = v58 == v59;
                v58 = v60 ? v58 : v59;
            } while (*(uint64_u *)local_100 != (uint64_t)v58);
        L_b59:
            v46 = v49;
        }
    }
}
