#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14156c390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140069990.h"
#include "americas/src/sub_story/game/audio/audio_140070190.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39010.h"
#include "americas/src/sub_story/game/animation/animation_1410ff3c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114da20.h"
#include "americas/src/sub_story/game/peds/peds_142069e00.h"
#include "americas/src/sub_story/game/physics/physics_14300cfb0.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/scene/scene_14308abd0.h"
#include "americas/src/sub_story/game/peds/peds_1437e7dc0.h"
#include "americas/src/sub_story/game/peds/peds_1439b0eb0.h"
#include "americas/src/sub_story/game/audio/audio_144eb1010.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/network/network_14522d530.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fbe00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14156c390(struct s_14156c390_0 *a1, void *a2, uint32_t a3, struct s_14156c390_3 *a4)
{
    uint64_t v1, v2, v3, v5, v6, v11, v12, v13, v17, v21, v30, v31, v34, v35, v36, v39, v46, v48, v50,
        v56, v61, v66, v70, v73, v74, v77, v79, v81, v82, v83, v84;
    uint32_t v4, v7, v9, v14, v15, v19, v20, v23, v27, v28, v29, v32, v33, v40, v41, v42, v52, v53, v54,
        v55, v57, v58, v59, v60, v62, v63, v64, v65, v67, v68, v69, v71, v72, v75, v76;
    struct s_14156c390_33 *v8;
    struct s_14156c390_34 *v10;
    bool v16;
    struct s_14156c390_38 *v18;
    void *v22, *v24, *v51, *v80;
    uint8_t v25, v37, v38, v47, v78;
    struct s_14156c390_39 *v26;
    struct s_14156c390_40 *v43;
    v256_t v44;
    struct s_14156c390_48 *v45;
    struct s_14156c390_42 *v49;
    uint8_t local_488[96];
    uint32_t local_428;
    uint8_t local_424[24];
    uint32_t local_40c;
    uint8_t local_408[96];
    uint8_t local_3a8[44];
    uint8_t local_378[56];
    uint8_t local_340[768];

    *(uint64_u *)&local_378[48] = 64;
    *(uint32_u *)&local_424[16] = a3;
    v1 = *(uint64_u *)a2;
    v2 = -v1 & v1;
    v3 = a1->f0x8_64;
    if (!(v2 == 0)) {
        *(uint64_u *)&local_488[72] = 0;
        v4 = (uint32_t)1 << ((uint8_t)a3 & 0x1f);
        v5 = a3 >> 5;
        *(uint32_u *)&local_424[20] = ~v4;
        v6 = clz64(v2);
        v7 = v4;
        for (;;) {
            v8 = (struct s_14156c390_33 *)a1->f0x30_64;
            *(uint64_u *)&local_424[4] = v6;
            sub_140c39280(*(uint64_u *)sub_140069990(v8->f0x1c_32, v8->f0x20_64, 63 - (uint32_t)v6), local_424);
            v9 = *(uint32_u *)local_424;
            v10 = (struct s_14156c390_34 *)sub_14156cd10(a1, v9);
            if (v10 == NULL) {
                return;
            }
            v11 = v5 << 2;
            v12 = (uint64_t)v10 + v11 + 60;
            if ((*(uint32_u *)v12 & v7) != 0) {
                v13 = *(uint64_u *)&local_424[4];
            } else {
                *(uint64_u *)&local_408[88] = v3;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                }
                v14 = v10->f0x3c_32;
                v15 = a4->f0xc_32;
                v16 = v14 == 0;
                v17 = (uint64_t)v15 & 0x1ffff;
                if (v17 != 0x1ffff) {
                    v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
                if (__builtin_expect(!!(v17 != 0x1ffff), 0)) {
                        v19 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
                    if (__builtin_expect(!!(v18 != NULL), 0)) {
                            v22 = (void *)v18->f0x0_64;
                            v21 = (uint32_t)v17 * v18->f0x8_32;
                            v10->f0x3c_32 = 0;
                            *(uint32_u *)v12 = *(uint32_u *)v12 | v7;
                            if (v22 == NULL) {
                                v23 = 0x1ffff;
                                goto L_b8;
                            }
                            v24 = v22 + v21;
                            v25 = *(uint8_t *)(v24 + 48);
                            v26 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v25 << 3));
                            v27 = (uint32_t)(((uint64_t)v24 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
                            v23 = (((uint32_t)v25 & 0x1f) << 17) | v27 | ((*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) << 5) & 0xffc00000);
                            v7 = v7;
                            goto L_b8;
                        }
                    }
                }
                v10->f0x3c_32 = 0;
                *(uint32_u *)v12 = *(uint32_u *)v12 | v7;
                v23 = 0x1ffff;
            L_b8:
                v10->f0x40_32 = v23;
                v28 = 31 - clz32(-v14 & v14);
                v29 = -(int32_t)v16 | v28;
                v30 = ((int32_t (*)(FD_ANYARGS))sub_14156cc80)(v10->f0x0_64, (uint8_t)v28);
                v31 = (uint64_t)a1 + ((uint64_t)((uint32_t)v30 >> 6) << 3) + 320;
                *(uint64_u *)v31 = *(uint64_u *)v31 | ((uint64_t)1 << ((uint8_t)v30 & 0x3f));
                if (v29 != -1) {
                    v32 = *(uint64_u *)&local_488[72];
                    v33 = v32 + 1;
                    *(uint32_u *)&local_378[52] = v33;
                    v34 = (uint64_t)local_488 + (uint64_t)v32 * 12;
                    *(uint32_u *)(v34 + 328) = v29;
                    *(uint32_u *)(v34 + 332) = v9;
                    *(uint32_u *)(v34 + 336) = v9;
                    *(uint64_u *)&local_488[72] = v33;
                }
                sub_1452fbe00(local_378, a1);
                sub_14156cc90(local_378, local_408, v9, a4->f0x0_32);
                v35 = (uint64_t)local_488 + v11;
                v36 = v35 + 156;
                *(uint32_u *)v36 = *(uint32_u *)v36 & *(uint32_u *)&local_424[20];
                *(uint128_t *)local_3a8 = *(uint128_u *)local_408;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                    v37 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint64_u *)&local_3a8[16] = *(uint64_u *)&local_408[16];
                    if (v37 != 0) {
                        *(uint32_u *)&local_3a8[24] = *(uint32_u *)&local_408[24];
                    } else {
                        sub_1455db994();
                        v38 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint32_u *)&local_3a8[24] = *(uint32_u *)&local_408[24];
                        if (v38 == 0) {
                            sub_1455db994();
                        }
                    }
                } else {
                    *(uint64_u *)&local_3a8[16] = *(uint64_u *)&local_408[16];
                    *(uint32_u *)&local_3a8[24] = *(uint32_u *)&local_408[24];
                }
                v39 = *(uint64_u *)&local_408[32];
                v40 = *(uint32_u *)&local_408[40];
                *(uint32_u *)&local_3a8[28] = *(uint32_u *)&local_408[28];
                *(uint64_u *)&local_3a8[32] = v39;
                *(uint32_u *)&local_3a8[40] = v40;
                sub_14522d530(local_3a8, local_378);
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        sub_1455db994();
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    }
                }
                v41 = *(uint32_u *)&local_378[40];
                if (v41 != -1) {
                    *(uint64_u *)&local_488[80] = *(uint64_u *)&local_378[8];
                    v42 = v41;
                    for (;;) {
                        v43 = (struct s_14156c390_40 *)sub_144f3f250(local_378);
                        v44 = *(v256_u *)v43;
                        *(v256_u *)&local_408[20] = *(v256_u *)((void *)v43 + 20);
                        *(v256_u *)local_408 = v44;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v45 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v46 = v43->f0x34_64;
                            *(ptr_u *)&local_488[56] = v43;
                            v47 = v45->f0x8_8;
                            *(uint64_u *)&local_488[88] = v46;
                            *(uint64_u *)&local_408[52] = v46;
                            if (__builtin_expect(!!(v47 == 0), 0)) {
                                sub_1455db994();
                            }
                            v43 = *(ptr_u *)&local_488[56];
                            v48 = *(uint64_u *)&local_488[88];
                            v49 = *(ptr_u *)&local_488[80];
                        } else {
                            v48 = v43->f0x34_64;
                            v49 = *(ptr_u *)&local_488[80];
                            *(uint64_u *)&local_408[52] = v48;
                        }
                        v50 = v43->f0x3c_64;
                        *(uint64_u *)&local_408[60] = v50;
                        if ((uint32_t)v50 != 0 && (*(uint32_u *)(v35 + 188) & v7) == 0) {
                            *(uint64_u *)&local_488[88] = v48;
                            *(uint64_u *)&local_488[56] = v50;
                            *(uint32_u *)&local_488[68] = 31 - clz32(-(uint32_t)v50 & (uint32_t)v50);
                            v51 = *(ptr_u *)local_408;
                            *(ptr_u *)&local_408[80] = v51;
                            sub_140c39280(v51, &local_40c);
                            sub_1410ff3c0(a1, local_40c, *(uint32_u *)&local_488[68], 0);
                            if (*(uint32_u *)&local_488[56] == 0) {
                                *(uint32_u *)&local_488[68] = 0xffffffff;
                            }
                            sub_140c39280(*(uint64_u *)&local_408[80], &local_428);
                            v52 = local_428;
                            v54 = *(uint64_u *)&local_488[72];
                            v53 = *(uint32_u *)&local_488[68];
                            v55 = v54 + 1;
                            *(uint32_u *)&local_378[52] = v55;
                            v56 = (uint64_t)local_340 + (uint64_t)v54 * 12;
                            *(uint32_u *)v56 = v53;
                            *(uint32_u *)(v56 + 4) = v52;
                            *(uint32_u *)(v56 + 8) = v9;
                            v49 = *(ptr_u *)&local_488[80];
                            v48 = *(uint64_u *)&local_488[88];
                            v50 = *(uint64_u *)&local_488[56];
                            *(uint64_u *)&local_488[72] = v55;
                        }
                        if (*(uint32_u *)&local_408[8] != 0x1ffff && (*(uint32_u *)(v35 + 180) & v7) == 0) {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                *(uint64_u *)&local_488[88] = v48;
                                *(uint64_u *)&local_488[56] = v50;
                                sub_1455db994();
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                    v48 = *(uint64_u *)&local_488[88];
                                    v50 = *(uint64_u *)&local_488[56];
                                    v49 = *(ptr_u *)&local_488[80];
                                } else {
                                    sub_1455db994();
                                    v48 = *(uint64_u *)&local_488[88];
                                    v50 = *(uint64_u *)&local_488[56];
                                    v49 = *(ptr_u *)&local_488[80];
                                }
                            }
                            if ((uint32_t)v48 != (uint32_t)v50) {
                                if (__builtin_expect(!!((uint32_t)v48 == 0), 1)) {
                                    *(uint32_u *)&local_488[56] = 0xffffffff;
                                } else {
                                    *(uint32_u *)&local_488[56] = 31 - clz32(-(uint32_t)v48 & (uint32_t)v48);
                                }
                                sub_140c39280(*(uint64_u *)local_408, &local_428);
                                v57 = local_428;
                                v59 = *(uint64_u *)&local_488[72];
                                v58 = *(uint32_u *)&local_488[56];
                                v60 = v59 + 1;
                                *(uint32_u *)&local_378[52] = v60;
                                v61 = (uint64_t)local_340 + (uint64_t)v59 * 12;
                                *(uint32_u *)v61 = v58;
                                *(uint32_u *)(v61 + 4) = v57;
                                v49 = *(ptr_u *)&local_488[80];
                                *(uint32_u *)(v61 + 8) = v9;
                                *(uint64_u *)&local_488[72] = v60;
                            }
                        }
                        if (v49 == NULL) {
                            v62 = 63;
                        } else {
                            v63 = v49->f0x1c_32;
                            v62 = v63 == 0 ? 63 : v63 - 1;
                        }
                        *(uint32_u *)&local_488[68] = v62;
                        *(uint64_u *)&local_488[56] = v62 >> 6;
                        for (;;) {
                            v64 = v42 + 1;
                            v65 = v64 >> 6;
                            if (v65 > *(uint32_u *)&local_488[56]) {
                                v42 = 0xffffffff;
                            } else {
                                v66 = *(uint64_u *)(local_488 + ((uint64_t)v65 << 3) + 288);
                                if (v66 != 0) {
                                    v67 = v64 & 0x3f;
                                if (__builtin_expect(!!(v66 != 0), 0)) {
                                        v68 = v65;
                                        v69 = (v68 << 6) - (uint32_t)clz64(-v66 & v66) + 63;
                                        v42 = v69 > *(uint32_u *)&local_488[68] ? 0xffffffff : v69;
                                        goto L_b51;
                                    }
                                    v70 = shl64(lshr64(v66, (uint8_t)v67), (uint8_t)v67);
                                    if (v70 != 0) {
                                        v71 = v65;
                                        v72 = (v71 << 6) - (uint32_t)clz64(-v70 & v70) + 63;
                                        v42 = v72 > *(uint32_u *)&local_488[68] ? 0xffffffff : v72;
                                        goto L_b51;
                                    }
                                    v73 = v65;
                                } else {
                                    v73 = v65;
                                }
                                for (;;) {
                                    if (*(uint64_u *)&local_488[56] == v73) {
                                        v42 = 0xffffffff;
                                        break;
                                    }
                                    v74 = *(uint64_u *)(local_488 + (v73 << 3) + 296);
                                    v73 = v73 + 1;
                                    if (v74 != 0) {
                                        v75 = v73;
                                        v76 = (v75 << 6) - (uint32_t)clz64(-v74 & v74) + 63;
                                        v42 = v76 > *(uint32_u *)&local_488[68] ? 0xffffffff : v76;
                                        break;
                                    }
                                }
                            }
                        L_b51:
                            *(uint32_u *)&local_378[40] = v42;
                            if ((uint8_t)sub_144eb1010(local_378, v42) != 0) break;
                            if ((uint8_t)sub_144eb1250(*(uint64_u *)&local_488[80], v42) == 0) break;
                        }
                        if (v42 == -1) {
                            v13 = *(uint64_u *)&local_424[4];
                            break;
                        }
                    }
                } else {
                    v13 = *(uint64_u *)&local_424[4];
                }
                v3 = *(uint64_u *)&local_408[88];
            }
            if (v13 == 0) break;
            v77 = *(uint64_u *)a2;
            if (v77 == 0) break;
            if (v13 != 64) {
                v78 = (uint8_t)(64 - v13) & 0x3f;
                v77 = shl64(lshr64(v77, v78), v78);
                if (v77 == 0) break;
            }
            v79 = -v77 & v77;
            v6 = clz64(v79);
            if (v79 == 0) break;
        }
    } else {
        *(uint64_u *)&local_488[72] = 0;
    }
    if ((int8_t)a4->f0x8_8 < 0) {
        return;
    }
    v80 = (void *)(v3 & 0xfffffffffffffff0);
    if (*(uint8_t *)(v80 + 48) != 3) {
        return;
    }
    if (*(uint32_u *)&local_488[72] == 0) {
        return;
    }
    v81 = *(uint32_u *)&local_488[72];
    v82 = (v81 << 2) + (v81 << 3);
    v83 = 0;
    for (;;) {
        v84 = (uint64_t)local_488 + v83;
        sub_14156ce40(v80, *(uint32_u *)(v84 + 336), *(uint32_u *)&local_424[16], *(uint32_u *)(v84 + 332), *(uint32_u *)(v84 + 328), a4);
        v83 = v83 + 12;
        if (v82 == v83) {
            return;
        }
    }
}

int32_t sub_14156cc80(struct s_14156cc80_0 *a1)
{
    if (a1 == NULL) {
        return 0xffffffff;
    }
    return a1->f0x10_32;
}

void sub_14156cc90(struct s_1437e7dc0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    uint8_t local_30[12];
    uint32_t local_24;

    *(uint64_u *)&local_30[4] = 0x100000001;
    local_24 = a3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)local_30 = 0xfffffffe;
    sub_1437e7dc0(a1, a2, &local_24, 1, local_30, a4);
    return;
}

void *sub_14156cd10(struct s_14156cd10_0 *a1, uint32_t a2)
{
    struct s_14300cfb0_0 *v1;
    void *v2;
    struct s_14156cd10_34 *v3;
    struct s_14156cd10_33 *v4;
    uint64_t v5, v6;

    v1 = (struct s_14300cfb0_0 *)a1->f0x30_64;
    v2 = (void *)a1->f0x40_64;
    v3 = (struct s_14156cd10_34 *)sub_1406d44d0(v1, v2, a2);
    if (v3 != NULL) {
        return (void *)v3;
    }
    v4 = *(ptr_u *)sub_14300cfb0(v1, a2);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v3 = NULL;
    } else {
        v3 = (struct s_14156cd10_34 *)sub_144f97130(80);
        if (v3 == NULL) {
            *(ptr_u *)(v2 + ((uint64_t)v4->f0x10_32 << 3)) = v3;
            return (void *)v3;
        }
        v3->f0x0_64 = (uint64_t)v4;
        v3->f0x8_32 = 0x1ffff;
        *(uint128_t *)((void *)v3 + 16) = 0;
        *(uint64_u *)((void *)v3 + 32) = 0;
        *(uint64_u *)((void *)v3 + 40) = 0x3f80000000000000;
        v3->f0x30_32 = 0;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v6 = *(uint64_u *)v5;
        if (v6 == 0) {
            v3->f0x34_32 = 0;
        }
        v3->f0x38_32 = 0;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v6 = *(uint64_u *)v5;
        }
        if (v6 == 0) {
            v3->f0x3c_32 = 0;
        }
        v3->f0x40_32 = 0x1ffff;
        v2 = (void *)a1->f0x40_64;
        *(ptr_u *)(v2 + ((uint64_t)v4->f0x10_32 << 3)) = v3;
    }
    return (void *)v3;
}

void sub_14156ce40(struct s_14156ce40_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    struct s_1439b0eb0_2 *v1;
    uint32_t v2, v4, v6;
    struct s_1439b0eb0_0 *v3;
    uint64_t v5, v7;

    v1 = (struct s_1439b0eb0_2 *)a6;
    v2 = a5;
    if (a3 == v2) {
        return;
    }
    if (v2 == 1) {
        sub_143042d80(a1, a2, a4, a3, v1);
    } else if (v2 == 5) {
        v3 = (struct s_1439b0eb0_0 *)sub_1450e1520(a1->f0x9c_32);
        if (v3 != NULL) {
            sub_1439b0eb0(v3, a4, v1); return;
        }
    } else {
        if (v2 != 3) {
            return;
        }
        v4 = a1->f0x9c_32;
        v5 = sub_14114eb90(v4, 0);
        if (v5 == 0) {
            v6 = v4;
        } else {
            sub_14308acc0(v5, a2, a3, a4, v1);
            v6 = a1->f0x9c_32;
        }
        v7 = sub_14114eb90(v6, 1);
        if (v7 != 0) {
            sub_14308acc0(v7, a2, a3, a4, v1);
        }
    }
    return;
}
