#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142434680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/peds/peds_140a59fd0.h"
#include "americas/src/sub_story/game/peds/peds_140a5a0b0.h"
#include "americas/src/sub_story/game/audio/audio_1411763c0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/audio/audio_1412af1d0.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_145254c50.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145caad10.h"
#include "americas/src/sub_story/3rdparty/bink/bink_145e153a0.h"

int8_t sub_142434680(void)
{
    if ((uint8_t)sub_145254c50(0) == 0) {
        if ((uint8_t)sub_145254c50(3) == 0) {
            if ((uint8_t)sub_145254c50(1) == 0) {
                return sub_145254c50(2);
            }
        }
    }
    return 1;
}

void sub_1424346c0(uint32_t a1)
{
    struct s_1424346c0_32 *v1;
    uint8_t v2;

    if (a1 == 0) {
        return;
    }
    v1 = (struct s_1424346c0_32 *)sub_144e7e0f0(sub_144ddb100(0), a1, 148);
    if (v1 != NULL) {
        v2 = v1->f0x8_8;
        if (v2 != 0) {
            if (*(uint32_u *)(g_14759a17c + ((uint64_t)v2 << 2)) != 0) {
                ((void (*)(FD_ANYARGS))sub_142434720)(v1, 124); return;
            }
        }
    }
    return;
}

void sub_142434720(struct s_142434720_0 *a1)
{
    uint64_t rbp;
    uint64_t v1, v2, v5, v20, v21, v27, v28, v33, v34, v39, v40, v44;
    uint32_t v3, v6, v12, v16, v19, v22, v23, v24, v25, v26, v29, v30, v31, v32, v35, v36, v37, v38, v41,
        v42, v43;
    uint128_t v4, v7;
    uint8_t v8, v10;
    struct s_1451fcd90_0 *v9;
    struct s_142434720_32 *v11;
    struct s_142434720_33 *v13;
    struct s_142434720_34 *v14;
    struct s_142434720_35 *v15;
    struct s_142434720_36 *v17;
    struct s_142434720_37 *v18;
    uint8_t local_458[8];
    uint8_t local_450[24];
    uint32_t local_438;
    uint32_t local_430;
    uint128_t local_428;
    uint8_t local_418[24];
    uint8_t local_3f8[24];
    uint8_t local_3d8[780];
    uint8_t local_5e[38];

    if (*(uint8_t *)&g_149e2ff10 != 1) {
        return;
    }
    sub_140a5a0b0(0);
    sub_1443da100(&g_14ab43450, 0);
    sub_145caad10(a1->f0x4_32);
    v1 = *(uint64_u *)&g_14759a1c0;
    *(uint32_u *)&g_14759a1f0 = *(uint32_u *)&g_14aa31a9c;
    if (v1 != 0) {
        *(uint64_u *)&g_14759a1c0 = 0;
        *(uint64_u *)&g_14759a1c8 = 0xffffffff00000000;
        *(uint32_u *)&g_14759a1d0 = 0;
    }
    sub_145e153a0(&g_14ab43450);
    if ((uint32_t)sub_144e66270(a1->f0x10_32) != 0) {
        if ((uint8_t)sub_1453c08a0(&g_14759a1c0, a1->f0x10_64) != 0) {
            *(uint64_u *)local_3d8 = 0xffffffffffffffff;
            *(uint64_u *)&local_3d8[16] = 0xffffffffffffffff;
            sub_14132acb0(local_3d8, &g_14759a1c0, 0xc0b7faf4);
            *(uint64_u *)local_450 = 0xffffffffffffffff;
            *(uint64_u *)&local_450[16] = 0xffffffffffffffff;
            sub_14132acb0(local_450, &g_14759a1c0, 0xe0d73584);
            if (a1->f0x18_8 == 0) {
                if ((uint8_t)sub_142434680() != 0) {
                    *(uint32_u *)local_3d8 = 0xffffffff;
                    *(uint32_u *)local_450 = 0xffffffff;
                    *(uint64_u *)&local_3d8[8] = 0;
                    *(uint64_u *)&local_3d8[16] = 0xffffffffffffffff;
                    *(uint64_u *)&local_450[8] = 0;
                    *(uint64_u *)&local_450[16] = 0xffffffffffffffff;
                }
            }
            v2 = *(uint32_u *)&g_14ab4344c;
            sub_145213ee0(&local_3d8[16], local_458);
            if (*(uint32_u *)local_458 - 1 <= 0xfffffffc) {
                *(uint64_u *)local_458 = v2 | 0xffffffff00000000;
                sub_145213ee0(local_458, &local_430);
                v3 = local_430;
                sub_145213ee0(&local_3d8[16], &local_438);
                if (v3 == local_438) {
                    rbp = v3;
                } else {
                    v4 = *(uint128_u *)local_3d8;
                    *(uint64_u *)&local_3f8[16] = *(uint64_u *)&local_3d8[16];
                    *(uint128_t *)local_3f8 = v4;
                    sub_1412b2270(&g_14ab43450, local_3f8, 0, 0);
                    rbp = v3;
                }
            }
            v5 = *(uint32_u *)&g_14ab4344c;
            sub_145213ee0(&local_450[16], local_458);
            if (*(uint32_u *)local_458 - 1 <= 0xfffffffc) {
                *(uint64_u *)local_458 = v5 | 0xffffffff00000000;
                sub_145213ee0(local_458, &local_430);
                v6 = local_430;
                sub_145213ee0(&local_450[16], &local_438);
                if (v6 != local_438) {
                    v7 = *(uint128_u *)local_450;
                    *(uint64_u *)&local_418[16] = *(uint64_u *)&local_450[16];
                    *(uint128_t *)local_418 = v7;
                    sub_1443ddc90(local_418);
                }
            }
        }
    }
    v8 = a1->f0x8_8;
    v9 = *(ptr_u *)&g_14759a1d8;
    if (((v9 != NULL) & (v8 == 9)) != 1) {
        v10 = v8;
        *(uint32_u *)&g_14759a1b8 = v10;
        return;
    }
    v11 = *(ptr_u *)&g_14ab56e38;
    v10 = 9;
    if (v11 == NULL) {
        *(uint32_u *)&g_14759a1b8 = v10;
        return;
    }
    v12 = v11->f0x9c_32;
    if ((uint8_t)sub_144e52860(v12) == 0) {
        *(uint32_u *)&g_14759a1b8 = v10;
        return;
    }
    v13 = (struct s_142434720_33 *)sub_144da6540(v12);
    if (v13 == NULL) {
        *(uint32_u *)&g_14759a1b8 = v10;
        return;
    }
    v14 = (struct s_142434720_34 *)v13->f0x10c8_64;
    if (v14 == NULL) {
        *(uint32_u *)&g_14759a1b8 = v10;
        return;
    }
    v15 = (struct s_142434720_35 *)v14->f0x1778_64;
    if (v15 == NULL) {
        *(uint32_u *)&g_14759a1b8 = v10;
        return;
    }
    *(ptr_u *)&g_1499f9ef8 = v15;
    v16 = v15->f0x9c_32;
    if ((uint8_t)sub_144e72530(v16) != 0) {
        v17 = (struct s_142434720_36 *)sub_144dd30b0(v16);
        if (v17 != NULL) {
            v18 = (struct s_142434720_37 *)v17->f0x2a8_64;
            if (v18 != NULL && v18->f0x10_8 <= 1) {
                v19 = (uint32_t)sub_1451fcdb0(v9);
                if (v19 == 0) {
                    *(uint64_u *)local_3d8 = 0xffffffffffffffff;
                    goto L_b58;
                }
                v20 = 0;
                v21 = v19 - 1;
                do {
                    v22 = (uint32_t)(v20 + v21) >> 1;
                    v23 = (uint32_t)sub_1451fcd90(v9, v22);
                    if (v23 < 0x948cba4b) {
                        v20 = v22 + 1;
                    } else {
                        if (v23 == 0x948cba4b) {
                            v24 = v22;
                            sub_145213f90(local_3d8, v9, *(uint32_u *)&g_14759a1e4, v24);
                            goto L_b58;
                        }
                        v21 = v22 - 1;
                    }
                } while ((int32_t)v20 <= (int32_t)v21);
                *(uint64_u *)local_3d8 = 0xffffffffffffffff;
                goto L_b58;
            }
        }
    }
    v25 = (uint32_t)sub_1452f70d0(v14->f0x1758_32, v14->f0x175c_32, 0, 0);
    if (v25 == 7 || v25 == 4) {
        if ((v14->f0x1745_8 & 8) != 0) {
            v26 = (uint32_t)sub_1451fcdb0(v9);
            if (v26 == 0) {
                *(uint64_u *)local_3d8 = 0xffffffffffffffff;
            } else {
                v27 = 0;
                v28 = v26 - 1;
                do {
                    v29 = (uint32_t)(v27 + v28) >> 1;
                    v30 = (uint32_t)sub_1451fcd90(v9, v29);
                    if (v30 < 0xe232683) {
                        v27 = v29 + 1;
                    } else {
                        if (v30 == 0xe232683) {
                            v31 = v29;
                            sub_145213f90(local_3d8, v9, *(uint32_u *)&g_14759a1e4, v31);
                            goto L_b58;
                        }
                        v28 = v29 - 1;
                    }
                } while ((int32_t)v27 <= (int32_t)v28);
                *(uint64_u *)local_3d8 = 0xffffffffffffffff;
            }
        } else {
            v32 = (uint32_t)sub_1451fcdb0(v9);
            if (v32 == 0) {
                *(uint64_u *)local_3d8 = 0xffffffffffffffff;
            } else {
                v33 = 0;
                v34 = v32 - 1;
                do {
                    v35 = (uint32_t)(v33 + v34) >> 1;
                    v36 = (uint32_t)sub_1451fcd90(v9, v35);
                    if (v36 < 0x1bd3cba6) {
                        v33 = v35 + 1;
                    } else {
                        if (v36 == 0x1bd3cba6) {
                            v37 = v35;
                            sub_145213f90(local_3d8, v9, *(uint32_u *)&g_14759a1e4, v37);
                            goto L_b58;
                        }
                        v34 = v35 - 1;
                    }
                } while ((int32_t)v33 <= (int32_t)v34);
                *(uint64_u *)local_3d8 = 0xffffffffffffffff;
            }
        }
    } else {
        v38 = (uint32_t)sub_1451fcdb0(v9);
        if (v38 == 0) {
            *(uint64_u *)local_3d8 = 0xffffffffffffffff;
        } else {
            v39 = 0;
            v40 = v38 - 1;
            do {
                v41 = (uint32_t)(v39 + v40) >> 1;
                v42 = (uint32_t)sub_1451fcd90(v9, v41);
                if (v42 < 0xba50f9b3) {
                    v39 = v41 + 1;
                } else {
                    if (v42 == 0xba50f9b3) {
                        v43 = v41;
                        sub_145213f90(local_3d8, v9, *(uint32_u *)&g_14759a1e4, v43);
                        goto L_b58;
                    }
                    v40 = v41 - 1;
                }
            } while ((int32_t)v39 <= (int32_t)v40);
            *(uint64_u *)local_3d8 = 0xffffffffffffffff;
        }
    }
L_b58:
    v44 = *(uint64_u *)local_3d8;
    *(uint64_u *)local_450 = v44;
    sub_145213ee0(local_450, local_3d8);
    if (*(uint32_u *)local_3d8 - 1 <= 0xfffffffc) {
        sub_1452b3070(local_3d8);
        *(uint32_u *)&local_3d8[776] = 6;
        local_428 = *(uint128_t *)((void *)v15 + 112);
        sub_144dc3790(&local_428, local_3d8);
        sub_1404a75b0(&g_14ab43450, v44, 0, local_3d8);
        sub_144de1380(local_5e);
    }
    v10 = a1->f0x8_8;
    *(uint32_u *)&g_14759a1b8 = v10;
    return;
}
