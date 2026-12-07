#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acd830.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/audio/audio_140048b50.h"
#include "americas/src/sub_story/game/system/system_1400e9cb0.h"
#include "americas/src/sub_story/game/system/system_1400e9dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_1401b2b00.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/network/network_141972c90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420cf800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"

void sub_141acd830(void *a1)
{
    uint32_t v1, v3, v6, v12, v17, v21, v23, v26, v28;
    uint64_t v2, v8, v14, v15, v16, v19, v20, v24, v25, v29;
    bool v4, v10, v11, v27, v32, v36;
    struct s_140048b50_0 *v5;
    struct s_141acd830_32 *v7;
    void *v9, *v18, *v22;
    struct s_141acd830_33 *v13;
    int64_t v30, v31, v33, v34, v35;
    uint8_t local_38[8];

    sub_1401b2b80();
    sub_1420cf800();
    v1 = *(uint32_u *)&g_14929cf00;
    v2 = __clobbered_rdx;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&g_14929cf00, v1, v1 | 0x1000000);
            v4 = v1 == v3;
            if (v1 != v3) {
                v1 = v4 ? (uint64_t)v1 : (uint64_t)v3;
                continue;
            }
            v5 = (struct s_140048b50_0 *)sub_141972d70(a1, (v2 & 0xffffffffffffff00) | 1);
            if (v5 != NULL) {
                sub_1451d2260(v5, local_38, 8);
                if (*(uint32_u *)local_38 == 0x50554445) {
                    v6 = *(uint32_u *)&local_38[4];
                    if (*(uint32_u *)&g_14929ff20 == 255) {
                        __trap("bp");
                    }
                    *(uint8_t *)&g_14929df18 = 0;
                    v7 = (struct s_141acd830_32 *)sub_144f97130(24);
                    if (v7 != NULL) {
                        v7->f0x10_32 = 0;
                        *(uint128_u *)v7 = 0;
                    }
                    v8 = (uint64_t)v6 << 4;
                    *(ptr_u *)(g_14929d720 + ((uint64_t)*(uint32_u *)&g_14929ff20 << 3)) = v7;
                    v9 = (void *)sub_144f97130(v8);
                    v10 = v9 == NULL;
                    v11 = v6 == 0;
                    if ((v11 | v10) == 0) {
                        memset(v9, 0, v8);
                    }
                    sub_1451d2260(v5, v9, v6 << 4);
                    v12 = *(uint32_u *)&g_14929ff20;
                    v13 = *(ptr_u *)(g_14929d720 + ((uint64_t)v12 << 3));
                    *(uint32_u *)&g_14929ff20 = v12 + 1;
                    v14 = sub_144f97130((uint64_t)(v6 << 1) << 3);
                    v13->f0x0_64 = v14;
                    v13->f0x10_32 = v6;
                    if (v11) {
                        if (!v10) {
                            sub_144d9c130(v9);
                        }
                    } else {
                        v15 = (uint64_t)v6 << 3;
                        v16 = 0;
                        v17 = v6;
                        do {
                            v18 = v9 + (v16 << 1);
                            v19 = *(uint64_u *)(v18 + 8);
                            *(uint64_u *)(v14 + v16) = *(uint64_u *)v18;
                            v16 = v16 + 8;
                            *(uint64_u *)(v14 + ((uint64_t)v17 << 3)) = v19;
                            v17 = v17 + 1;
                        } while (v15 != v16);
                        sub_144d9c130(v9);
                        if (v6 - 1025 <= 0xfbfe) {
                            v20 = sub_144f97130(2048);
                            if (v20 != 0) {
                                v21 = v13->f0x10_32;
                                v22 = (void *)v13->f0x0_64;
                                v23 = 0;
                                v24 = 0;
                                do {
                                    *(uint16_u *)(v20 + (v24 << 1)) = v23;
                                    for (;;) {
                                        if (v21 <= (uint16_t)v23 || *(uint64_u *)(v22 + ((uint64_t)(uint16_t)v23 << 3)) >> 54 != v24) break;
                                        v23 = v23 + 1;
                                    }
                                    v24 = v24 + 1;
                                } while (v24 != 1024);
                                goto L_b40;
                            }
                        }
                    }
                    v20 = 0;
                L_b40:
                    v13->f0x8_64 = v20;
                }
                sub_140048b50(v5);
            }
            sub_140465670(&g_14929cf00);
            sub_1401b2b90();
            return;
        }
        v25 = v1;
        v26 = atomic_cas32((uint64_t)&g_14929cf00, v1, v1 + 0x10000);
        v27 = v1 == v26;
        if (v1 != v26) {
            v1 = v27 ? v25 : (uint64_t)v26;
            continue;
        }
        v28 = ((uint32_t)*(uint64_u *)&g_14929cf10 >> 7) & 0xffffff;
        if (v28 == 0) {
            v29 = v28;
        } else {
            v30 = *(uint64_u *)&g_14929cf10;
            v2 = v28;
            for (;;) {
                if (v30 < 4294967296) {
                    pause();
                    v30 = *(uint64_u *)&g_14929cf10;
                } else {
                    v31 = atomic_cas64((uint64_t)&g_14929cf10, (uint64_t)v30, (uint64_t)(v30 + -4294967296));
                    v32 = v30 == v31;
                    v33 = v32 ? v30 : v31;
                    if (v30 == v33) goto L_b17;
                    v30 = v33;
                }
                v29 = (uint32_t)v2 - 1;
                if ((uint32_t)v2 == 1) break;
                v2 = v29;
            }
        }
        v34 = *(uint64_u *)&g_14929cf10;
        for (;;) {
            *(uint64_u *)local_38 = v34;
            for (; v34 <= 4294967295; v34 = *(uint64_u *)local_38, v29 = __clobbered_rdx) {
                if ((uint8_t)sub_140006180(&g_14929cf10, 1, local_38) != 0) {
                    v2 = __clobbered_rdx;
                    goto L_b17;
                }
            }
            v35 = atomic_cas64((uint64_t)&g_14929cf10, (uint64_t)v34, (uint64_t)(v34 + -4294967296));
            v36 = v34 == v35;
            v34 = v36 ? v34 : v35;
            if (*(uint64_u *)local_38 == (uint64_t)v34) {
                v2 = v29;
                break;
            }
        }
    L_b17:
        v1 = v25;
    }
}
