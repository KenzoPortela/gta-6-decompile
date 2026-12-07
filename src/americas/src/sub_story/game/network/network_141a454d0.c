#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a454d0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_1404e0da0.h"
#include "americas/src/sub_story/game/network/network_1404e0f50.h"
#include "americas/src/sub_story/game/network/network_14089ffb0.h"
#include "americas/src/sub_story/game/physics/physics_1416de4c0.h"
#include "americas/src/sub_story/game/network/network_1416e9aa0.h"
#include "americas/src/sub_story/game/network/network_1441d5070.h"
#include "americas/src/sub_story/game/network/network_1441d6070.h"
#include "americas/src/sub_story/game/network/network_144f8dcf0.h"
#include "americas/src/sub_story/game/audio/audio_1455ca9b0.h"
#include "americas/src/sub_story/game/audio/audio_1455ca9d0.h"
#include "americas/src/sub_story/game/audio/audio_1455ca9e0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int32_t sub_141a454d0(struct s_141a454d0_0 *a1, void *a2, uint32_t a3, struct s_141a454d0_3 *a4)
{
    uint64_t rdi;
    uint64_t v1, v2, v5, v6, v8, v11, v28, v31, v32, v33, v34, v35, v40, v41, v42;
    struct s_1457d1ec0_0 *v3;
    int64_t v4;
    struct s_1441de570_0 *v7;
    uint32_t v9, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v30, v36, v38, v39,
        v44, v45, v46, v47;
    void *v10, *v27, *v29, *v37, *v43;
    struct s_141a454d0_32 *v12;
    uint8_t v15;
    uint8_t local_98[8];
    uint8_t local_90[8];
    uint32_t local_50;
    uint8_t local_4c[12];

    v1 = a1->f0x18c8_64;
    v2 = a3;
    if (((v2 + (uint64_t)a2 > v1) & (v1 != (uint64_t)a2) & (a1->f0x18d0_32 + v1 > (uint64_t)a2)) == 1) {
        v3 = (struct s_1457d1ec0_0 *)&g_146cb4798;
        v4 = 1;
        v5 = 5083;
        v6 = 0x7129c423;
    } else {
        if ((uint8_t)sub_1455ca9b0(a4) != 0) {
            v7 = (struct s_1441de570_0 *)a1->f0x1f98_64;
            v8 = sub_1455ca9d0(v7);
            v9 = (rdi & 0xffffffffffffff00) | 1;
            if ((uint8_t)v8 == 0) {
                return v9;
            }
            if ((uint32_t)sub_1455ca9e0(v7) == 2) {
                sub_1441ddff0(a1->f0x1f98_64, a4);
                return v9;
            }
            if ((uint8_t)(a1->f0x1e09_8 - 3) > 2) {
                return v9;
            }
            if (a4->f0x0_64 != 0) {
                v10 = (void *)a1->f0xa8_64;
                if (v10 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 14))(v10)   == 0) goto L_b23;
                }
                if (a1->f0x1dc8_8 != 1) {
                    v11 = sub_1404e0f50(a1);
                    v12 = (struct s_141a454d0_32 *)a4->f0x0_64;
                    v13 = v11 + 1;
                    v14 = v12->f0x18_32;
                    if (v13 <= v14) {
                        v15 = a1->f0x1dc8_8;
                        if ((((uint32_t)v11 == 0) | (v15 != 0)) != 0) {
                            if (v15 == 2) {
                                v16 = v12->f0x1c_32;
                                v17 = v14;
                                v2 = v17 > v16 ? ~v16 + v17 : 0;
                                a2 = (void *)(v16 + v12->f0x0_64);
                            }
                        } else {
                            v18 = v12->f0x1c_32;
                            if (v14 > v18) {
                                v19 = v18;
                                v20 = v14;
                                a1->f0x1dc8_8 = 2;
                                v2 = v20 > v19 ? ~v19 + v20 : 0;
                                a2 = (void *)(v19 + v12->f0x0_64);
                            }
                        }
                    } else {
                        if ((uint8_t)sub_144f8dcf0(v12, v13) != 0) {
                            v21 = v12->f0x18_32;
                            v22 = v12->f0x1c_32;
                            if (v21 > v22) {
                                v23 = v22;
                                v24 = v21;
                                a1->f0x1dc8_8 = 2;
                                v2 = v24 > v23 ? ~v23 + v24 : 0;
                                a2 = (void *)(v23 + v12->f0x0_64);
                                goto L_b23;
                            }
                        }
                        a1->f0x1dc8_8 = 1;
                    }
                }
            }
        L_b23:
            v25 = a1->f0x18d4_32;
            v26 = (uint32_t)v2 < v25 ? (uint32_t)v2 : v25;
            if (v26 == 0) {
                v27 = a2;
                v28 = (uint32_t)v2;
            } else {
                v29 = (void *)a1->f0x18c8_64;
                if (a2 != v29) {
                    memcpy(a2, v29, v26);
                    sub_1416de4c0(a1->f0x18c8_64, (void *)a1 + 6356, v26);
                }
                v27 = a2 + v26;
                v28 = (uint32_t)v2 - v26;
            }
            *(uint32_u *)local_4c = 0;
            *(ptr_u *)&local_4c[4] = (void *)a1 + 6356;
            if (a1->f0x1e09_8 == 5) {
                v30 = 0;
            } else {
                if ((uint8_t)sub_1441de000(a1, v27, v28, v26 != 0, local_4c) == 0) {
                    *(uint32_u *)local_90 = 0;
                    *(uint32_u *)local_98 = 0x6e2d91ea;
                    v31 = (uint64_t)&g_146cb4798;
                    v32 = 4;
                    v33 = 5172;
                    sub_1402675a0(v31, v32, __noarg, v33, *(uint64_u *)local_98, *(uint64_u *)local_90);
                    v34 = (__clobbered_rdx & 0xffffffffffffff00) | 2;
                    v35 = (__clobbered_r8 & 0xffffffffffff0000) | 400;
                    sub_1441d5070(a1, v34, v35, 0x5b843c77);
                    return 0;
                }
                v36 = *(uint32_u *)local_4c;
                if ((uint64_t)a2 != a1->f0x18c8_64) {
                    v30 = v36;
                } else {
                    v37 = *(ptr_u *)&local_4c[4];
                    *(uint32_u *)v37 = *(uint32_u *)v37 + v36;
                    v30 = v36;
                }
            }
            v38 = v30 + v26;
            local_50 = 0;
            v39 = v38 >= (uint32_t)v2 ? (uint32_t)v2 : v38;
            if ((uint8_t)sub_1441dd850(a1, a2, v39, &local_50, a1->f0x1dc8_8 == 2, a4) == 0) {
                *(uint32_u *)local_90 = 0;
                *(uint32_u *)local_98 = 0xa2e4f5a5;
                v40 = (uint64_t)&g_146cb4798;
                v41 = 4;
                v42 = 5207;
                sub_1402675a0(v40, v41, __noarg, v42, *(uint64_u *)local_98, *(uint64_u *)local_90);
                v34 = (__clobbered_rdx & 0xffffffffffffff00) | 2;
                v35 = (__clobbered_r8 & 0xffffffffffff0000) | 400;
                sub_1441d5070(a1, v34, v35, 0x5b843c77);
                return 0;
            }
            v43 = (void *)a1->f0x18c8_64;
            v44 = local_50;
            if (a2 == v43) {
                sub_1416de4c0(v43, *(uint64_u *)&local_4c[4], v44);
                return v9;
            }
            v45 = a1->f0x18d0_32;
            v46 = a1->f0x18d4_32;
            v47 = v39 - v44;
            if (v47 > v45 - v46) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4798, 4, __noarg, 5226, 0xc39ffc96, 0x233333, v39, v44, v47, v45, v46, a1->f0x1dc8_8);
                sub_1457d1ec0(&g_146cb4798, 1, 5226, 0x192455dd);
                v34 = (__clobbered_rdx & 0xffffffffffffff00) | 2;
                v35 = (__clobbered_r8 & 0xffffffffffff0000) | 601;
                sub_1441d5070(a1, v34, v35, 0x5b843c77);
                return 0;
            }
            if (v39 == v44) {
                return v9;
            }
            memmove(v43 + v47, v43, v46);
            memcpy(a1->f0x18c8_64, a2 + local_50, v47);
            a1->f0x18d4_32 = a1->f0x18d4_32 + v47;
            return v9;
        }
        sub_1402675a0(&g_146cb4798, 4, __noarg, 5087, 0xbe357876, 0);
        v3 = (struct s_1457d1ec0_0 *)&g_146cb4798;
        v4 = 1;
        v5 = 5087;
        v6 = 0x4d2eb942;
    }
    sub_1457d1ec0(v3, v4, v5, v6);
    v34 = (__clobbered_rdx & 0xffffffffffffff00) | 2;
    v35 = (__clobbered_r8 & 0xffffffffffff0000) | 400;
    sub_1441d5070(a1, v34, v35, 0x5b843c77);
    return 0;
}
