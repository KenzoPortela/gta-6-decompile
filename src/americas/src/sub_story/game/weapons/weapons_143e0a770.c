#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_143e0a770.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/scene/scene_140070a30.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_14010feb0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c2840.h"
#include "americas/src/sub_story/game/weapons/weapons_1401c2850.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c2c80.h"
#include "americas/src/sub_story/game/audio/audio_1401c2cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401c34e0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401c3760.h"
#include "americas/src/sub_story/game/weapons/weapons_1401c71a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401ca790.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/audio/audio_140355ca0.h"
#include "americas/src/sub_story/game/task/ai_14055e0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/task/ai_14068f130.h"
#include "americas/src/sub_story/game/frontend/frontend_1406e0020.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e0920.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/network/network_1408661b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b86340.h"
#include "americas/src/sub_story/game/frontend/frontend_140b86ab0.h"
#include "americas/src/sub_story/game/audio/audio_1411bf390.h"
#include "americas/src/sub_story/game/frontend/frontend_14127e140.h"
#include "americas/src/sub_story/game/network/network_14133bda0.h"
#include "americas/src/sub_story/game/streaming/streaming_141477df0.h"
#include "americas/src/sub_story/game/peds/peds_1418bf7d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4a510.h"
#include "americas/src/sub_story/game/system/system_141d6e5c0.h"
#include "americas/src/sub_story/game/system/system_141d6e620.h"
#include "americas/src/sub_story/game/weapons/weapons_141d83dd0.h"
#include "americas/src/sub_story/game/stats/stats_14209e370.h"
#include "americas/src/sub_story/game/system/system_142219560.h"
#include "americas/src/sub_story/game/system/system_1427f3b30.h"
#include "americas/src/sub_story/game/script/script_1429deac0.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144f67510.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/network/network_145085f20.h"
#include "americas/src/sub_story/game/frontend/frontend_145086330.h"
#include "americas/src/sub_story/game/network/network_1455c6e90.h"
#include "americas/src/sub_story/game/network/network_1455c8f40.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"
#include "americas/src/sub_story/game/renderer/renderer_1457ef990.h"
#include "americas/src/sub_story/game/network/network_145b31b00.h"
#include "americas/src/sub_story/game/stats/stats_145dbee00.h"
#include "americas/src/sub_story/game/stats/stats_145efe050.h"
#include "americas/src/sub_story/game/stats/stats_145efe070.h"
#include "americas/src/sub_story/game/stats/stats_145efe110.h"

void *sub_143e0a770(uint64_t a1)
{
    return *(ptr_u *)(*(uint64_u *)&g_1498c1998 + ((uint32_t)(a1 >> 54) << 4));
}

uint64_t sub_143e0a790(uint64_t a1)
{
    return *(uint64_u *)(*(uint64_u *)&g_1498c1998 + ((uint32_t)(a1 >> 54) << 4) + 8);
}

void sub_143e0a7b0(struct s_143e0a7b0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = a1->f0x8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v3 = a1->f0x10_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    v4 = a1->f0x18_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v5 = a1->f0x20_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    v6 = a1->f0x28_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    v7 = a1->f0x30_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    v8 = a1->f0x38_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    v9 = a1->f0x40_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    v10 = a1->f0x48_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    v11 = a1->f0x50_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    v12 = a1->f0x58_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    v13 = a1->f0x60_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    v14 = a1->f0x68_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    v15 = a1->f0x70_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    v16 = a1->f0x78_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    v17 = a1->f0x80_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    v18 = a1->f0x88_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    v19 = a1->f0x90_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    v20 = a1->f0x98_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    v21 = a1->f0xa0_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    v22 = a1->f0xa8_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    v23 = a1->f0xb0_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    v24 = a1->f0xb8_64;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    v25 = a1->f0xc0_64;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    v26 = a1->f0xc8_64;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    v27 = a1->f0xd0_64;
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    v28 = a1->f0xd8_64;
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    v29 = a1->f0xe0_64;
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    v30 = a1->f0xe8_64;
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    v31 = a1->f0xf0_64;
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    v32 = a1->f0xf8_64;
    if (v32 == 0) {
        return;
    }
    sub_144d9c130(v32); return;
}

void sub_143e0a9c0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14abce1f4 = 0;
    v1 = *(uint64_u *)&g_14abce1f8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14abce1f8 = 0;
    *(uint32_u *)&g_14abce1f0 = 0;
    return;
}

uint64_t sub_143e0aa00(struct s_1401c71a0_0 *a1, void *a2, struct s_1401c71a0_2 *a3, struct s_1401c71a0_3 *a4)
{
    return sub_1401c71a0(a1, *(uint64_u *)a2, a3, a4);
}

uint64_t sub_143e0aa10(void *a1, struct s_143e0aa10_1 *a2, struct s_143e0aa10_2 *a3)
{
    struct s_143e0aa10_33 *v1, *v2, *v14;
    uint64_t v3, v4, v5, v7, v15, v16, v17, v19, v20, v21, v22, v28, v29, v30, v35, v37, v40, v41, v42,
        v44, v45, v51, v57, v61, v62, v63, v64, v66, v68, v73, v74, v75, v77;
    bool v6, v11, v18, v26, v31, v34, v71, v76;
    uint32_t v8, v9, v23, v24, v32, v39, v46, v47, v48, v49, v50, v53, v54, v55, v56, v58, v59, v65, v67,
        v69;
    void *v10, *v12, *v13, *v25, *v27, *v33, *v38, *v43, *v52, *v60, *v70, *v72;
    struct s_143e0aa10_36 *v36;

    v1 = *(ptr_u *)&g_14abce178;
    v2 = *(ptr_u *)a1;
    if (__builtin_expect(!!((((uint64_t)v1 + 0x1fffff >= (uint64_t)v2) & ((uint64_t)v1 <= (uint64_t)v2)) != 1), 0)) {
        if (__builtin_expect(!!((uint64_t)v1 <= (uint64_t)v2), 1)) {
            v1 = (void *)v1 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
            if (__builtin_expect(!!((uint64_t)v1 > (uint64_t)v2), 1)) {
                v1 = (struct s_143e0aa10_33 *)v2->f0x0_64;
                if (((uint8_t)(uint64_t)v1 & 1) != 0) {
                    v1 = (struct s_143e0aa10_33 *)((uint64_t)v1 & 0xfffffffffffffff8);
                    *(ptr_u *)a1 = v1;
                    return (uint64_t)v1;
                }
                v3 = (uint64_t)v2 - *(uint64_u *)&g_1498c41b0;
                if (__builtin_expect(!!(v3 <= 0xffffff), 0)) {
                    if ((*(uint32_u *)(g_1498c41b8 + (v3 >> 21 << 2)) >> (((uint32_t)v3 >> 16) & 0x1f)) & 1) {
                        v4 = (uint64_t)v2 - *(uint64_u *)((void *)v2 - 8) + 8;
                        v1 = *(ptr_u *)v4;
                        if (((uint8_t)(uint64_t)v1 & 1) != 0) {
                            return (uint64_t)v1;
                        }
                        v5 = atomic_cas64(v4, (uint64_t)v1, (uint64_t)v1 | 1);
                        v6 = (uint64_t)v1 == v5;
                        v1 = (struct s_143e0aa10_33 *)(v6 ? (uint64_t)v1 : v5);
                        if (((uint8_t)(uint64_t)v1 & 1) != 0) {
                            return (uint64_t)v1;
                        }
                        v7 = *(uint64_u *)(v2->f0x0_64 + 8);
                        v8 = (uint32_t)v7 & 7;
                        if (__builtin_expect(!!(v8 != 5), 0)) {
                            v9 = v8;
                        } else {
                            if (((uint32_t)v7 & 0xff8) != 0 || (v2->f0x14_8 & 1) != 0) goto L_143e0aef3;
                            v9 = (uint32_t)v2->f0x18_64 & 7;
                        }
                        if (__builtin_expect(!!(v8 == 6 || v9 == 1), 1)) {
                            return v8;
                        }
                    L_143e0aef3:
                        v10 = (void *)a2->f0x8_64;
                        v11 = v10 == NULL;
                        if (!v11) {
                            v12 = (void *)a2->f0x0_64;
                            if ((uint64_t)v12 != (uint64_t)v10 + 2048) {
                                v1 = v12 + 16;
                                a2->f0x0_64 = (uint64_t)v1;
                                goto L_b34;
                            }
                        }
                        if (v11) {
                            sub_145086330(a2);
                            v12 = (void *)a2->f0x0_64;
                        } else {
                            *(uint64_u *)v10 = 127;
                            sub_145086330(a2);
                            v12 = (void *)a2->f0x0_64;
                        }
                        v1 = v12 + 16;
                        a2->f0x0_64 = (uint64_t)v1;
                        goto L_b34;
                    }
                }
                v13 = (void *)((uint64_t)v2 & 0xffffffffffffc000);
                if (*(uint8_t *)(v13 + 10) != 0) {
                    v14 = (struct s_143e0aa10_33 *)sub_143e0e000(a3, v2, a2);
                    if (v14 != v2) {
                        *(ptr_u *)a1 = v14;
                        v15 = ((uint64_t)v14 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)v14 >> 9) & 0x1f) << 3) + 48;
                        v16 = (uint64_t)1 << ((uint8_t)((uint64_t)v14 >> 3) & 0x3f);
                        v1 = *(ptr_u *)v15;
                        for (;;) {
                            if (((uint64_t)v1 & v16) != 0) {
                                return (uint64_t)v1;
                            }
                            v17 = atomic_cas64(v15, (uint64_t)v1, (uint64_t)v1 | v16);
                            v18 = (uint64_t)v1 == v17;
                            v19 = v18 ? (uint64_t)v1 : v17;
                            if ((uint64_t)v1 != v17) {
                                v1 = (struct s_143e0aa10_33 *)v19;
                            } else {
                                break;
                            }
                        }
                        return v19;
                    }
                    sub_143e11a40((void *)a3 + 256, v13);
                    v1 = (struct s_143e0aa10_33 *)(uint64_t)(((uint32_t)(uint64_t)v2 >> 9) & 0x1f);
                    v20 = (uint64_t)v13 + ((uint64_t)v1 << 3) + 48;
                    v21 = *(uint64_u *)v20;
                    if ((v21 >> ((uint64_t)((uint32_t)(uint64_t)v2 >> 3) & 0x3f)) & 1) {
                        return (uint64_t)v1;
                    }
                    *(uint64_u *)v20 = v21 | ((uint64_t)1 << ((uint8_t)((uint64_t)v2 >> 3) & 0x3f));
                    v22 = *(uint64_u *)(v14->f0x0_64 + 8);
                    v23 = (uint32_t)v22 & 7;
                    if (v23 != 5) {
                        v24 = v23;
                    } else {
                        if (((uint32_t)v22 & 0xff8) != 0 || (v14->f0x14_8 & 1) != 0) goto L_143e0ae4c;
                        v24 = (uint32_t)v14->f0x18_64 & 7;
                    }
                    if (__builtin_expect(!!(v24 == 1), 0)) {
                        return (uint64_t)a2;
                    }
                L_143e0ae4c:
                    v25 = (void *)a2->f0x8_64;
                    v26 = v25 == NULL;
                    if (!v26) {
                        v27 = (void *)a2->f0x0_64;
                        if ((uint64_t)v27 != (uint64_t)v25 + 2048) goto L_b60;
                    }
                    if (v26) {
                        sub_145086330(a2);
                        v27 = (void *)a2->f0x0_64;
                    } else {
                        *(uint64_u *)v25 = 127;
                        sub_145086330(a2);
                        v27 = (void *)a2->f0x0_64;
                    }
                L_b60:
                    v1 = v27 + 16;
                    a2->f0x0_64 = (uint64_t)v1;
                    *(ptr_u *)v27 = v14;
                    *(uint64_u *)(v27 + 8) = v22;
                    return (uint64_t)v1;
                }
                v28 = (uint64_t)v13 + ((uint64_t)(((uint32_t)(uint64_t)v2 >> 9) & 0x1f) << 3) + 48;
                v29 = (uint64_t)1 << ((uint8_t)((uint64_t)v2 >> 3) & 0x3f);
                v1 = *(ptr_u *)v28;
                for (;;) {
                    if (__builtin_expect(!!(((uint64_t)v1 & v29) != 0), 1)) {
                        return (uint64_t)v1;
                    }
                    v30 = atomic_cas64(v28, (uint64_t)v1, (uint64_t)v1 | v29);
                    v31 = (uint64_t)v1 == v30;
                    if ((uint64_t)v1 != v30) {
                        v1 = (struct s_143e0aa10_33 *)(v31 ? (uint64_t)v1 : v30);
                    } else {
                        break;
                    }
                }
                v7 = *(uint64_u *)(v2->f0x0_64 + 8);
                v32 = (uint32_t)v7 & 7;
                if (v32 != 5) {
                    v1 = (struct s_143e0aa10_33 *)(uint64_t)v32;
                } else {
                    if (((uint32_t)v7 & 0xff8) != 0 || (v2->f0x14_8 & 1) != 0) goto L_143e0ac26;
                    v1 = (struct s_143e0aa10_33 *)(uint64_t)((uint32_t)v2->f0x18_64 & 7);
                }
                if ((uint32_t)(uint64_t)v1 == 1) {
                    return (uint64_t)v1;
                }
            L_143e0ac26:
                v33 = (void *)a2->f0x8_64;
                v34 = v33 == NULL;
                if (!v34) {
                    v12 = (void *)a2->f0x0_64;
                    if ((uint64_t)v12 != (uint64_t)v33 + 2048) {
                        v1 = v12 + 16;
                        a2->f0x0_64 = (uint64_t)v1;
                        goto L_b34;
                    }
                }
                if (v34) {
                    sub_145086330(a2);
                    v12 = (void *)a2->f0x0_64;
                } else {
                    *(uint64_u *)v33 = 127;
                    sub_145086330(a2);
                    v12 = (void *)a2->f0x0_64;
                }
                v1 = v12 + 16;
                a2->f0x0_64 = (uint64_t)v1;
            L_b34:
                *(ptr_u *)v12 = v2;
                *(uint64_u *)(v12 + 8) = v7;
                return (uint64_t)v1;
            }
        }
        if (__builtin_expect(!!(a3->f0x18d0_64 > (uint64_t)v2 || a3->f0x18d8_64 <= (uint64_t)v2), 0)) {
            return (uint64_t)v1;
        }
        v35 = (uint64_t)a3 + ((int64_t)*(int32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084) << 3) + 6112;
        v36 = *(ptr_u *)v35;
        if (v36 != NULL) {
            v37 = v36->f0x0_64;
            if (v37 <= (uint64_t)v2 && v36->f0x8_64 > (uint64_t)v2) goto L_b92;
        }
        v38 = (void *)a3->f0x1838_64;
        v39 = a3->f0x1834_32;
        if (v39 == 0) {
            v40 = (uint64_t)v38;
        } else {
            v41 = v39;
            v40 = (uint64_t)v38;
            do {
                v42 = v41 >> 1;
                v43 = (void *)(v40 + (v42 << 4));
                v44 = *(uint64_u *)v43;
                v41 = v44 > (uint64_t)v2 ? v42 : ~v42 + v41;
                v40 = v44 <= (uint64_t)v2 ? (uint64_t)v43 + 16 : v40;
            } while ((int64_t)v41 > 0);
        }
        v45 = v40 == ((uint64_t)v39 << 4) + (uint64_t)v38 ? ((uint64_t)(v39 - 1) << 4) + (uint64_t)v38 : v40 - 16;
        for (;;) {
        continue_b44:
            v46 = a3->f0x1820_32;
            if (v46 == 0) {
                sub_141d83dd0((void *)a3 + 6176, v46 << 1);
            } else {
                v47 = *(uint32_u *)(v45 + 8);
                v49 = ((v47 >> 16) ^ v47) * 0x85ebca6b;
                v50 = ((v49 >> 13) ^ v49) * 0xc2b2ae35;
                v48 = v46 - 1;
                v1 = (struct s_143e0aa10_33 *)a3->f0x1828_64;
                v51 = ((v50 >> 16) ^ v50) & v48;
                v52 = (void *)v1 + v51 * 104;
                v53 = *(uint32_u *)v52;
                if (v53 != v47) {
                    v54 = v53;
                    for (;;) {
                        if (v54 == 0) {
                            if (a3->f0x1824_32 == v46 * 75 / 100) {
                                sub_141d83dd0((void *)a3 + 6176, v46 << 1);
                                goto continue_b44;
                            }
                            *(uint32_u *)v52 = v47;
                            a3->f0x1824_32 = a3->f0x1824_32 + 1;
                            v1 = (struct s_143e0aa10_33 *)a3->f0x1828_64;
                            v55 = a3->f0x1820_32;
                            v56 = (uint32_t)(((uint64_t)v52 - (uint64_t)v1) >> 3) * 0xc4ec4ec5;
                            if (v55 == v56) {
                                v57 = v56;
                            } else {
                                v57 = v56;
                                for (;;) {
                                    if (*(uint32_u *)((void *)v1 + (uint64_t)(uint32_t)v57 * 104) != 0) break;
                                    v58 = (uint32_t)v57 + 1;
                                    if (v55 == v58) {
                                        v57 = v55;
                                        break;
                                    }
                                    v57 = v58;
                                }
                            }
                            *(v256_u *)((void *)v1 + (uint64_t)(uint32_t)v57 * 104 + 72) = v256(0, 0, 0, 0);
                            goto break_b90;
                        }
                        v51 = ((uint32_t)(((uint64_t)v52 - (uint64_t)v1 + 104) >> 3) * 0xc4ec4ec5) & v48;
                        v52 = (void *)v1 + v51 * 104;
                        v59 = *(uint32_u *)v52;
                        if (v59 == v47) break;
                        v54 = v59;
                    }
                }
                for (;;) {
                    if (__builtin_expect(!!(v46 == (uint32_t)v51), 1)) {
                        v57 = v46;
                        goto break_b90;
                    }
                    v57 = (uint32_t)v51;
                    if (*(uint32_u *)((void *)v1 + v57 * 104) != 0) goto break_b90;
                    v51 = (uint32_t)v51 + 1;
                }
            }
        }
    break_b90:
        v60 = (void *)v1 + (uint64_t)(uint32_t)v57 * 104;
        v36 = v60 + 8;
        *(ptr_u *)v35 = v36;
        v37 = v36->f0x0_64;
        if (v37 > (uint64_t)v2 || *(uint64_u *)(v60 + 16) <= (uint64_t)v2) {
            return (uint64_t)v1;
        }
    L_b92:
        v61 = v36->f0x18_64;
        v1 = (struct s_143e0aa10_33 *)(((uint64_t)v2 - v37) / v61);
        v62 = (uint64_t)((uint32_t)(uint64_t)v1 >> 5) << 2;
        if (!((*(uint32_u *)(v36->f0x40_64 + v62) >> ((uint32_t)(uint64_t)v1 & 0x1f)) & 1) || (v63 = v36->f0x26_8, v64 = v36->f0x24_16, (uint64_t)v2 != (-v63 & (v63 + (v37 + v64 + (uint32_t)(uint64_t)v1 * v61) - 1)) - v64)) {
            return (uint64_t)v1;
        }
        v65 = (uint32_t)1 << ((uint8_t)(uint64_t)v1 & 0x1f);
        v66 = v36->f0x50_64 + v62;
        if ((*(uint32_u *)v66 & v65) != 0) {
            return v65;
        }
        v67 = atomic_or32(v66, v65);
        v68 = v36->f0x28_64;
        v69 = (uint32_t)v68 & 7;
        if (v69 == 1) {
            return v69;
        }
        v70 = (void *)a2->f0x8_64;
        v71 = v70 == NULL;
        if (!v71) {
            v72 = (void *)a2->f0x0_64;
            if ((uint64_t)v72 != (uint64_t)v70 + 2048) goto L_b98;
        }
        if (v71) {
            sub_145086330(a2);
            v72 = (void *)a2->f0x0_64;
        } else {
            *(uint64_u *)v70 = 127;
            sub_145086330(a2);
            v72 = (void *)a2->f0x0_64;
        }
    L_b98:
        v1 = v72 + 16;
        a2->f0x0_64 = (uint64_t)v1;
        *(ptr_u *)v72 = v2;
        *(uint64_u *)(v72 + 8) = v68;
        return (uint64_t)v1;
    }
    if (a3->f0x50_64 <= (uint64_t)v2 || a3->f0x48_64 > (uint64_t)v2) {
        return (uint64_t)v1;
    }
    v1 = (struct s_143e0aa10_33 *)v2->f0x0_64;
    if (((uint8_t)(uint64_t)v1 & 2) != 0) {
        return (uint64_t)v1;
    }
    if (((uint8_t)(uint64_t)v1 & 1) != 0) {
        v1 = (struct s_143e0aa10_33 *)((uint64_t)v1 & 0xfffffffffffffff8);
        *(ptr_u *)a1 = v1;
        return (uint64_t)v1;
    }
    v1 = (struct s_143e0aa10_33 *)sub_143e0e000(a3, v2, a2);
    if (v1 == v2) {
        return (uint64_t)v1;
    }
    *(ptr_u *)a1 = v1;
    v73 = ((uint64_t)v1 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)v1 >> 9) & 0x1f) << 3) + 48;
    v74 = (uint64_t)1 << ((uint8_t)((uint64_t)v1 >> 3) & 0x3f);
    v1 = *(ptr_u *)v73;
    for (;;) {
        if (((uint64_t)v1 & v74) != 0) {
            return (uint64_t)v1;
        }
        v75 = atomic_cas64(v73, (uint64_t)v1, (uint64_t)v1 | v74);
        v76 = (uint64_t)v1 == v75;
        v77 = v76 ? (uint64_t)v1 : v75;
        if ((uint64_t)v1 != v75) {
            v1 = (struct s_143e0aa10_33 *)v77;
        } else {
            break;
        }
    }
    return v77;
}

uint64_t sub_143e0b0e0(struct s_143e0e3b0_0 *a1, void *a2, uint64_t a3, struct s_143e0e3b0_3 *a4)
{
    return sub_143e0e3b0(a1, *(uint64_u *)a2, a3, a4);
}

int8_t sub_143e0b0f0(struct s_143e0b130_0 *a1, struct s_143e0b0f0_1 *a2)
{
    if (a2->f0xa00_64 == 0) {
        return sub_143e0b120(a1, a2);
    }
    return sub_143e0b110(a1, a2);
}

int8_t sub_143e0b110(struct s_143e0e340_0 *a1, struct s_143e0e3b0_3 *a2)
{
    return sub_143e0e340(a1, a2);
}

int8_t sub_143e0b120(struct s_143e0b130_0 *a1, struct s_143e0b1a0_3 *a2)
{
    return sub_143e0b130(a1, a2);
}

int8_t sub_143e0b130(struct s_143e0b130_0 *a1, struct s_143e0b1a0_3 *a2)
{
    uint64_t rax;
    uint64_t v1, v3;
    struct s_143e0b1a0_0 *v2;
    uint8_t v4;
    uint8_t local_30[16];

    if (a1->f0x8_64 == 0) {
        return 1;
    }
    v1 = 0;
    for (;;) {
        ((void (*)(FD_ANYARGS))sub_145085f20)(a1, local_30,   &rax);
        v2 = *(ptr_u *)local_30;
        if (v2 == NULL) break;
        v3 = *(uint64_u *)&local_30[8];
        prefetch_t0((uint64_t)v2 + 8);
        sub_143e0b1a0(v2, v3, a1, a2);
        v4 = v1 < 63;
        if (v1 > 62) {
            return v4;
        }
        if (a1->f0x8_64 == 0) {
            return v4;
        }
        v1 = v1 + 1;
    }
    return 1;
}

void sub_143e0b1a0(struct s_143e0b1a0_0 *a1, uint64_t a2, struct s_143e0b1a0_2 *a3, struct s_143e0b1a0_3 *a4)
{
    uint64_t v1, v2, v4, v5, v6, v8, v9, v10, v11, v12, v13, v15, v18, v19, v20, v21, v29, v30, v32, v35,
        v36, v37, v39, v40, v46, v47, v53, v58, v60, v61, v62, v64, v68, v69, v70, v71, v72, v73, v74,
        v76, v77, v78, v79, v81, v82, v84, v85, v86, v88, v91, v92, v93, v95, v96, v102, v103, v109, v114,
        v116, v117, v118, v120, v122, v123, v124, v125, v126, v127, v128, v136, v137, v138, v144, v145,
        v146, v147, v148, v149, v150, v152, v154, v155, v156, v158, v159, v160, v162, v163, v165, v166,
        v168, v171, v172, v173, v175, v176, v182, v183, v189, v194, v196, v197, v198, v200, v202, v203,
        v204, v205, v206, v207, v208, v216, v217, v218, v224, v225, v226, v227, v228, v229, v230, v233,
        v234, v235, v236, v238, v239, v240, v242, v243, v244, v245, v246, v247, v249, v252, v253, v254,
        v255, v263, v265, v268, v269, v270, v272, v273, v279, v280, v286, v290, v292, v293, v294, v296,
        v300, v301, v302, v303, v304, v305, v306, v308, v309, v310, v311, v313, v314, v315, v316, v317,
        v318, v320, v323, v324, v325, v326, v334, v335, v337, v340, v341, v342, v344, v345, v351, v352,
        v358, v362, v364, v365, v366, v368, v372, v373, v375, v376, v377, v378, v380, v381, v384, v385,
        v386, v387, v388, v389, v391, v394, v395, v396, v397, v405, v406, v408, v411, v412, v413, v415,
        v416, v422, v423, v429, v433, v435, v436, v437, v439, v443, v444, v446, v447, v448, v449, v452,
        v453, v454, v456, v457, v458, v459, v460, v461, v463, v466, v467, v468, v469, v471, v477, v478,
        v480, v483, v484, v485, v487, v488, v494, v495, v501, v506, v508, v509, v510, v512, v517, v518,
        v520, v521, v522, v523;
    void *v3, *v25, *v27, *v28, *v33, *v38, *v48, *v57, *v66, *v80, *v89, *v94, *v104, *v113, *v132, *v134,
        *v135, *v142, *v161, *v169, *v174, *v184, *v193, *v212, *v214, *v215, *v222, *v237, *v259, *v261,
        *v262, *v266, *v271, *v281, *v289, *v298, *v330, *v332, *v333, *v338, *v343, *v353, *v361, *v370,
        *v401, *v403, *v404, *v409, *v414, *v424, *v432, *v441, *v474, *v476, *v481, *v486, *v496, *v505,
        *v514, *v516;
    struct s_143e0b1a0_34 *v7, *v83, *v164, *v241, *v312, *v374, *v383, *v445, *v455, *v519;
    bool v14, v22, v26, v67, v75, v129, v133, v139, v143, v151, v209, v213, v219, v223, v231, v248, v256,
        v260, v299, v307, v319, v327, v331, v371, v379, v390, v398, v402, v442, v450, v462, v470, v475,
        v515, v524;
    uint32_t v16, v17, v23, v24, v34, v41, v42, v43, v44, v45, v49, v50, v51, v52, v54, v55, v56, v59,
        v63, v65, v90, v97, v98, v99, v100, v101, v105, v106, v107, v108, v110, v111, v112, v115, v119,
        v121, v130, v131, v140, v141, v153, v157, v170, v177, v178, v179, v180, v181, v185, v186, v187,
        v188, v190, v191, v192, v195, v199, v201, v210, v211, v220, v221, v232, v250, v251, v257, v258,
        v267, v274, v275, v276, v277, v278, v282, v283, v284, v285, v287, v288, v291, v295, v297, v321,
        v322, v328, v329, v339, v346, v347, v348, v349, v350, v354, v355, v356, v357, v359, v360, v363,
        v367, v369, v382, v392, v393, v399, v400, v410, v417, v418, v419, v420, v421, v425, v426, v427,
        v428, v430, v431, v434, v438, v440, v451, v464, v465, v472, v473, v482, v489, v490, v491, v492,
        v493, v497, v498, v499, v500, v502, v503, v504, v507, v511, v513;
    struct s_143e0b1a0_36 *v31;
    struct s_143e0b1a0_39 *v87;
    struct s_143e0b1a0_42 *v167;
    struct s_143e0b1a0_41 *v264;
    struct s_143e0b1a0_40 *v336;
    struct s_143e0b1a0_37 *v407;
    struct s_143e0b1a0_38 *v479;
    uint64_t local_70;

    v1 = (uint64_t)((uint32_t)a2 & 7) - 2;
    if (__builtin_expect(!!(v1 > 3), 0)) {
        return;
    }
    switch (v1) {
    case 0:
        v2 = (a2 >> 3) & 0xfffffffffffffff;
        if (__builtin_expect(!!(v2 == 0), 1)) {
            return;
        }
        v3 = (void *)a1 + 8;
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084;
        v5 = 0;
        do {
            v6 = (uint64_t)v3 + (v5 << 3);
            v7 = *(ptr_u *)v6;
            if (v7 == NULL) goto continue_b37;
            v8 = *(uint64_u *)&g_14abce178;
            if (((v8 + 0x1fffff >= (uint64_t)v7) & (v8 <= (uint64_t)v7)) != 1) {
                if (v8 <= (uint64_t)v7) {
                    if (v8 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > (uint64_t)v7) {
                        v9 = v7->f0x0_64;
                        if (((uint8_t)v9 & 1) != 0) {
                            *(uint64_u *)v6 = v9 & 0xfffffffffffffff8;
                            goto continue_b37;
                        }
                        v10 = (uint64_t)v7 - *(uint64_u *)&g_1498c41b0;
                        if (v10 <= 0xffffff && (*(uint32_u *)(g_1498c41b8 + (v10 >> 21 << 2)) >> (((uint32_t)v10 >> 16) & 0x1f)) & 1) {
                            v11 = (uint64_t)v7 - *(uint64_u *)((void *)v7 - 8) + 8;
                            v12 = *(uint64_u *)v11;
                            if (((uint8_t)v12 & 1) != 0) goto continue_b37;
                            v13 = atomic_cas64(v11, v12, v12 | 1);
                            v14 = v12 == v13;
                            if (((uint8_t)(v14 ? v12 : v13) & 1) != 0) goto continue_b37;
                            v15 = *(uint64_u *)(v7->f0x0_64 + 8);
                            v16 = (uint32_t)v15 & 7;
                            if (v16 != 5) {
                                v17 = v16;
                            } else {
                                if (((uint32_t)v15 & 0xff8) != 0 || (v7->f0x14_8 & 1) != 0) goto L_b80;
                                v17 = (uint32_t)v7->f0x18_64 & 7;
                            }
                            if (v16 == 6 || v17 == 1) goto continue_b37;
                            goto L_b80;
                        }
                        v18 = ((uint64_t)v7 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)v7 >> 9) & 0x1f) << 3) + 48;
                        v19 = (uint64_t)1 << ((uint8_t)((uint64_t)v7 >> 3) & 0x3f);
                        v20 = *(uint64_u *)v18;
                        for (;;) {
                            if ((v20 & v19) != 0) goto continue_b37;
                            v21 = atomic_cas64(v18, v20, v20 | v19);
                            v22 = v20 == v21;
                            if (v20 == v21) {
                                v15 = *(uint64_u *)(v7->f0x0_64 + 8);
                                v23 = (uint32_t)v15 & 7;
                                if (v23 != 5) {
                                    v24 = v23;
                                } else if (((uint32_t)v15 & 0xff8) != 0) {
                                    v24 = 0;
                                } else if ((v7->f0x14_8 & 1) != 0) {
                                    v24 = 0;
                                } else {
                                    v24 = (uint32_t)v7->f0x18_64 & 7;
                                }
                                if (v24 == 1) goto continue_b37;
                                v25 = (void *)a3->f0x8_64;
                                v26 = v25 == NULL;
                                if (!v26) {
                                    v27 = (void *)a3->f0x0_64;
                                    if ((uint64_t)v27 != (uint64_t)v25 + 2048) {
                                        v28 = v27 + 16;
                                        goto L_b31;
                                    }
                                }
                                if (v26) {
                                    sub_145086330(a3);
                                    v27 = (void *)a3->f0x0_64;
                                } else {
                                    *(uint64_u *)v25 = 127;
                                    sub_145086330(a3);
                                    v27 = (void *)a3->f0x0_64;
                                }
                                v28 = v27 + 16;
                                goto L_b31;
                            }
                            v20 = v22 ? v20 : v21;
                        }
                    }
                }
                if (a4->f0x18d0_64 > (uint64_t)v7 || a4->f0x18d8_64 <= (uint64_t)v7) goto continue_b37;
                v29 = *(int32_u *)v4;
                v30 = (uint64_t)a4 + (v29 << 3) + 6112;
                v31 = *(ptr_u *)v30;
                if (v31 != NULL) {
                    v32 = v31->f0x0_64;
                    if (v32 <= (uint64_t)v7 && v31->f0x8_64 > (uint64_t)v7) goto L_b64;
                }
                local_70 = v29;
                v33 = (void *)a4->f0x1838_64;
                v34 = a4->f0x1834_32;
                if (__builtin_expect(!!(v34 == 0), 0)) {
                    v35 = (uint64_t)v33;
                } else {
                    v36 = v34;
                    v35 = (uint64_t)v33;
                    do {
                        v37 = v36 >> 1;
                        v38 = (void *)(v35 + (v37 << 4));
                        v39 = *(uint64_u *)v38;
                        v36 = v39 > (uint64_t)v7 ? v37 : ~v37 + v36;
                        v35 = v39 <= (uint64_t)v7 ? (uint64_t)v38 + 16 : v35;
                    } while ((int64_t)v36 > 0);
                }
                v40 = v35 == ((uint64_t)v34 << 4) + (uint64_t)v33 ? ((uint64_t)(v34 - 1) << 4) + (uint64_t)v33 : v35 - 16;
                for (;;) {
                continue_b48:
                    v41 = a4->f0x1820_32;
                    if (v41 != 0) {
                        v42 = *(uint32_u *)(v40 + 8);
                        v43 = v41 - 1;
                        v44 = ((v42 >> 16) ^ v42) * 0x85ebca6b;
                        v45 = ((v44 >> 13) ^ v44) * 0xc2b2ae35;
                        v46 = a4->f0x1828_64;
                        v47 = ((v45 >> 16) ^ v45) & v43;
                        v48 = (void *)(v46 + v47 * 104);
                        v49 = *(uint32_u *)v48;
                        if (v49 != v42) {
                            v50 = v49;
                            for (;;) {
                                if (v50 == 0) {
                                    if (a4->f0x1824_32 == v41 * 75 / 100) {
                                        sub_141d83dd0((void *)a4 + 6176, v41 << 1);
                                        goto continue_b48;
                                    }
                                    *(uint32_u *)v48 = v42;
                                    a4->f0x1824_32 = a4->f0x1824_32 + 1;
                                    v46 = a4->f0x1828_64;
                                    v51 = a4->f0x1820_32;
                                    v52 = (uint32_t)(((uint64_t)v48 - v46) >> 3) * 0xc4ec4ec5;
                                    if (v51 == v52) {
                                        v53 = v52;
                                    } else {
                                        v53 = v52;
                                        for (;;) {
                                            if (*(uint32_u *)(v46 + (uint64_t)(uint32_t)v53 * 104) != 0) break;
                                            v54 = (uint32_t)v53 + 1;
                                            if (v51 == v54) {
                                                v53 = v51;
                                                break;
                                            }
                                            v53 = v54;
                                        }
                                    }
                                    *(v256_u *)(v46 + (uint64_t)(uint32_t)v53 * 104 + 72) = v256(0, 0, 0, 0);
                                    goto break_b62;
                                }
                                v47 = ((uint32_t)(((uint64_t)v48 - v46 + 104) >> 3) * 0xc4ec4ec5) & v43;
                                v48 = (void *)(v46 + v47 * 104);
                                v55 = *(uint32_u *)v48;
                                if (v55 == v42) break;
                                v50 = v55;
                            }
                        }
                        if (v41 == (uint32_t)v47) {
                            v53 = v41;
                            break;
                        }
                        for (;;) {
                            v53 = (uint32_t)v47;
                            if (*(uint32_u *)(v46 + v53 * 104) != 0) break;
                            v56 = (uint32_t)v47 + 1;
                            if (v41 == v56) {
                                v53 = v41;
                                goto break_b62;
                            }
                            v47 = v56;
                        }
                        break;
                    }
                    sub_141d83dd0((void *)a4 + 6176, v41 << 1);
                }
            break_b62:
                v57 = (void *)(v46 + (uint64_t)(uint32_t)v53 * 104);
                v31 = v57 + 8;
                *(ptr_u *)v30 = v31;
                v32 = v31->f0x0_64;
                if (v32 > (uint64_t)v7 || *(uint64_u *)(v57 + 16) <= (uint64_t)v7) goto continue_b37;
            L_b64:
                v58 = v31->f0x18_64;
                v59 = ((uint64_t)v7 - v32) / v58;
                v60 = (uint64_t)(v59 >> 5) << 2;
                if (!((*(uint32_u *)(v31->f0x40_64 + v60) >> (v59 & 0x1f)) & 1)) goto continue_b37;
                v61 = v31->f0x26_8;
                v62 = v31->f0x24_16;
                if ((uint64_t)v7 != (-v61 & (v61 + (v32 + v62 + v59 * v58) - 1)) - v62) goto continue_b37;
                v63 = (uint32_t)1 << ((uint8_t)v59 & 0x1f);
                v64 = v31->f0x50_64 + v60;
                if ((*(uint32_u *)v64 & v63) != 0) goto continue_b37;
                v65 = atomic_or32(v64, v63);
                v15 = v31->f0x28_64;
                if (((uint32_t)v15 & 7) == 1) goto continue_b37;
            L_b80:
                v66 = (void *)a3->f0x8_64;
                v67 = v66 == NULL;
                if (!v67) {
                    v27 = (void *)a3->f0x0_64;
                    if ((uint64_t)v27 != (uint64_t)v66 + 2048) {
                        v28 = v27 + 16;
                        goto L_b31;
                    }
                }
                if (v67) {
                    sub_145086330(a3);
                    v27 = (void *)a3->f0x0_64;
                } else {
                    *(uint64_u *)v66 = 127;
                    sub_145086330(a3);
                    v27 = (void *)a3->f0x0_64;
                }
                v28 = v27 + 16;
            L_b31:
                a3->f0x0_64 = (uint64_t)v28;
                *(ptr_u *)v27 = v7;
                *(uint64_u *)(v27 + 8) = v15;
            } else {
                if (a4->f0x50_64 <= (uint64_t)v7 || a4->f0x48_64 > (uint64_t)v7) goto continue_b37;
                v68 = v7->f0x0_64;
                if (((uint8_t)v68 & 2) == 0) {
                    if (!(((uint8_t)v68 & 1) != 0)) {
                        v70 = sub_143e0e000(a4, v7, a3);
                        if (v70 != (uint64_t)v7) {
                            *(uint64_u *)v6 = v70;
                            v71 = (v70 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)v70 >> 9) & 0x1f) << 3) + 48;
                            v72 = (uint64_t)1 << ((uint8_t)(v70 >> 3) & 0x3f);
                            v73 = *(uint64_u *)v71;
                            for (;;) {
                                if ((v73 & v72) != 0) goto continue_b37;
                                v74 = atomic_cas64(v71, v73, v73 | v72);
                                v75 = v73 == v74;
                                if (v73 == v74) goto continue_b37;
                                v73 = v75 ? v73 : v74;
                            }
                        }
                        v8 = *(uint64_u *)&g_14abce178;
                    } else {
                        v69 = v68 & 0xfffffffffffffff8;
                        *(uint64_u *)v6 = v69;
                        v8 = *(uint64_u *)&g_14abce178;
                        if (((v8 + 0x1fffff >= v69) & (v8 <= v69)) != 1) goto continue_b37;
                    }
                }
                if (((v8 <= v6) & (v8 + 0x1fffff >= v6)) != 0 || v8 > v6) goto continue_b37;
                if (v8 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v6) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((v6 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                }
            }
        continue_b37:
            v5 = v5 + 1;
        } while (v5 != v2);
        break;
    case 1:
        v76 = 1;
        goto L_b188;
    case 2:
        v77 = ((uint32_t)a2 >> 16) & 0x3ff;
        v78 = (a2 >> 26) & 0x3ff;
        v79 = sub_1406e0920(a2);
        if (__builtin_expect(!!(v77 > v78), 1)) {
            return;
        }
        v80 = (void *)a1 + 8;
        v81 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084;
        for (;;) {
            if (!((*(uint64_u *)(v79 + (v77 >> 6 << 3)) >> (v77 & 0x3f)) & 1)) goto continue_b314;
            v82 = (uint64_t)v80 + (v77 << 3);
            v83 = *(ptr_u *)v82;
            if (v83 == NULL) goto continue_b314;
            v84 = *(uint64_u *)&g_14abce178;
            if (__builtin_expect(!!(((v84 + 0x1fffff >= (uint64_t)v83) & (v84 <= (uint64_t)v83)) != 1), 0)) {
                if (__builtin_expect(!!(v84 > (uint64_t)v83 || v84 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= (uint64_t)v83), 0)) {
                    if (a4->f0x18d0_64 > (uint64_t)v83 || a4->f0x18d8_64 <= (uint64_t)v83) goto continue_b314;
                    v85 = *(int32_u *)v81;
                    v86 = (uint64_t)a4 + (v85 << 3) + 6112;
                    v87 = *(ptr_u *)v86;
                    if (v87 != NULL) {
                        v88 = v87->f0x0_64;
                        if (v88 <= (uint64_t)v83 && v87->f0x8_64 > (uint64_t)v83) goto L_b341;
                    }
                    local_70 = v85;
                    v89 = (void *)a4->f0x1838_64;
                    v90 = a4->f0x1834_32;
                    if (v90 == 0) {
                        v91 = (uint64_t)v89;
                    } else {
                        v92 = v90;
                        v91 = (uint64_t)v89;
                        do {
                            v93 = v92 >> 1;
                            v94 = (void *)(v91 + (v93 << 4));
                            v95 = *(uint64_u *)v94;
                            v92 = v95 > (uint64_t)v83 ? v93 : ~v93 + v92;
                            v91 = v95 <= (uint64_t)v83 ? (uint64_t)v94 + 16 : v91;
                        } while ((int64_t)v92 > 0);
                    }
                    v96 = v91 == ((uint64_t)v90 << 4) + (uint64_t)v89 ? ((uint64_t)(v90 - 1) << 4) + (uint64_t)v89 : v91 - 16;
                    for (;;) {
                    continue_b325:
                        v97 = a4->f0x1820_32;
                        if (v97 != 0) {
                            v98 = *(uint32_u *)(v96 + 8);
                            v99 = v97 - 1;
                            v100 = ((v98 >> 16) ^ v98) * 0x85ebca6b;
                            v101 = ((v100 >> 13) ^ v100) * 0xc2b2ae35;
                            v102 = a4->f0x1828_64;
                            v103 = ((v101 >> 16) ^ v101) & v99;
                            v104 = (void *)(v102 + v103 * 104);
                            v105 = *(uint32_u *)v104;
                            if (v105 != v98) {
                                v106 = v105;
                                for (;;) {
                                    if (v106 == 0) {
                                        if (a4->f0x1824_32 == v97 * 75 / 100) {
                                            sub_141d83dd0((void *)a4 + 6176, v97 << 1);
                                            goto continue_b325;
                                        }
                                        *(uint32_u *)v104 = v98;
                                        a4->f0x1824_32 = a4->f0x1824_32 + 1;
                                        v102 = a4->f0x1828_64;
                                        v107 = a4->f0x1820_32;
                                        v108 = (uint32_t)(((uint64_t)v104 - v102) >> 3) * 0xc4ec4ec5;
                                        if (v107 == v108) {
                                            v109 = v108;
                                        } else {
                                            v109 = v108;
                                            for (;;) {
                                                if (*(uint32_u *)(v102 + (uint64_t)(uint32_t)v109 * 104) != 0) break;
                                                v110 = (uint32_t)v109 + 1;
                                                if (v107 == v110) {
                                                    v109 = v107;
                                                    break;
                                                }
                                                v109 = v110;
                                            }
                                        }
                                        *(v256_u *)(v102 + (uint64_t)(uint32_t)v109 * 104 + 72) = v256(0, 0, 0, 0);
                                        goto break_b339;
                                    }
                                    v103 = ((uint32_t)(((uint64_t)v104 - v102 + 104) >> 3) * 0xc4ec4ec5) & v99;
                                    v104 = (void *)(v102 + v103 * 104);
                                    v111 = *(uint32_u *)v104;
                                    if (v111 == v98) break;
                                    v106 = v111;
                                }
                            }
                            if (v97 == (uint32_t)v103) {
                                v109 = v97;
                                break;
                            }
                            for (;;) {
                                v109 = (uint32_t)v103;
                                if (*(uint32_u *)(v102 + v109 * 104) != 0) break;
                                v112 = (uint32_t)v103 + 1;
                                if (v97 == v112) {
                                    v109 = v97;
                                    goto break_b339;
                                }
                                v103 = v112;
                            }
                            break;
                        }
                        sub_141d83dd0((void *)a4 + 6176, v97 << 1);
                    }
                break_b339:
                    v113 = (void *)(v102 + (uint64_t)(uint32_t)v109 * 104);
                    v87 = v113 + 8;
                    *(ptr_u *)v86 = v87;
                    v88 = v87->f0x0_64;
                    if (v88 > (uint64_t)v83 || *(uint64_u *)(v113 + 16) <= (uint64_t)v83) goto continue_b314;
                L_b341:
                    v114 = v87->f0x18_64;
                    v115 = ((uint64_t)v83 - v88) / v114;
                    v116 = (uint64_t)(v115 >> 5) << 2;
                    if (!((*(uint32_u *)(v87->f0x40_64 + v116) >> (v115 & 0x1f)) & 1)) goto continue_b314;
                    v117 = v87->f0x26_8;
                    v118 = v87->f0x24_16;
                    if ((uint64_t)v83 != (-v117 & (v117 + (v88 + v118 + v115 * v114) - 1)) - v118) goto continue_b314;
                    v119 = (uint32_t)1 << ((uint8_t)v115 & 0x1f);
                    v120 = v87->f0x50_64 + v116;
                    if ((*(uint32_u *)v120 & v119) != 0) goto continue_b314;
                    v121 = atomic_or32(v120, v119);
                    v122 = v87->f0x28_64;
                    if (((uint32_t)v122 & 7) == 1) goto continue_b314;
                } else {
                    v123 = v83->f0x0_64;
                    if (((uint8_t)v123 & 1) != 0) {
                        *(uint64_u *)v82 = v123 & 0xfffffffffffffff8;
                        goto continue_b314;
                    }
                    v124 = (uint64_t)v83 - *(uint64_u *)&g_1498c41b0;
                    if (__builtin_expect(!!(v124 > 0xffffff || !((*(uint32_u *)(g_1498c41b8 + (v124 >> 21 << 2)) >> (((uint32_t)v124 >> 16) & 0x1f)) & 1)), 1)) {
                        v125 = ((uint64_t)v83 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)v83 >> 9) & 0x1f) << 3) + 48;
                        v126 = (uint64_t)1 << ((uint8_t)((uint64_t)v83 >> 3) & 0x3f);
                        v127 = *(uint64_u *)v125;
                        for (;;) {
                            if ((v127 & v126) != 0) goto continue_b314;
                            v128 = atomic_cas64(v125, v127, v127 | v126);
                            v129 = v127 == v128;
                            if (v127 == v128) {
                                v122 = *(uint64_u *)(v83->f0x0_64 + 8);
                                v130 = (uint32_t)v122 & 7;
                                if (v130 != 5) {
                                    v131 = v130;
                                } else if (((uint32_t)v122 & 0xff8) != 0) {
                                    v131 = 0;
                                } else if ((v83->f0x14_8 & 1) != 0) {
                                    v131 = 0;
                                } else {
                                    v131 = (uint32_t)v83->f0x18_64 & 7;
                                }
                                if (v131 == 1) goto continue_b314;
                                v132 = (void *)a3->f0x8_64;
                                v133 = v132 == NULL;
                                if (!v133) {
                                    v134 = (void *)a3->f0x0_64;
                                    if ((uint64_t)v134 != (uint64_t)v132 + 2048) {
                                        v135 = v134 + 16;
                                        goto L_b308;
                                    }
                                }
                                if (v133) {
                                    sub_145086330(a3);
                                    v134 = (void *)a3->f0x0_64;
                                } else {
                                    *(uint64_u *)v132 = 127;
                                    sub_145086330(a3);
                                    v134 = (void *)a3->f0x0_64;
                                }
                                v135 = v134 + 16;
                                goto L_b308;
                            }
                            v127 = v129 ? v127 : v128;
                        }
                    }
                    v136 = (uint64_t)v83 - *(uint64_u *)((void *)v83 - 8) + 8;
                    v137 = *(uint64_u *)v136;
                    if (((uint8_t)v137 & 1) != 0) goto continue_b314;
                    v138 = atomic_cas64(v136, v137, v137 | 1);
                    v139 = v137 == v138;
                    if (((uint8_t)(v139 ? v137 : v138) & 1) != 0) goto continue_b314;
                    v122 = *(uint64_u *)(v83->f0x0_64 + 8);
                    v140 = (uint32_t)v122 & 7;
                    if (v140 != 5) {
                        v141 = v140;
                    } else {
                        if (((uint32_t)v122 & 0xff8) != 0 || (v83->f0x14_8 & 1) != 0) goto L_b357;
                        v141 = (uint32_t)v83->f0x18_64 & 7;
                    }
                    if (v140 == 6 || v141 == 1) goto continue_b314;
                }
            L_b357:
                v142 = (void *)a3->f0x8_64;
                v143 = v142 == NULL;
                if (!v143) {
                    v134 = (void *)a3->f0x0_64;
                    if ((uint64_t)v134 != (uint64_t)v142 + 2048) {
                        v135 = v134 + 16;
                        goto L_b308;
                    }
                }
                if (v143) {
                    sub_145086330(a3);
                    v134 = (void *)a3->f0x0_64;
                } else {
                    *(uint64_u *)v142 = 127;
                    sub_145086330(a3);
                    v134 = (void *)a3->f0x0_64;
                }
                v135 = v134 + 16;
            L_b308:
                a3->f0x0_64 = (uint64_t)v135;
                *(ptr_u *)v134 = v83;
                *(uint64_u *)(v134 + 8) = v122;
            } else {
                if (a4->f0x50_64 <= (uint64_t)v83 || a4->f0x48_64 > (uint64_t)v83) goto continue_b314;
                v144 = v83->f0x0_64;
                if (((uint8_t)v144 & 2) == 0) {
                    if (__builtin_expect(!!(((uint8_t)v144 & 1) != 0), 0)) {
                        v145 = v144 & 0xfffffffffffffff8;
                        *(uint64_u *)v82 = v145;
                        v84 = *(uint64_u *)&g_14abce178;
                        if (((v84 + 0x1fffff >= v145) & (v84 <= v145)) != 1) goto continue_b314;
                    } else {
                        v146 = sub_143e0e000(a4, v83, a3);
                        if (__builtin_expect(!!(v146 != (uint64_t)v83), 1)) {
                            *(uint64_u *)v82 = v146;
                            v147 = (v146 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)v146 >> 9) & 0x1f) << 3) + 48;
                            v148 = (uint64_t)1 << ((uint8_t)(v146 >> 3) & 0x3f);
                            v149 = *(uint64_u *)v147;
                            for (;;) {
                                if ((v149 & v148) != 0) goto continue_b314;
                                v150 = atomic_cas64(v147, v149, v149 | v148);
                                v151 = v149 == v150;
                                if (v149 == v150) goto continue_b314;
                                v149 = v151 ? v149 : v150;
                            }
                        }
                        v84 = *(uint64_u *)&g_14abce178;
                    }
                }
                if (((v84 <= v82) & (v84 + 0x1fffff >= v82)) == 0 && v84 <= v82 && v84 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v82) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((v82 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                }
            }
        continue_b314:
            if (v77 != v78) {
                v77 = v77 + 1;
            } else {
                break;
            }
        }
        break;
    case 3:
        if (__builtin_expect(!!(((uint32_t)a2 & 0xff8) != 0), 1)) {
            v76 = 3;
            goto L_b188;
        }
        if (__builtin_expect(!!((a1->f0x14_8 & 1) == 0), 0)) {
            v152 = a1->f0x18_64;
            v153 = (uint32_t)v152 & 7;
            if (__builtin_expect(!!(v153 == 4), 0)) {
                v154 = ((uint32_t)v152 >> 3) & 0x1fff;
                v155 = sub_1406e0920(v152);
                v156 = a1->f0x8_32 * v154;
                if (__builtin_expect(!!(v156 == 0), 1)) {
                    return;
                }
                v157 = ((uint32_t)v152 >> 16) & 0x3ff;
                v158 = (v152 >> 26) & 0x3ff;
                if (__builtin_expect(!!(v157 > (uint32_t)v158), 1)) {
                    return;
                }
                v159 = (uint64_t)a1 + (v156 << 3) + 40;
                v160 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084;
                v161 = (void *)a1 + 40;
                do {
                    v162 = v157;
                    for (;;) {
                        if (!((*(uint64_u *)(v155 + (v162 >> 6 << 3)) >> (v162 & 0x3f)) & 1)) goto continue_b594;
                        v163 = (uint64_t)v161 + (v162 << 3);
                        v164 = *(ptr_u *)v163;
                        if (v164 == NULL) goto continue_b594;
                        v165 = *(uint64_u *)&g_14abce178;
                        if (__builtin_expect(!!(((v165 + 0x1fffff >= (uint64_t)v164) & (v165 <= (uint64_t)v164)) != 1), 0)) {
                            if (v165 > (uint64_t)v164 || v165 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= (uint64_t)v164) {
                                if (a4->f0x18d0_64 > (uint64_t)v164 || a4->f0x18d8_64 <= (uint64_t)v164) goto continue_b594;
                                v166 = (uint64_t)a4 + ((int64_t)*(int32_u *)v160 << 3) + 6112;
                                v167 = *(ptr_u *)v166;
                                if (v167 != NULL) {
                                    v168 = v167->f0x0_64;
                                    if (v168 <= (uint64_t)v164 && v167->f0x8_64 > (uint64_t)v164) goto L_b621;
                                }
                                v169 = (void *)a4->f0x1838_64;
                                v170 = a4->f0x1834_32;
                                if (__builtin_expect(!!(v170 == 0), 1)) {
                                    v171 = (uint64_t)v169;
                                } else {
                                    v172 = v170;
                                    v171 = (uint64_t)v169;
                                    do {
                                        v173 = v172 >> 1;
                                        v174 = (void *)(v171 + (v173 << 4));
                                        v175 = *(uint64_u *)v174;
                                        v172 = v175 > (uint64_t)v164 ? v173 : ~v173 + v172;
                                        v171 = v175 <= (uint64_t)v164 ? (uint64_t)v174 + 16 : v171;
                                    } while ((int64_t)v172 > 0);
                                }
                                v176 = v171 == ((uint64_t)v170 << 4) + (uint64_t)v169 ? ((uint64_t)(v170 - 1) << 4) + (uint64_t)v169 : v171 - 16;
                                for (;;) {
                                continue_b605:
                                    v177 = a4->f0x1820_32;
                                    if (v177 != 0) {
                                        v178 = *(uint32_u *)(v176 + 8);
                                        v179 = v177 - 1;
                                        v180 = ((v178 >> 16) ^ v178) * 0x85ebca6b;
                                        v181 = ((v180 >> 13) ^ v180) * 0xc2b2ae35;
                                        v182 = a4->f0x1828_64;
                                        v183 = ((v181 >> 16) ^ v181) & v179;
                                        v184 = (void *)(v182 + v183 * 104);
                                        v185 = *(uint32_u *)v184;
                                        if (v185 != v178) {
                                            v186 = v185;
                                            for (;;) {
                                                if (v186 == 0) {
                                                    if (a4->f0x1824_32 == v177 * 75 / 100) {
                                                        sub_141d83dd0((void *)a4 + 6176, v177 << 1);
                                                        goto continue_b605;
                                                    }
                                                    *(uint32_u *)v184 = v178;
                                                    a4->f0x1824_32 = a4->f0x1824_32 + 1;
                                                    v182 = a4->f0x1828_64;
                                                    v187 = a4->f0x1820_32;
                                                    v188 = (uint32_t)(((uint64_t)v184 - v182) >> 3) * 0xc4ec4ec5;
                                                    if (v187 == v188) {
                                                        v189 = v188;
                                                    } else {
                                                        v189 = v188;
                                                        for (;;) {
                                                            if (*(uint32_u *)(v182 + (uint64_t)(uint32_t)v189 * 104) != 0) break;
                                                            v190 = (uint32_t)v189 + 1;
                                                            if (v187 == v190) {
                                                                v189 = v187;
                                                                break;
                                                            }
                                                            v189 = v190;
                                                        }
                                                    }
                                                    *(v256_u *)(v182 + (uint64_t)(uint32_t)v189 * 104 + 72) = v256(0, 0, 0, 0);
                                                    goto break_b619;
                                                }
                                                v183 = ((uint32_t)(((uint64_t)v184 - v182 + 104) >> 3) * 0xc4ec4ec5) & v179;
                                                v184 = (void *)(v182 + v183 * 104);
                                                v191 = *(uint32_u *)v184;
                                                if (v191 == v178) break;
                                                v186 = v191;
                                            }
                                        }
                                        if (__builtin_expect(!!(v177 == (uint32_t)v183), 0)) {
                                            v189 = v177;
                                            break;
                                        }
                                        for (;;) {
                                            v189 = (uint32_t)v183;
                                            if (*(uint32_u *)(v182 + v189 * 104) != 0) break;
                                            v192 = (uint32_t)v183 + 1;
                                            if (v177 == v192) {
                                                v189 = v177;
                                                goto break_b619;
                                            }
                                            v183 = v192;
                                        }
                                        break;
                                    }
                                    sub_141d83dd0((void *)a4 + 6176, v177 << 1);
                                }
                            break_b619:
                                v193 = (void *)(v182 + (uint64_t)(uint32_t)v189 * 104);
                                v167 = v193 + 8;
                                *(ptr_u *)v166 = v167;
                                v168 = v167->f0x0_64;
                                if (v168 > (uint64_t)v164 || *(uint64_u *)(v193 + 16) <= (uint64_t)v164) goto continue_b594;
                            L_b621:
                                v194 = v167->f0x18_64;
                                v195 = ((uint64_t)v164 - v168) / v194;
                                v196 = (uint64_t)(v195 >> 5) << 2;
                                if (!((*(uint32_u *)(v167->f0x40_64 + v196) >> (v195 & 0x1f)) & 1)) goto continue_b594;
                                v197 = v167->f0x26_8;
                                v198 = v167->f0x24_16;
                                if ((uint64_t)v164 != (-v197 & (v197 + (v168 + v198 + v195 * v194) - 1)) - v198) goto continue_b594;
                                v199 = (uint32_t)1 << ((uint8_t)v195 & 0x1f);
                                v200 = v167->f0x50_64 + v196;
                                if ((*(uint32_u *)v200 & v199) != 0) goto continue_b594;
                                v201 = atomic_or32(v200, v199);
                                v202 = v167->f0x28_64;
                                if (((uint32_t)v202 & 7) == 1) goto continue_b594;
                            } else {
                                v203 = v164->f0x0_64;
                                if (((uint8_t)v203 & 1) != 0) {
                                    *(uint64_u *)v163 = v203 & 0xfffffffffffffff8;
                                    goto continue_b594;
                                }
                                v204 = (uint64_t)v164 - *(uint64_u *)&g_1498c41b0;
                                if (v204 > 0xffffff || !((*(uint32_u *)(g_1498c41b8 + (v204 >> 21 << 2)) >> (((uint32_t)v204 >> 16) & 0x1f)) & 1)) {
                                    v205 = ((uint64_t)v164 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)v164 >> 9) & 0x1f) << 3) + 48;
                                    v206 = (uint64_t)1 << ((uint8_t)((uint64_t)v164 >> 3) & 0x3f);
                                    v207 = *(uint64_u *)v205;
                                    for (;;) {
                                        if ((v207 & v206) != 0) goto continue_b594;
                                        v208 = atomic_cas64(v205, v207, v207 | v206);
                                        v209 = v207 == v208;
                                        if (v207 == v208) {
                                            v202 = *(uint64_u *)(v164->f0x0_64 + 8);
                                            v210 = (uint32_t)v202 & 7;
                                            if (v210 != 5) {
                                                v211 = v210;
                                            } else if (((uint32_t)v202 & 0xff8) != 0) {
                                                v211 = 0;
                                            } else if ((v164->f0x14_8 & 1) != 0) {
                                                v211 = 0;
                                            } else {
                                                v211 = (uint32_t)v164->f0x18_64 & 7;
                                            }
                                            if (v211 == 1) goto continue_b594;
                                            v212 = (void *)a3->f0x8_64;
                                            v213 = v212 == NULL;
                                            if (!v213) {
                                                v214 = (void *)a3->f0x0_64;
                                                if ((uint64_t)v214 != (uint64_t)v212 + 2048) {
                                                    v215 = v214 + 16;
                                                    goto L_b588;
                                                }
                                            }
                                            if (v213) {
                                                sub_145086330(a3);
                                                v214 = (void *)a3->f0x0_64;
                                            } else {
                                                *(uint64_u *)v212 = 127;
                                                sub_145086330(a3);
                                                v214 = (void *)a3->f0x0_64;
                                            }
                                            v215 = v214 + 16;
                                            goto L_b588;
                                        }
                                        v207 = v209 ? v207 : v208;
                                    }
                                }
                                v216 = (uint64_t)v164 - *(uint64_u *)((void *)v164 - 8) + 8;
                                v217 = *(uint64_u *)v216;
                                if (((uint8_t)v217 & 1) != 0) goto continue_b594;
                                v218 = atomic_cas64(v216, v217, v217 | 1);
                                v219 = v217 == v218;
                                if (((uint8_t)(v219 ? v217 : v218) & 1) != 0) goto continue_b594;
                                v202 = *(uint64_u *)(v164->f0x0_64 + 8);
                                v220 = (uint32_t)v202 & 7;
                                if (v220 != 5) {
                                    v221 = v220;
                                } else {
                                    if (((uint32_t)v202 & 0xff8) != 0 || (v164->f0x14_8 & 1) != 0) goto L_b637;
                                    v221 = (uint32_t)v164->f0x18_64 & 7;
                                }
                                if (v220 == 6 || v221 == 1) goto continue_b594;
                            }
                        L_b637:
                            v222 = (void *)a3->f0x8_64;
                            v223 = v222 == NULL;
                            if (!v223) {
                                v214 = (void *)a3->f0x0_64;
                                if ((uint64_t)v214 != (uint64_t)v222 + 2048) {
                                    v215 = v214 + 16;
                                    goto L_b588;
                                }
                            }
                            if (v223) {
                                sub_145086330(a3);
                                v214 = (void *)a3->f0x0_64;
                            } else {
                                *(uint64_u *)v222 = 127;
                                sub_145086330(a3);
                                v214 = (void *)a3->f0x0_64;
                            }
                            v215 = v214 + 16;
                        L_b588:
                            a3->f0x0_64 = (uint64_t)v215;
                            *(ptr_u *)v214 = v164;
                            *(uint64_u *)(v214 + 8) = v202;
                        } else {
                            if (a4->f0x50_64 <= (uint64_t)v164 || a4->f0x48_64 > (uint64_t)v164) goto continue_b594;
                            v224 = v164->f0x0_64;
                            if (((uint8_t)v224 & 2) == 0) {
                                if (((uint8_t)v224 & 1) != 0) {
                                    v225 = v224 & 0xfffffffffffffff8;
                                    *(uint64_u *)v163 = v225;
                                    v165 = *(uint64_u *)&g_14abce178;
                                    if (((v165 + 0x1fffff >= v225) & (v165 <= v225)) != 1) goto continue_b594;
                                } else {
                                    v226 = sub_143e0e000(a4, v164, a3);
                                    if (__builtin_expect(!!(v226 != (uint64_t)v164), 1)) {
                                        *(uint64_u *)v163 = v226;
                                        v227 = (v226 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)v226 >> 9) & 0x1f) << 3) + 48;
                                        v228 = (uint64_t)1 << ((uint8_t)(v226 >> 3) & 0x3f);
                                        v229 = *(uint64_u *)v227;
                                        for (;;) {
                                            if ((v229 & v228) != 0) goto continue_b594;
                                            v230 = atomic_cas64(v227, v229, v229 | v228);
                                            v231 = v229 == v230;
                                            if (v229 == v230) goto continue_b594;
                                            v229 = v231 ? v229 : v230;
                                        }
                                    }
                                    v165 = *(uint64_u *)&g_14abce178;
                                }
                            }
                            if (((v165 <= v163) & (v165 + 0x1fffff >= v163)) == 0 && v165 <= v163 && v165 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v163) {
                                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((v163 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                            }
                        }
                    continue_b594:
                        if (__builtin_expect(!!(v162 != v158), 0)) {
                            v162 = v162 + 1;
                        } else {
                            break;
                        }
                    }
                    v161 = v161 + (v154 << 3);
                } while ((uint64_t)v161 != v159);
            } else if (v153 == 3) {
                v232 = ((uint32_t)v152 >> 3) & 0x1ff;
                v233 = a1->f0x8_32 * (uint64_t)v232;
                if (v233 == 0) {
                    return;
                }
                v234 = (v152 >> 12) & 0x7ffffffffffff;
                if (((v232 == 0) | (v234 == 0)) != 0) {
                    return;
                }
                v235 = (uint64_t)a1 + (v233 << 3) + 40;
                v236 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084;
                v237 = (void *)a1 + 40;
                do {
                    v238 = v234;
                    v239 = 0;
                    do {
                        if (((uint8_t)v238 & 1) != 0) {
                            v240 = (uint64_t)v237 + (v239 << 3);
                            v241 = *(ptr_u *)v240;
                            if (v241 != NULL) {
                                v242 = *(uint64_u *)&g_14abce178;
                                if (((v242 <= (uint64_t)v241) & (v242 + 0x1fffff >= (uint64_t)v241)) == 0) {
                                    if (v242 <= (uint64_t)v241) {
                                        if (v242 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > (uint64_t)v241) {
                                            v243 = v241->f0x0_64;
                                            if (((uint8_t)v243 & 1) != 0) {
                                                *(uint64_u *)v240 = v243 & 0xfffffffffffffff8;
                                                goto L_b501;
                                            }
                                            v244 = (uint64_t)v241 - *(uint64_u *)&g_1498c41b0;
                                            if (__builtin_expect(!!(v244 <= 0xffffff && (*(uint32_u *)(g_1498c41b8 + (v244 >> 21 << 2)) >> (((uint32_t)v244 >> 16) & 0x1f)) & 1), 0)) {
                                                v245 = (uint64_t)v241 - *(uint64_u *)((void *)v241 - 8) + 8;
                                                v246 = *(uint64_u *)v245;
                                                if (((uint8_t)v246 & 1) != 0) goto L_b501;
                                                v247 = atomic_cas64(v245, v246, v246 | 1);
                                                v248 = v246 == v247;
                                                if (((uint8_t)(v248 ? v246 : v247) & 1) != 0) goto L_b501;
                                                v249 = *(uint64_u *)(v241->f0x0_64 + 8);
                                                v250 = (uint32_t)v249 & 7;
                                                if (__builtin_expect(!!(v250 != 5), 1)) {
                                                    v251 = v250;
                                                } else {
                                                    if (((uint32_t)v249 & 0xff8) != 0 || (v241->f0x14_8 & 1) != 0) goto L_b548;
                                                    v251 = (uint32_t)v241->f0x18_64 & 7;
                                                }
                                                if (v250 == 6) goto L_b501;
                                                if (v251 != 1) goto L_b548;
                                                goto L_b501;
                                            }
                                            v252 = ((uint64_t)v241 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)v241 >> 9) & 0x1f) << 3) + 48;
                                            v253 = (uint64_t)1 << ((uint8_t)((uint64_t)v241 >> 3) & 0x3f);
                                            v254 = *(uint64_u *)v252;
                                            for (;;) {
                                                if ((v254 & v253) != 0) goto L_b501;
                                                v255 = atomic_cas64(v252, v254, v254 | v253);
                                                v256 = v254 == v255;
                                                if (v254 == v255) {
                                                    v249 = *(uint64_u *)(v241->f0x0_64 + 8);
                                                    v257 = (uint32_t)v249 & 7;
                                                    if (v257 != 5) {
                                                        v258 = v257;
                                                    } else if (((uint32_t)v249 & 0xff8) != 0) {
                                                        v258 = 0;
                                                    } else if ((v241->f0x14_8 & 1) != 0) {
                                                        v258 = 0;
                                                    } else {
                                                        v258 = (uint32_t)v241->f0x18_64 & 7;
                                                    }
                                                    if (v258 == 1) goto L_b501;
                                                    v259 = (void *)a3->f0x8_64;
                                                    v260 = v259 == NULL;
                                                    if (!v260) {
                                                        v261 = (void *)a3->f0x0_64;
                                                        if ((uint64_t)v261 != (uint64_t)v259 + 2048) {
                                                            v262 = v261 + 16;
                                                            goto L_b495;
                                                        }
                                                    }
                                                    if (v260) {
                                                        sub_145086330(a3);
                                                        v261 = (void *)a3->f0x0_64;
                                                    } else {
                                                        *(uint64_u *)v259 = 127;
                                                        sub_145086330(a3);
                                                        v261 = (void *)a3->f0x0_64;
                                                    }
                                                    v262 = v261 + 16;
                                                    goto L_b495;
                                                }
                                                v254 = v256 ? v254 : v255;
                                            }
                                        }
                                    }
                                    if (a4->f0x18d0_64 > (uint64_t)v241 || a4->f0x18d8_64 <= (uint64_t)v241) goto L_b501;
                                    v263 = (uint64_t)a4 + ((int64_t)*(int32_u *)v236 << 3) + 6112;
                                    v264 = *(ptr_u *)v263;
                                    if (v264 != NULL) {
                                        v265 = v264->f0x0_64;
                                        if (v265 <= (uint64_t)v241 && v264->f0x8_64 > (uint64_t)v241) goto L_b544;
                                    }
                                    v266 = (void *)a4->f0x1838_64;
                                    v267 = a4->f0x1834_32;
                                    if (v267 == 0) {
                                        v268 = (uint64_t)v266;
                                    } else {
                                        v269 = v267;
                                        v268 = (uint64_t)v266;
                                        do {
                                            v270 = v269 >> 1;
                                            v271 = (void *)(v268 + (v270 << 4));
                                            v272 = *(uint64_u *)v271;
                                            v269 = v272 > (uint64_t)v241 ? v270 : ~v270 + v269;
                                            v268 = v272 <= (uint64_t)v241 ? (uint64_t)v271 + 16 : v268;
                                        } while ((int64_t)v269 > 0);
                                    }
                                    v273 = v268 == ((uint64_t)v267 << 4) + (uint64_t)v266 ? ((uint64_t)(v267 - 1) << 4) + (uint64_t)v266 : v268 - 16;
                                    for (;;) {
                                    continue_b511:
                                        v274 = a4->f0x1820_32;
                                        if (v274 == 0) {
                                            sub_141d83dd0((void *)a4 + 6176, v274 << 1);
                                        } else {
                                            v275 = *(uint32_u *)(v273 + 8);
                                            v276 = v274 - 1;
                                            v277 = ((v275 >> 16) ^ v275) * 0x85ebca6b;
                                            v278 = ((v277 >> 13) ^ v277) * 0xc2b2ae35;
                                            v279 = a4->f0x1828_64;
                                            v280 = ((v278 >> 16) ^ v278) & v276;
                                            v281 = (void *)(v279 + v280 * 104);
                                            v282 = *(uint32_u *)v281;
                                            if (v282 != v275) {
                                                v283 = v282;
                                                for (;;) {
                                                    if (v283 == 0) {
                                                        if (a4->f0x1824_32 == v274 * 75 / 100) {
                                                            sub_141d83dd0((void *)a4 + 6176, v274 << 1);
                                                            goto continue_b511;
                                                        }
                                                        *(uint32_u *)v281 = v275;
                                                        a4->f0x1824_32 = a4->f0x1824_32 + 1;
                                                        v279 = a4->f0x1828_64;
                                                        v284 = a4->f0x1820_32;
                                                        v285 = (uint32_t)(((uint64_t)v281 - v279) >> 3) * 0xc4ec4ec5;
                                                        if (v284 == v285) {
                                                            v286 = v285;
                                                        } else {
                                                            v286 = v285;
                                                            for (;;) {
                                                                if (*(uint32_u *)(v279 + (uint64_t)(uint32_t)v286 * 104) != 0) break;
                                                                v287 = (uint32_t)v286 + 1;
                                                                if (v284 == v287) {
                                                                    v286 = v284;
                                                                    break;
                                                                }
                                                                v286 = v287;
                                                            }
                                                        }
                                                        *(v256_u *)(v279 + (uint64_t)(uint32_t)v286 * 104 + 72) = v256(0, 0, 0, 0);
                                                        goto break_b542;
                                                    }
                                                    v280 = ((uint32_t)(((uint64_t)v281 - v279 + 104) >> 3) * 0xc4ec4ec5) & v276;
                                                    v281 = (void *)(v279 + v280 * 104);
                                                    v288 = *(uint32_u *)v281;
                                                    if (v288 == v275) break;
                                                    v283 = v288;
                                                }
                                            }
                                            for (;;) {
                                                if (__builtin_expect(!!(v274 == (uint32_t)v280), 1)) {
                                                    v286 = v274;
                                                    goto break_b542;
                                                }
                                                v286 = (uint32_t)v280;
                                                if (*(uint32_u *)(v279 + v286 * 104) != 0) goto break_b542;
                                                v280 = (uint32_t)v280 + 1;
                                            }
                                        }
                                    }
                                break_b542:
                                    v289 = (void *)(v279 + (uint64_t)(uint32_t)v286 * 104);
                                    v264 = v289 + 8;
                                    *(ptr_u *)v263 = v264;
                                    v265 = v264->f0x0_64;
                                    if (v265 > (uint64_t)v241 || *(uint64_u *)(v289 + 16) <= (uint64_t)v241) goto L_b501;
                                L_b544:
                                    v290 = v264->f0x18_64;
                                    v291 = ((uint64_t)v241 - v265) / v290;
                                    v292 = (uint64_t)(v291 >> 5) << 2;
                                    if (!((*(uint32_u *)(v264->f0x40_64 + v292) >> (v291 & 0x1f)) & 1)) goto L_b501;
                                    v293 = v264->f0x26_8;
                                    v294 = v264->f0x24_16;
                                    if ((uint64_t)v241 != (-v293 & (v293 + (v265 + v294 + v291 * v290) - 1)) - v294) goto L_b501;
                                    v295 = (uint32_t)1 << ((uint8_t)v291 & 0x1f);
                                    v296 = v264->f0x50_64 + v292;
                                    if ((*(uint32_u *)v296 & v295) != 0) goto L_b501;
                                    v297 = atomic_or32(v296, v295);
                                    v249 = v264->f0x28_64;
                                    if (((uint32_t)v249 & 7) == 1) goto L_b501;
                                L_b548:
                                    v298 = (void *)a3->f0x8_64;
                                    v299 = v298 == NULL;
                                    if (!v299) {
                                        v261 = (void *)a3->f0x0_64;
                                        if ((uint64_t)v261 != (uint64_t)v298 + 2048) {
                                            v262 = v261 + 16;
                                            goto L_b495;
                                        }
                                    }
                                    if (v299) {
                                        sub_145086330(a3);
                                        v261 = (void *)a3->f0x0_64;
                                    } else {
                                        *(uint64_u *)v298 = 127;
                                        sub_145086330(a3);
                                        v261 = (void *)a3->f0x0_64;
                                    }
                                    v262 = v261 + 16;
                                L_b495:
                                    a3->f0x0_64 = (uint64_t)v262;
                                    *(ptr_u *)v261 = v241;
                                    *(uint64_u *)(v261 + 8) = v249;
                                } else if (a4->f0x50_64 > (uint64_t)v241 && a4->f0x48_64 <= (uint64_t)v241) {
                                    v300 = v241->f0x0_64;
                                    if (((uint8_t)v300 & 2) == 0) {
                                        if (__builtin_expect(!!(((uint8_t)v300 & 1) != 0), 0)) {
                                            v301 = v300 & 0xfffffffffffffff8;
                                            *(uint64_u *)v240 = v301;
                                            v242 = *(uint64_u *)&g_14abce178;
                                            if (((v242 <= v301) & (v242 + 0x1fffff >= v301)) == 0) goto L_b501;
                                        } else {
                                            v302 = sub_143e0e000(a4, v241, a3);
                                            if (v302 != (uint64_t)v241) {
                                                *(uint64_u *)v240 = v302;
                                                v303 = (v302 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)v302 >> 9) & 0x1f) << 3) + 48;
                                                v304 = (uint64_t)1 << ((uint8_t)(v302 >> 3) & 0x3f);
                                                v305 = *(uint64_u *)v303;
                                                for (;;) {
                                                    if ((v305 & v304) != 0) goto L_b501;
                                                    v306 = atomic_cas64(v303, v305, v305 | v304);
                                                    v307 = v305 == v306;
                                                    if (v305 == v306) goto L_b501;
                                                    v305 = v307 ? v305 : v306;
                                                }
                                            }
                                            v242 = *(uint64_u *)&g_14abce178;
                                        }
                                    }
                                    if (((v242 <= v240) & (v242 + 0x1fffff >= v240)) == 0 && v242 <= v240) {
                                        if (v242 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v240) {
                                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((v240 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                                        }
                                    }
                                }
                            }
                        }
                    L_b501:
                        if (v238 < 2) break;
                        v239 = v239 + 1;
                        v238 = v238 >> 1;
                    } while (v239 < v232);
                    v237 = v237 + ((uint64_t)v232 << 3);
                } while ((uint64_t)v237 != v235);
            } else {
                if (__builtin_expect(!!(v153 != 2), 0)) {
                    return;
                }
                v308 = ((v152 >> 3) & 0xfffffffffffffff) * a1->f0x8_32;
                if (v308 == 0) {
                    return;
                }
                v309 = (uint64_t)a1 + (v308 << 3) + 40;
                v310 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084;
                v311 = (uint64_t)a1 + 40;
                do {
                    v312 = *(ptr_u *)v311;
                    if (v312 == NULL) goto continue_b409;
                    v313 = *(uint64_u *)&g_14abce178;
                    if (__builtin_expect(!!(((v313 + 0x1fffff >= (uint64_t)v312) & (v313 <= (uint64_t)v312)) != 1), 0)) {
                        if (v313 <= (uint64_t)v312) {
                            if (v313 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > (uint64_t)v312) {
                                v314 = v312->f0x0_64;
                                if (((uint8_t)v314 & 1) != 0) {
                                    *(uint64_u *)v311 = v314 & 0xfffffffffffffff8;
                                    goto continue_b409;
                                }
                                v315 = (uint64_t)v312 - *(uint64_u *)&g_1498c41b0;
                                if (v315 <= 0xffffff && (*(uint32_u *)(g_1498c41b8 + (v315 >> 21 << 2)) >> (((uint32_t)v315 >> 16) & 0x1f)) & 1) {
                                    v316 = (uint64_t)v312 - *(uint64_u *)((void *)v312 - 8) + 8;
                                    v317 = *(uint64_u *)v316;
                                    if (((uint8_t)v317 & 1) != 0) goto continue_b409;
                                    v318 = atomic_cas64(v316, v317, v317 | 1);
                                    v319 = v317 == v318;
                                    if (((uint8_t)(v319 ? v317 : v318) & 1) != 0) goto continue_b409;
                                    v320 = *(uint64_u *)(v312->f0x0_64 + 8);
                                    v321 = (uint32_t)v320 & 7;
                                    if (v321 != 5) {
                                        v322 = v321;
                                    } else {
                                        if (((uint32_t)v320 & 0xff8) != 0 || (v312->f0x14_8 & 1) != 0) goto L_b457;
                                        v322 = (uint32_t)v312->f0x18_64 & 7;
                                    }
                                    if (v321 == 6) goto continue_b409;
                                    if (v322 != 1) goto L_b457;
                                    goto continue_b409;
                                }
                                v323 = ((uint64_t)v312 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)v312 >> 9) & 0x1f) << 3) + 48;
                                v324 = (uint64_t)1 << ((uint8_t)((uint64_t)v312 >> 3) & 0x3f);
                                v325 = *(uint64_u *)v323;
                                for (;;) {
                                    if ((v325 & v324) != 0) goto continue_b409;
                                    v326 = atomic_cas64(v323, v325, v325 | v324);
                                    v327 = v325 == v326;
                                    if (v325 == v326) {
                                        v320 = *(uint64_u *)(v312->f0x0_64 + 8);
                                        v328 = (uint32_t)v320 & 7;
                                        if (v328 != 5) {
                                            v329 = v328;
                                        } else if (((uint32_t)v320 & 0xff8) != 0) {
                                            v329 = 0;
                                        } else if ((v312->f0x14_8 & 1) != 0) {
                                            v329 = 0;
                                        } else {
                                            v329 = (uint32_t)v312->f0x18_64 & 7;
                                        }
                                        if (v329 == 1) goto continue_b409;
                                        v330 = (void *)a3->f0x8_64;
                                        v331 = v330 == NULL;
                                        if (!v331) {
                                            v332 = (void *)a3->f0x0_64;
                                            if ((uint64_t)v332 != (uint64_t)v330 + 2048) {
                                                v333 = v332 + 16;
                                                goto L_b403;
                                            }
                                        }
                                        if (v331) {
                                            sub_145086330(a3);
                                            v332 = (void *)a3->f0x0_64;
                                        } else {
                                            *(uint64_u *)v330 = 127;
                                            sub_145086330(a3);
                                            v332 = (void *)a3->f0x0_64;
                                        }
                                        v333 = v332 + 16;
                                        goto L_b403;
                                    }
                                    v325 = v327 ? v325 : v326;
                                }
                            }
                        }
                        if (a4->f0x18d0_64 > (uint64_t)v312 || a4->f0x18d8_64 <= (uint64_t)v312) goto continue_b409;
                        v334 = *(int32_u *)v310;
                        v335 = (uint64_t)a4 + (v334 << 3) + 6112;
                        v336 = *(ptr_u *)v335;
                        local_70 = v334;
                        if (v336 != NULL) {
                            v337 = v336->f0x0_64;
                            if (v337 <= (uint64_t)v312 && v336->f0x8_64 > (uint64_t)v312) goto L_b453;
                        }
                        v338 = (void *)a4->f0x1838_64;
                        v339 = a4->f0x1834_32;
                        if (v339 == 0) {
                            v340 = (uint64_t)v338;
                        } else {
                            v341 = v339;
                            v340 = (uint64_t)v338;
                            do {
                                v342 = v341 >> 1;
                                v343 = (void *)(v340 + (v342 << 4));
                                v344 = *(uint64_u *)v343;
                                v341 = v344 > (uint64_t)v312 ? v342 : ~v342 + v341;
                                v340 = v344 <= (uint64_t)v312 ? (uint64_t)v343 + 16 : v340;
                            } while ((int64_t)v341 > 0);
                        }
                        v345 = v340 == ((uint64_t)v339 << 4) + (uint64_t)v338 ? ((uint64_t)(v339 - 1) << 4) + (uint64_t)v338 : v340 - 16;
                        for (;;) {
                        continue_b420:
                            v346 = a4->f0x1820_32;
                            if (v346 == 0) {
                                sub_141d83dd0((void *)a4 + 6176, v346 << 1);
                            } else {
                                v347 = *(uint32_u *)(v345 + 8);
                                v348 = v346 - 1;
                                v349 = ((v347 >> 16) ^ v347) * 0x85ebca6b;
                                v350 = ((v349 >> 13) ^ v349) * 0xc2b2ae35;
                                v351 = a4->f0x1828_64;
                                v352 = ((v350 >> 16) ^ v350) & v348;
                                v353 = (void *)(v351 + v352 * 104);
                                v354 = *(uint32_u *)v353;
                                if (v354 != v347) {
                                    v355 = v354;
                                    for (;;) {
                                        if (__builtin_expect(!!(v355 == 0), 1)) {
                                            if (__builtin_expect(!!(a4->f0x1824_32 == v346 * 75 / 100), 0)) {
                                                sub_141d83dd0((void *)a4 + 6176, v346 << 1);
                                                goto continue_b420;
                                            }
                                            *(uint32_u *)v353 = v347;
                                            a4->f0x1824_32 = a4->f0x1824_32 + 1;
                                            v351 = a4->f0x1828_64;
                                            v356 = a4->f0x1820_32;
                                            v357 = (uint32_t)(((uint64_t)v353 - v351) >> 3) * 0xc4ec4ec5;
                                            if (v356 == v357) {
                                                v358 = v357;
                                            } else {
                                                v358 = v357;
                                                for (;;) {
                                                    if (*(uint32_u *)(v351 + (uint64_t)(uint32_t)v358 * 104) != 0) break;
                                                    v359 = (uint32_t)v358 + 1;
                                                    if (v356 == v359) {
                                                        v358 = v356;
                                                        break;
                                                    }
                                                    v358 = v359;
                                                }
                                            }
                                            *(v256_u *)(v351 + (uint64_t)(uint32_t)v358 * 104 + 72) = v256(0, 0, 0, 0);
                                            goto break_b451;
                                        }
                                        v352 = ((uint32_t)(((uint64_t)v353 - v351 + 104) >> 3) * 0xc4ec4ec5) & v348;
                                        v353 = (void *)(v351 + v352 * 104);
                                        v360 = *(uint32_u *)v353;
                                        if (v360 == v347) break;
                                        v355 = v360;
                                    }
                                }
                                for (;;) {
                                    if (v346 == (uint32_t)v352) {
                                        v358 = v346;
                                        goto break_b451;
                                    }
                                    v358 = (uint32_t)v352;
                                    if (*(uint32_u *)(v351 + v358 * 104) != 0) goto break_b451;
                                    v352 = (uint32_t)v352 + 1;
                                }
                            }
                        }
                    break_b451:
                        v361 = (void *)(v351 + (uint64_t)(uint32_t)v358 * 104);
                        v336 = v361 + 8;
                        *(ptr_u *)v335 = v336;
                        v337 = v336->f0x0_64;
                        if (v337 > (uint64_t)v312 || *(uint64_u *)(v361 + 16) <= (uint64_t)v312) goto continue_b409;
                    L_b453:
                        v362 = v336->f0x18_64;
                        v363 = ((uint64_t)v312 - v337) / v362;
                        v364 = (uint64_t)(v363 >> 5) << 2;
                        if (!((*(uint32_u *)(v336->f0x40_64 + v364) >> (v363 & 0x1f)) & 1)) goto continue_b409;
                        v365 = v336->f0x26_8;
                        v366 = v336->f0x24_16;
                        if ((uint64_t)v312 != (-v365 & (v365 + (v337 + v366 + v363 * v362) - 1)) - v366) goto continue_b409;
                        v367 = (uint32_t)1 << ((uint8_t)v363 & 0x1f);
                        v368 = v336->f0x50_64 + v364;
                        if ((*(uint32_u *)v368 & v367) != 0) goto continue_b409;
                        v369 = atomic_or32(v368, v367);
                        v320 = v336->f0x28_64;
                        if (((uint32_t)v320 & 7) == 1) goto continue_b409;
                    L_b457:
                        v370 = (void *)a3->f0x8_64;
                        v371 = v370 == NULL;
                        if (!v371) {
                            v332 = (void *)a3->f0x0_64;
                            if ((uint64_t)v332 != (uint64_t)v370 + 2048) {
                                v333 = v332 + 16;
                                goto L_b403;
                            }
                        }
                        if (v371) {
                            sub_145086330(a3);
                            v332 = (void *)a3->f0x0_64;
                        } else {
                            *(uint64_u *)v370 = 127;
                            sub_145086330(a3);
                            v332 = (void *)a3->f0x0_64;
                        }
                        v333 = v332 + 16;
                    L_b403:
                        a3->f0x0_64 = (uint64_t)v333;
                        *(ptr_u *)v332 = v312;
                        *(uint64_u *)(v332 + 8) = v320;
                    } else {
                        if (a4->f0x50_64 <= (uint64_t)v312 || a4->f0x48_64 > (uint64_t)v312) goto continue_b409;
                        v372 = v312->f0x0_64;
                        if (((uint8_t)v372 & 2) == 0) {
                            if (((uint8_t)v372 & 1) != 0) {
                                v373 = v372 & 0xfffffffffffffff8;
                                *(uint64_u *)v311 = v373;
                                v313 = *(uint64_u *)&g_14abce178;
                                if (((v313 + 0x1fffff >= v373) & (v313 <= v373)) != 1) goto continue_b409;
                            } else {
                                v374 = (struct s_143e0b1a0_34 *)sub_143e0e000(a4, v312, a3);
                                if (v374 != v312) {
                                    *(ptr_u *)v311 = v374;
                                    v375 = ((uint64_t)v374 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)v374 >> 9) & 0x1f) << 3) + 48;
                                    v376 = (uint64_t)1 << ((uint8_t)((uint64_t)v374 >> 3) & 0x3f);
                                    v377 = *(uint64_u *)v375;
                                    for (;;) {
                                        if ((v377 & v376) != 0) goto continue_b409;
                                        v378 = atomic_cas64(v375, v377, v377 | v376);
                                        v379 = v377 == v378;
                                        if (v377 == v378) goto continue_b409;
                                        v377 = v379 ? v377 : v378;
                                    }
                                }
                                v313 = *(uint64_u *)&g_14abce178;
                            }
                        }
                        if (((v313 <= v311) & (v313 + 0x1fffff >= v311)) != 0 || v313 > v311) goto continue_b409;
                        if (v313 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v311) {
                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((v311 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                        }
                    }
                continue_b409:
                    v311 = v311 + 8;
                } while (v311 != v309);
            }
        } else {
            if (a1->f0x8_32 == 0) {
                return;
            }
            v380 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084;
            v381 = (uint64_t)a1 + 40;
            v382 = 0;
            do {
                v383 = *(ptr_u *)v381;
                if (v383 == NULL) goto continue_b133;
                v384 = *(uint64_u *)&g_14abce178;
                if (((v384 + 0x1fffff >= (uint64_t)v383) & (v384 <= (uint64_t)v383)) != 1) {
                    if (v384 <= (uint64_t)v383) {
                        if (v384 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > (uint64_t)v383) {
                            v385 = v383->f0x0_64;
                            if (((uint8_t)v385 & 1) != 0) {
                                *(uint64_u *)v381 = v385 & 0xfffffffffffffff8;
                                goto continue_b133;
                            }
                            v386 = (uint64_t)v383 - *(uint64_u *)&g_1498c41b0;
                            if (v386 <= 0xffffff && (*(uint32_u *)(g_1498c41b8 + (v386 >> 21 << 2)) >> (((uint32_t)v386 >> 16) & 0x1f)) & 1) {
                                v387 = (uint64_t)v383 - *(uint64_u *)((void *)v383 - 8) + 8;
                                v388 = *(uint64_u *)v387;
                                if (((uint8_t)v388 & 1) != 0) goto continue_b133;
                                v389 = atomic_cas64(v387, v388, v388 | 1);
                                v390 = v388 == v389;
                                if (((uint8_t)(v390 ? v388 : v389) & 1) != 0) goto continue_b133;
                                v391 = *(uint64_u *)(v383->f0x0_64 + 8);
                                v392 = (uint32_t)v391 & 7;
                                if (v392 != 5) {
                                    v393 = v392;
                                } else {
                                    if (((uint32_t)v391 & 0xff8) != 0 || (v383->f0x14_8 & 1) != 0) goto L_b181;
                                    v393 = (uint32_t)v383->f0x18_64 & 7;
                                }
                                if (v392 == 6) goto continue_b133;
                                if (v393 != 1) goto L_b181;
                                goto continue_b133;
                            }
                            v394 = ((uint64_t)v383 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)v383 >> 9) & 0x1f) << 3) + 48;
                            v395 = (uint64_t)1 << ((uint8_t)((uint64_t)v383 >> 3) & 0x3f);
                            v396 = *(uint64_u *)v394;
                            for (;;) {
                                if ((v396 & v395) != 0) goto continue_b133;
                                v397 = atomic_cas64(v394, v396, v396 | v395);
                                v398 = v396 == v397;
                                if (v396 == v397) {
                                    v391 = *(uint64_u *)(v383->f0x0_64 + 8);
                                    v399 = (uint32_t)v391 & 7;
                                    if (v399 != 5) {
                                        v400 = v399;
                                    } else if (((uint32_t)v391 & 0xff8) != 0) {
                                        v400 = 0;
                                    } else if ((v383->f0x14_8 & 1) != 0) {
                                        v400 = 0;
                                    } else {
                                        v400 = (uint32_t)v383->f0x18_64 & 7;
                                    }
                                    if (v400 == 1) goto continue_b133;
                                    v401 = (void *)a3->f0x8_64;
                                    v402 = v401 == NULL;
                                    if (!v402) {
                                        v403 = (void *)a3->f0x0_64;
                                        if ((uint64_t)v403 != (uint64_t)v401 + 2048) {
                                            v404 = v403 + 16;
                                            goto L_b127;
                                        }
                                    }
                                    if (v402) {
                                        sub_145086330(a3);
                                        v403 = (void *)a3->f0x0_64;
                                    } else {
                                        *(uint64_u *)v401 = 127;
                                        sub_145086330(a3);
                                        v403 = (void *)a3->f0x0_64;
                                    }
                                    v404 = v403 + 16;
                                    goto L_b127;
                                }
                                v396 = v398 ? v396 : v397;
                            }
                        }
                    }
                    if (a4->f0x18d0_64 > (uint64_t)v383 || a4->f0x18d8_64 <= (uint64_t)v383) goto continue_b133;
                    v405 = *(int32_u *)v380;
                    v406 = (uint64_t)a4 + (v405 << 3) + 6112;
                    v407 = *(ptr_u *)v406;
                    local_70 = v405;
                    if (v407 != NULL) {
                        v408 = v407->f0x0_64;
                        if (v408 <= (uint64_t)v383 && v407->f0x8_64 > (uint64_t)v383) goto L_b177;
                    }
                    v409 = (void *)a4->f0x1838_64;
                    v410 = a4->f0x1834_32;
                    if (v410 == 0) {
                        v411 = (uint64_t)v409;
                    } else {
                        v412 = v410;
                        v411 = (uint64_t)v409;
                        do {
                            v413 = v412 >> 1;
                            v414 = (void *)(v411 + (v413 << 4));
                            v415 = *(uint64_u *)v414;
                            v412 = v415 > (uint64_t)v383 ? v413 : ~v413 + v412;
                            v411 = v415 <= (uint64_t)v383 ? (uint64_t)v414 + 16 : v411;
                        } while ((int64_t)v412 > 0);
                    }
                    v416 = v411 == ((uint64_t)v410 << 4) + (uint64_t)v409 ? ((uint64_t)(v410 - 1) << 4) + (uint64_t)v409 : v411 - 16;
                    for (;;) {
                    continue_b144:
                        v417 = a4->f0x1820_32;
                        if (v417 == 0) {
                            sub_141d83dd0((void *)a4 + 6176, v417 << 1);
                        } else {
                            v418 = *(uint32_u *)(v416 + 8);
                            v419 = v417 - 1;
                            v420 = ((v418 >> 16) ^ v418) * 0x85ebca6b;
                            v421 = ((v420 >> 13) ^ v420) * 0xc2b2ae35;
                            v422 = a4->f0x1828_64;
                            v423 = ((v421 >> 16) ^ v421) & v419;
                            v424 = (void *)(v422 + v423 * 104);
                            v425 = *(uint32_u *)v424;
                            if (v425 != v418) {
                                v426 = v425;
                                for (;;) {
                                    if (v426 == 0) {
                                        if (a4->f0x1824_32 == v417 * 75 / 100) {
                                            sub_141d83dd0((void *)a4 + 6176, v417 << 1);
                                            goto continue_b144;
                                        }
                                        *(uint32_u *)v424 = v418;
                                        a4->f0x1824_32 = a4->f0x1824_32 + 1;
                                        v422 = a4->f0x1828_64;
                                        v427 = a4->f0x1820_32;
                                        v428 = (uint32_t)(((uint64_t)v424 - v422) >> 3) * 0xc4ec4ec5;
                                        if (v427 == v428) {
                                            v429 = v428;
                                        } else {
                                            v429 = v428;
                                            for (;;) {
                                                if (*(uint32_u *)(v422 + (uint64_t)(uint32_t)v429 * 104) != 0) break;
                                                v430 = (uint32_t)v429 + 1;
                                                if (v427 == v430) {
                                                    v429 = v427;
                                                    break;
                                                }
                                                v429 = v430;
                                            }
                                        }
                                        *(v256_u *)(v422 + (uint64_t)(uint32_t)v429 * 104 + 72) = v256(0, 0, 0, 0);
                                        goto break_b175;
                                    }
                                    v423 = ((uint32_t)(((uint64_t)v424 - v422 + 104) >> 3) * 0xc4ec4ec5) & v419;
                                    v424 = (void *)(v422 + v423 * 104);
                                    v431 = *(uint32_u *)v424;
                                    if (v431 == v418) break;
                                    v426 = v431;
                                }
                            }
                            for (;;) {
                                if (v417 == (uint32_t)v423) {
                                    v429 = v417;
                                    goto break_b175;
                                }
                                v429 = (uint32_t)v423;
                                if (*(uint32_u *)(v422 + v429 * 104) != 0) goto break_b175;
                                v423 = (uint32_t)v423 + 1;
                            }
                        }
                    }
                break_b175:
                    v432 = (void *)(v422 + (uint64_t)(uint32_t)v429 * 104);
                    v407 = v432 + 8;
                    *(ptr_u *)v406 = v407;
                    v408 = v407->f0x0_64;
                    if (v408 > (uint64_t)v383 || *(uint64_u *)(v432 + 16) <= (uint64_t)v383) goto continue_b133;
                L_b177:
                    v433 = v407->f0x18_64;
                    v434 = ((uint64_t)v383 - v408) / v433;
                    v435 = (uint64_t)(v434 >> 5) << 2;
                    if (!((*(uint32_u *)(v407->f0x40_64 + v435) >> (v434 & 0x1f)) & 1)) goto continue_b133;
                    v436 = v407->f0x26_8;
                    v437 = v407->f0x24_16;
                    if ((uint64_t)v383 != (-v436 & (v436 + (v408 + v437 + v434 * v433) - 1)) - v437) goto continue_b133;
                    v438 = (uint32_t)1 << ((uint8_t)v434 & 0x1f);
                    v439 = v407->f0x50_64 + v435;
                    if ((*(uint32_u *)v439 & v438) != 0) goto continue_b133;
                    v440 = atomic_or32(v439, v438);
                    v391 = v407->f0x28_64;
                    if (((uint32_t)v391 & 7) == 1) goto continue_b133;
                L_b181:
                    v441 = (void *)a3->f0x8_64;
                    v442 = v441 == NULL;
                    if (!v442) {
                        v403 = (void *)a3->f0x0_64;
                        if ((uint64_t)v403 != (uint64_t)v441 + 2048) {
                            v404 = v403 + 16;
                            goto L_b127;
                        }
                    }
                    if (v442) {
                        sub_145086330(a3);
                        v403 = (void *)a3->f0x0_64;
                    } else {
                        *(uint64_u *)v441 = 127;
                        sub_145086330(a3);
                        v403 = (void *)a3->f0x0_64;
                    }
                    v404 = v403 + 16;
                L_b127:
                    a3->f0x0_64 = (uint64_t)v404;
                    *(ptr_u *)v403 = v383;
                    *(uint64_u *)(v403 + 8) = v391;
                } else {
                    if (a4->f0x50_64 <= (uint64_t)v383 || a4->f0x48_64 > (uint64_t)v383) goto continue_b133;
                    v443 = v383->f0x0_64;
                    if (((uint8_t)v443 & 2) == 0) {
                        if (((uint8_t)v443 & 1) != 0) {
                            v444 = v443 & 0xfffffffffffffff8;
                            *(uint64_u *)v381 = v444;
                            v384 = *(uint64_u *)&g_14abce178;
                            if (((v384 + 0x1fffff >= v444) & (v384 <= v444)) != 1) goto continue_b133;
                        } else {
                            v445 = (struct s_143e0b1a0_34 *)sub_143e0e000(a4, v383, a3);
                            if (v445 != v383) {
                                *(ptr_u *)v381 = v445;
                                v446 = ((uint64_t)v445 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)v445 >> 9) & 0x1f) << 3) + 48;
                                v447 = (uint64_t)1 << ((uint8_t)((uint64_t)v445 >> 3) & 0x3f);
                                v448 = *(uint64_u *)v446;
                                for (;;) {
                                    if ((v448 & v447) != 0) goto continue_b133;
                                    v449 = atomic_cas64(v446, v448, v448 | v447);
                                    v450 = v448 == v449;
                                    if (v448 == v449) goto continue_b133;
                                    v448 = v450 ? v448 : v449;
                                }
                            }
                            v384 = *(uint64_u *)&g_14abce178;
                        }
                    }
                    if (((v384 <= v381) & (v384 + 0x1fffff >= v381)) != 0 || v384 > v381) goto continue_b133;
                    if (v384 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v381) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((v381 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                    }
                }
            continue_b133:
                v451 = v382 + 1;
                v381 = v381 + 8;
                v382 = v451;
            } while (v382 < a1->f0x8_32);
        }
        break;
    default:
        __unreachable();
    }
    return;
L_b188:
    v452 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084;
    v453 = (a2 >> 12) & 0x7ffffffffffff;
    v454 = (uint64_t)a1 + (v76 << 3);
    for (;;) {
        if (((uint8_t)v453 & 1) == 0) goto continue_b222;
        v455 = *(ptr_u *)v454;
        if (v455 == NULL) goto continue_b222;
        v456 = *(uint64_u *)&g_14abce178;
        if (((v456 + 0x1fffff >= (uint64_t)v455) & (v456 <= (uint64_t)v455)) != 1) {
            if (v456 <= (uint64_t)v455) {
                if (v456 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > (uint64_t)v455) {
                    v457 = v455->f0x0_64;
                    if (((uint8_t)v457 & 1) != 0) {
                        *(uint64_u *)v454 = v457 & 0xfffffffffffffff8;
                        goto continue_b222;
                    }
                    v458 = (uint64_t)v455 - *(uint64_u *)&g_1498c41b0;
                    if (v458 <= 0xffffff && (*(uint32_u *)(g_1498c41b8 + (v458 >> 21 << 2)) >> (((uint32_t)v458 >> 16) & 0x1f)) & 1) {
                        v459 = (uint64_t)v455 - *(uint64_u *)((void *)v455 - 8) + 8;
                        v460 = *(uint64_u *)v459;
                        if (((uint8_t)v460 & 1) != 0) goto continue_b222;
                        v461 = atomic_cas64(v459, v460, v460 | 1);
                        v462 = v460 == v461;
                        if (((uint8_t)(v462 ? v460 : v461) & 1) != 0) goto continue_b222;
                        v463 = *(uint64_u *)(v455->f0x0_64 + 8);
                        local_70 = v463;
                        v464 = (uint32_t)v463 & 7;
                        if (v464 != 5) {
                            v465 = v464;
                        } else {
                            if (((uint32_t)v463 & 0xff8) != 0 || (v455->f0x14_8 & 1) != 0) goto L_b265;
                            v465 = (uint32_t)v455->f0x18_64 & 7;
                        }
                        if (v464 == 6 || v465 == 1) goto continue_b222;
                        goto L_b265;
                    }
                    v466 = ((uint64_t)v455 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)v455 >> 9) & 0x1f) << 3) + 48;
                    v467 = (uint64_t)1 << ((uint8_t)((uint64_t)v455 >> 3) & 0x3f);
                    v468 = *(uint64_u *)v466;
                    for (;;) {
                        if ((v468 & v467) != 0) goto continue_b222;
                        v469 = atomic_cas64(v466, v468, v468 | v467);
                        v470 = v468 == v469;
                        if (v468 == v469) {
                            v471 = *(uint64_u *)(v455->f0x0_64 + 8);
                            v472 = (uint32_t)v471 & 7;
                            if (v472 != 5) {
                                v473 = v472;
                            } else if (((uint32_t)v471 & 0xff8) != 0) {
                                v473 = 0;
                            } else if ((v455->f0x14_8 & 1) != 0) {
                                v473 = 0;
                            } else {
                                v473 = (uint32_t)v455->f0x18_64 & 7;
                            }
                            if (v473 == 1) goto continue_b222;
                            v474 = (void *)a3->f0x8_64;
                            v475 = v474 == NULL;
                            if (!v475) {
                                v476 = (void *)a3->f0x0_64;
                                if ((uint64_t)v476 != (uint64_t)v474 + 2048) goto L_b216;
                            }
                            if (v475) {
                                sub_145086330(a3);
                                v476 = (void *)a3->f0x0_64;
                            } else {
                                *(uint64_u *)v474 = 127;
                                sub_145086330(a3);
                                v476 = (void *)a3->f0x0_64;
                            }
                        L_b216:
                            a3->f0x0_64 = (uint64_t)v476 + 16;
                            *(ptr_u *)v476 = v455;
                            *(uint64_u *)(v476 + 8) = v471;
                            goto continue_b222;
                        }
                        v468 = v470 ? v468 : v469;
                    }
                }
            }
            if (a4->f0x18d0_64 > (uint64_t)v455 || a4->f0x18d8_64 <= (uint64_t)v455) goto continue_b222;
            v477 = *(int32_u *)v452;
            v478 = (uint64_t)a4 + (v477 << 3) + 6112;
            v479 = *(ptr_u *)v478;
            local_70 = v477;
            if (v479 != NULL) {
                v480 = v479->f0x0_64;
                if (v480 <= (uint64_t)v455 && v479->f0x8_64 > (uint64_t)v455) goto L_b249;
            }
            v481 = (void *)a4->f0x1838_64;
            v482 = a4->f0x1834_32;
            if (v482 == 0) {
                v483 = (uint64_t)v481;
            } else {
                v484 = v482;
                v483 = (uint64_t)v481;
                do {
                    v485 = v484 >> 1;
                    v486 = (void *)(v483 + (v485 << 4));
                    v487 = *(uint64_u *)v486;
                    v484 = v487 > (uint64_t)v455 ? v485 : ~v485 + v484;
                    v483 = v487 <= (uint64_t)v455 ? (uint64_t)v486 + 16 : v483;
                } while ((int64_t)v484 > 0);
            }
            v488 = v483 == ((uint64_t)v482 << 4) + (uint64_t)v481 ? ((uint64_t)(v482 - 1) << 4) + (uint64_t)v481 : v483 - 16;
            for (;;) {
            continue_b233:
                v489 = a4->f0x1820_32;
                if (v489 != 0) {
                    v490 = *(uint32_u *)(v488 + 8);
                    v491 = v489 - 1;
                    v492 = ((v490 >> 16) ^ v490) * 0x85ebca6b;
                    v493 = ((v492 >> 13) ^ v492) * 0xc2b2ae35;
                    v494 = a4->f0x1828_64;
                    v495 = ((v493 >> 16) ^ v493) & v491;
                    v496 = (void *)(v494 + v495 * 104);
                    v497 = *(uint32_u *)v496;
                    if (v497 != v490) {
                        v498 = v497;
                        for (;;) {
                            if (v498 == 0) {
                                if (a4->f0x1824_32 == v489 * 75 / 100) {
                                    sub_141d83dd0((void *)a4 + 6176, v489 << 1);
                                    goto continue_b233;
                                }
                                *(uint32_u *)v496 = v490;
                                a4->f0x1824_32 = a4->f0x1824_32 + 1;
                                v494 = a4->f0x1828_64;
                                v499 = a4->f0x1820_32;
                                v500 = (uint32_t)(((uint64_t)v496 - v494) >> 3) * 0xc4ec4ec5;
                                if (v499 == v500) {
                                    v501 = v500;
                                } else {
                                    v501 = v500;
                                    for (;;) {
                                        if (*(uint32_u *)(v494 + (uint64_t)(uint32_t)v501 * 104) != 0) break;
                                        v502 = (uint32_t)v501 + 1;
                                        if (v499 == v502) {
                                            v501 = v499;
                                            break;
                                        }
                                        v501 = v502;
                                    }
                                }
                                *(v256_u *)(v494 + (uint64_t)(uint32_t)v501 * 104 + 72) = v256(0, 0, 0, 0);
                                goto break_b247;
                            }
                            v495 = ((uint32_t)(((uint64_t)v496 - v494 + 104) >> 3) * 0xc4ec4ec5) & v491;
                            v496 = (void *)(v494 + v495 * 104);
                            v503 = *(uint32_u *)v496;
                            if (v503 == v490) break;
                            v498 = v503;
                        }
                    }
                    if (v489 == (uint32_t)v495) {
                        v501 = v489;
                        break;
                    }
                    for (;;) {
                        v501 = (uint32_t)v495;
                        if (*(uint32_u *)(v494 + v501 * 104) != 0) break;
                        v504 = (uint32_t)v495 + 1;
                        if (v489 == v504) {
                            v501 = v489;
                            goto break_b247;
                        }
                        v495 = v504;
                    }
                    break;
                }
                sub_141d83dd0((void *)a4 + 6176, v489 << 1);
            }
        break_b247:
            v505 = (void *)(v494 + (uint64_t)(uint32_t)v501 * 104);
            v479 = v505 + 8;
            *(ptr_u *)v478 = v479;
            v480 = v479->f0x0_64;
            if (v480 > (uint64_t)v455 || *(uint64_u *)(v505 + 16) <= (uint64_t)v455) goto continue_b222;
        L_b249:
            v506 = v479->f0x18_64;
            v507 = ((uint64_t)v455 - v480) / v506;
            v508 = (uint64_t)(v507 >> 5) << 2;
            if (!((*(uint32_u *)(v479->f0x40_64 + v508) >> (v507 & 0x1f)) & 1)) goto continue_b222;
            v509 = v479->f0x26_8;
            v510 = v479->f0x24_16;
            if ((uint64_t)v455 != (-v509 & (v509 + (v480 + v510 + v507 * v506) - 1)) - v510) goto continue_b222;
            v511 = (uint32_t)1 << ((uint8_t)v507 & 0x1f);
            v512 = v479->f0x50_64 + v508;
            if ((*(uint32_u *)v512 & v511) != 0) goto continue_b222;
            v513 = atomic_or32(v512, v511);
            v463 = v479->f0x28_64;
            local_70 = v463;
            if (((uint32_t)v463 & 7) == 1) goto continue_b222;
        L_b265:
            v514 = (void *)a3->f0x8_64;
            v515 = v514 == NULL;
            if (!v515) {
                v516 = (void *)a3->f0x0_64;
                if ((uint64_t)v516 != (uint64_t)v514 + 2048) goto L_b267;
            }
            if (v515) {
                sub_145086330(a3);
                v516 = (void *)a3->f0x0_64;
            } else {
                *(uint64_u *)v514 = 127;
                sub_145086330(a3);
                v516 = (void *)a3->f0x0_64;
            }
        L_b267:
            a3->f0x0_64 = (uint64_t)v516 + 16;
            *(ptr_u *)v516 = v455;
            *(uint64_u *)(v516 + 8) = v463;
        } else {
            if (a4->f0x50_64 <= (uint64_t)v455 || a4->f0x48_64 > (uint64_t)v455) goto continue_b222;
            v517 = v455->f0x0_64;
            if (((uint8_t)v517 & 2) == 0) {
                if (((uint8_t)v517 & 1) != 0) {
                    v518 = v517 & 0xfffffffffffffff8;
                    *(uint64_u *)v454 = v518;
                    v456 = *(uint64_u *)&g_14abce178;
                    if (((v456 + 0x1fffff >= v518) & (v456 <= v518)) != 1) goto continue_b222;
                } else {
                    v519 = (struct s_143e0b1a0_34 *)sub_143e0e000(a4, v455, a3);
                    if (v519 != v455) {
                        *(ptr_u *)v454 = v519;
                        v520 = ((uint64_t)v519 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)v519 >> 9) & 0x1f) << 3) + 48;
                        v521 = (uint64_t)1 << ((uint8_t)((uint64_t)v519 >> 3) & 0x3f);
                        v522 = *(uint64_u *)v520;
                        for (;;) {
                            if ((v522 & v521) != 0) goto continue_b222;
                            v523 = atomic_cas64(v520, v522, v522 | v521);
                            v524 = v522 == v523;
                            if (v522 == v523) goto continue_b222;
                            v522 = v524 ? v522 : v523;
                        }
                    }
                    v456 = *(uint64_u *)&g_14abce178;
                }
            }
            if (((v456 <= v454) & (v456 + 0x1fffff >= v454)) == 0 && v456 <= v454 && v456 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v454) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((v454 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
            }
        }
    continue_b222:
        if (v453 > 1) {
            v453 = v453 >> 1;
            v454 = v454 + 8;
        } else {
            break;
        }
    }
    return;
}

uint64_t sub_143e0e000(struct s_143e0e000_0 *a1, struct s_143e0e000_1 *a2, struct s_143e0e000_2 *a3)
{
    struct s_143e0e000_32 *v1, *v8;
    uint64_t v2, v5, v6, v7, v12, v13, v14, v15, v16, v18;
    uint32_t v3, v9, v10;
    uint8_t v4;
    void *v11, *v19, *v20, *v21, *v23;
    bool v17, v22;

    v1 = (struct s_143e0e000_32 *)a2->f0x0_64;
    if (__builtin_expect(!!(((uint8_t)(uint64_t)v1 & 1) != 0), 0)) {
        a2 = (struct s_143e0e000_1 *)((uint64_t)v1 & 0xfffffffffffffff8);
    } else {
        if (((uint8_t)(uint64_t)v1 & 2) != 0) {
            return (uint64_t)a2;
        }
        v2 = v1->f0x8_64;
        v3 = (uint32_t)v2 & 7;
        if (v3 != 5) {
            v4 = v3 != 1;
            switch ((uint64_t)v3) {
            case 0:
                v5 = v3;
                break;
            case 1:
                v5 = (v2 >> 3) & 0xfffffffffffffff;
                break;
            case 2:
                v5 = v2 & 0x7ffffffffffffff8;
                break;
            case 3:
                v5 = (uint32_t)v2 & 0xff8;
                break;
            case 4:
                v5 = (uint32_t)v2 & 0xfff8;
                break;
            case 5:
                __trap("bp");
            case 6:
                v5 = v2 >> 3;
                break;
            case 7:
                v5 = sub_143e0a790(v2);
                break;
            default:
                __unreachable();
            }
            v6 = 8;
            v7 = v5 + 8;
            v8 = v1;
        } else {
            v4 = 1;
            v9 = (uint32_t)v2 & 0xff8;
            if (v9 == 0 && (a2->f0x14_8 & 1) == 0) {
                v4 = (a2->f0x18_32 & 7) != 1;
            }
            v10 = ((uint32_t)v2 >> 3) & 0x1ff;
            if (v10 == 0) {
                v7 = a2->f0xc_32 * (uint64_t)a2->f0x10_32 + 40;
            } else {
                v7 = ((uint64_t)v10 << 3) + 24;
            }
            if (v9 == 0) {
                v8 = (struct s_143e0e000_32 *)a2->f0x20_64;
                v6 = 40;
            } else {
                v6 = 24;
                v8 = v1;
            }
        }
        v11 = (void *)sub_1401c34e0((void *)a1 + 256, v1, v7, (uint64_t)1 << (v8->f0x72_8 & 0x3f), v6, v4);
        if (__builtin_expect(!!(v11 == NULL), 0)) {
            v12 = *(uint64_u *)&g_14abce178;
            if (((v12 + 0x1fffff >= (uint64_t)a2) & (v12 <= (uint64_t)a2)) == 1) {
                if (__builtin_expect(!!((uint8_t)sub_143e0e290(a1, a2, a3) != 0), 0)) {
                    a1->f0x10d0_64 = a1->f0x10d0_64 + v7;
                }
            }
            v13 = a2->f0x0_64;
            if (((uint8_t)v13 & 1) != 0) {
                a2 = (struct s_143e0e000_1 *)(v13 & 0xfffffffffffffff8);
            }
        } else {
            sfence();
            v14 = a2->f0x0_64;
            if (((uint8_t)v14 & 1) != 0) {
                v15 = v14 & 0xfffffffffffffff8;
            } else {
                v16 = atomic_cas64((uint64_t)a2, v14, (uint64_t)v11 | 1);
                v17 = v14 == v16;
                v18 = v17 ? v14 : v16;
                v15 = v14 == v18 ? (uint64_t)v11 : v18 & 0xfffffffffffffff8;
            }
            if (__builtin_expect(!!((uint64_t)v11 == v15), 1)) {
                v19 = (void *)a2 + 8;
                v20 = v11 + 8;
                if ((int64_t)v2 < 0) {
                    sub_1401ca790(v1, v20, v19);
                } else {
                    memcpy(v20, v19, v7 - 8);
                }
                if (v4 == 0) {
                    a2 = (struct s_143e0e000_1 *)v11;
                    return (uint64_t)a2;
                }
                v21 = (void *)a3->f0x8_64;
                v22 = v21 == NULL;
                if (__builtin_expect(!!(!v22), 0)) {
                    v23 = (void *)a3->f0x0_64;
                    if ((uint64_t)v23 != (uint64_t)v21 + 2048) goto L_b34;
                }
                if (v22) {
                    sub_145086330(a3);
                    v23 = (void *)a3->f0x0_64;
                } else {
                    *(uint64_u *)v21 = 127;
                    sub_145086330(a3);
                    v23 = (void *)a3->f0x0_64;
                }
            L_b34:
                a3->f0x0_64 = (uint64_t)v23 + 16;
                *(ptr_u *)v23 = v11;
                *(uint64_u *)(v23 + 8) = v2;
                a2 = (struct s_143e0e000_1 *)v11;
            } else {
                memset(v11, 0, v7);
                a2 = (struct s_143e0e000_1 *)v15;
            }
        }
    }
    return (uint64_t)a2;
}

int8_t sub_143e0e290(void *a1, void *a2, struct s_143e0e290_2 *a3)
{
    uint64_t v1, v2, v4, v8, v9;
    bool v3, v6;
    void *v5, *v7;

    v1 = *(uint64_u *)a2;
    if (__builtin_expect(!!(((uint8_t)v1 & 7) != 0), 1)) {
        return 0;
    }
    v2 = atomic_cas64((uint64_t)a2, v1, v1 | 2);
    v3 = v1 == v2;
    if (v1 != (v3 ? v1 : v2)) {
        return 0;
    }
    v4 = *(uint64_u *)((*(uint64_u *)a2 & 0xfffffffffffffff8) + 8);
    v5 = (void *)a3->f0x8_64;
    v6 = v5 == NULL;
    if (!v6) {
        v7 = (void *)a3->f0x0_64;
        if ((uint64_t)v7 != (uint64_t)v5 + 2048) goto L_b6;
    }
    if (!v6) {
        *(uint64_u *)v5 = 127;
    }
    sub_145086330(a3);
    v7 = (void *)a3->f0x0_64;
L_b6:
    a3->f0x0_64 = (uint64_t)v7 + 16;
    *(ptr_u *)v7 = a2;
    *(uint64_u *)(v7 + 8) = v4;
    v8 = *(int32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084);
    v9 = (uint64_t)a1 + (v8 << 3) + 0x3a20;
    *(uint64_u *)v9 = *(uint64_u *)v9 + 1;
    return 1;
}

int8_t sub_143e0e340(struct s_143e0e340_0 *a1, struct s_143e0e3b0_3 *a2)
{
    uint64_t rax;
    uint64_t v1, v3;
    struct s_143e0e3b0_0 *v2;
    uint8_t v4;
    uint8_t local_30[16];

    if (a1->f0x8_64 == 0) {
        return 1;
    }
    v1 = 0;
    for (;;) {
        ((void (*)(FD_ANYARGS))sub_145085f20)(a1, local_30,   &rax);
        v2 = *(ptr_u *)local_30;
        if (v2 == NULL) break;
        v3 = *(uint64_u *)&local_30[8];
        prefetch_t0((uint64_t)v2 + 8);
        sub_143e0e3b0(v2, v3, a1, a2);
        v4 = v1 < 63;
        if (v1 > 62) {
            return v4;
        }
        if (a1->f0x8_64 == 0) {
            return v4;
        }
        v1 = v1 + 1;
    }
    return 1;
}

uint64_t sub_143e0e3b0(struct s_143e0e3b0_0 *a1, uint64_t a2, uint64_t a3, struct s_143e0e3b0_3 *a4)
{
    uint64_t v1, v2, v3, v7, v8, v10, v11, v12, v13, v15, v19, v20, v21, v28, v29, v30, v32, v33, v34,
        v35, v40, v42, v45, v46, v47, v49, v50, v56, v62, v67, v68, v69, v70, v72, v77, v78, v79, v80,
        v81, v82, v84, v85, v86, v87, v90, v91, v93, v94, v96, v99, v100, v101, v103, v104, v110, v111,
        v117, v122, v124, v125, v126, v128, v130, v131, v132, v134, v135, v136, v137, v145, v146, v147,
        v148, v150, v151, v152, v158, v159, v160, v166, v167, v168, v169, v170, v171, v172, v174, v175,
        v177, v178, v180, v181, v183, v185, v186, v188, v189, v191, v194, v195, v196, v198, v199, v205,
        v206, v212, v217, v219, v220, v221, v223, v225, v226, v227, v229, v230, v231, v232, v240, v241,
        v242, v243, v245, v246, v247, v253, v254, v255, v261, v262, v263, v264, v265, v266, v267, v270,
        v271, v275, v276, v277, v279, v280, v281, v282, v284, v288, v289, v290, v297, v298, v299, v301,
        v302, v303, v304, v309, v311, v314, v315, v316, v318, v319, v325, v331, v335, v336, v337, v338,
        v340, v345, v346, v347, v348, v349, v350, v352, v353, v356, v358, v359, v360, v361, v363, v367,
        v368, v369, v376, v377, v378, v380, v381, v382, v383, v388, v390, v393, v394, v395, v397, v398,
        v404, v410, v414, v415, v416, v417, v419, v424, v425, v427, v428, v429, v431, v434, v437, v438,
        v439, v440, v442, v446, v447, v448, v455, v456, v457, v459, v460, v461, v462, v467, v469, v472,
        v473, v474, v476, v477, v483, v489, v493, v494, v495, v496, v498, v503, v504, v506, v507, v508,
        v510, v513, v514, v515, v517, v518, v519, v520, v521, v522, v524, v531, v532, v533, v534, v541,
        v542, v543, v544, v546, v547, v548, v554, v556, v559, v560, v561, v563, v564, v570, v571, v577,
        v582, v584, v585, v586, v588, v592, v593, v595, v596, v597, v598;
    void *v4, *v5, *v6, *v18, *v24, *v26, *v37, *v39, *v43, *v48, *v57, *v66, *v75, *v88, *v89, *v97,
        *v102, *v112, *v121, *v133, *v141, *v143, *v155, *v157, *v164, *v182, *v184, *v192, *v197, *v207,
        *v216, *v228, *v236, *v238, *v250, *v252, *v259, *v272, *v273, *v274, *v287, *v293, *v295, *v306,
        *v308, *v312, *v317, *v326, *v334, *v343, *v354, *v355, *v366, *v372, *v374, *v385, *v387, *v391,
        *v396, *v405, *v413, *v422, *v432, *v433, *v445, *v451, *v453, *v464, *v466, *v470, *v475, *v484,
        *v492, *v501, *v512, *v527, *v529, *v530, *v538, *v551, *v553, *v557, *v562, *v572, *v581, *v590;
    struct s_143e0e3b0_34 *v9, *v27, *v92, *v144, *v187, *v239, *v278, *v296, *v357, *v375, *v426, *v436,
        *v454, *v505, *v516, *v540, *v594;
    bool v14, v22, v25, v31, v38, v76, v83, v138, v142, v149, v156, v161, v165, v173, v233, v237, v244,
        v251, v256, v260, v268, v283, v291, v294, v300, v307, v344, v351, v362, v370, v373, v379, v386,
        v423, v430, v441, v449, v452, v458, v465, v502, v509, v523, v528, v535, v539, v545, v552, v591,
        v599;
    uint32_t v16, v17, v23, v36, v44, v51, v52, v53, v54, v55, v58, v59, v60, v61, v63, v64, v65, v71,
        v73, v74, v98, v105, v106, v107, v108, v109, v113, v114, v115, v116, v118, v119, v120, v123, v127,
        v129, v139, v140, v153, v154, v162, v163, v176, v179, v193, v200, v201, v202, v203, v204, v208,
        v209, v210, v211, v213, v214, v215, v218, v222, v224, v234, v235, v248, v249, v257, v258, v269,
        v285, v286, v292, v305, v313, v320, v321, v322, v323, v324, v327, v328, v329, v330, v332, v333,
        v339, v341, v342, v364, v365, v371, v384, v392, v399, v400, v401, v402, v403, v406, v407, v408,
        v409, v411, v412, v418, v420, v421, v435, v443, v444, v450, v463, v471, v478, v479, v480, v481,
        v482, v485, v486, v487, v488, v490, v491, v497, v499, v500, v511, v525, v526, v536, v537, v549,
        v550, v558, v565, v566, v567, v568, v569, v573, v574, v575, v576, v578, v579, v580, v583, v587,
        v589;
    struct s_143e0e3b0_36 *v41;
    struct s_143e0e3b0_39 *v95;
    struct s_143e0e3b0_42 *v190;
    struct s_143e0e3b0_41 *v310;
    struct s_143e0e3b0_40 *v389;
    struct s_143e0e3b0_37 *v468;
    struct s_143e0e3b0_38 *v555;

    v1 = (uint64_t)((uint32_t)a2 & 7) - 2;
    if (__builtin_expect(!!(v1 > 3), 0)) {
        return v1;
    }
    v2 = *(int32_u *)(g_14675b5cc + (v1 << 2)) + (uint64_t)g_14675b5cc;
    switch (v1) {
    case 0:
        v3 = (a2 >> 3) & 0xfffffffffffffff;
        if (__builtin_expect(!!(v3 == 0), 1)) {
            return v2;
        }
        v4 = (void *)a1 + 8;
        v5 = (void *)a4 + 256;
        v6 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084);
        v7 = 0;
        v1 = (uint64_t)v6;
        do {
            v8 = (uint64_t)v4 + (v7 << 3);
            v9 = *(ptr_u *)v8;
            if (v9 == NULL) goto continue_b42;
            v1 = *(uint64_u *)&g_14abce178;
            if (!(((v1 + 0x1fffff >= (uint64_t)v9) & (v1 <= (uint64_t)v9)) != 1)) {
                if (a4->f0x50_64 <= (uint64_t)v9 || a4->f0x48_64 > (uint64_t)v9) goto continue_b42;
                v77 = v9->f0x0_64;
                if (((uint8_t)v77 & 2) == 0) {
                    if (((uint8_t)v77 & 1) != 0) {
                        v78 = v77 & 0xfffffffffffffff8;
                        *(uint64_u *)v8 = v78;
                        v1 = *(uint64_u *)&g_14abce178;
                        if (((v1 + 0x1fffff >= v78) & (v1 <= v78)) != 1) goto continue_b42;
                    } else {
                        v79 = sub_143e0e000(a4, v9, a3);
                        if (v79 != (uint64_t)v9) {
                            *(uint64_u *)v8 = v79;
                            v80 = (v79 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)v79 >> 9) & 0x1f) << 3) + 48;
                            v81 = (uint64_t)1 << ((uint8_t)(v79 >> 3) & 0x3f);
                            v1 = *(uint64_u *)v80;
                            for (;;) {
                                if ((v1 & v81) != 0) goto continue_b42;
                                v82 = atomic_cas64(v80, v1, v1 | v81);
                                v83 = v1 == v82;
                                v84 = v83 ? v1 : v82;
                                if (v1 == v82) {
                                    v1 = v84;
                                    goto continue_b42;
                                }
                                v1 = v84;
                            }
                        }
                        v1 = *(uint64_u *)&g_14abce178;
                    }
                }
                if (((v1 <= v8) & (v1 + 0x1fffff >= v8)) != 0 || v1 > v8) goto continue_b42;
                v1 = v1 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                if (v1 > v8) {
                    v1 = *(uint64_u *)&g_14abce1f8;
                    *(uint8_t *)(v1 + (((v8 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                }
            } else {
                if (v1 <= (uint64_t)v9) {
                    v1 = v1 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                                if (__builtin_expect(!!(v1 == v21), 1)) {
                        v10 = v9->f0x0_64;
                        if (((uint8_t)v10 & 1) != 0) {
                            v1 = v10 & 0xfffffffffffffff8;
                            *(uint64_u *)v8 = v1;
                            goto continue_b42;
                        }
                        v11 = (uint64_t)v9 - *(uint64_u *)&g_1498c41b0;
                        if (v11 <= 0xffffff && (*(uint32_u *)(g_1498c41b8 + (v11 >> 21 << 2)) >> (((uint32_t)v11 >> 16) & 0x1f)) & 1) {
                            v12 = (uint64_t)v9 - *(uint64_u *)((void *)v9 - 8) + 8;
                            v1 = *(uint64_u *)v12;
                            if (((uint8_t)v1 & 1) != 0) goto continue_b42;
                            v13 = atomic_cas64(v12, v1, v1 | 1);
                            v14 = v1 == v13;
                            v1 = v14 ? v1 : v13;
                            if (((uint8_t)v1 & 1) != 0) goto continue_b42;
                            v15 = *(uint64_u *)(v9->f0x0_64 + 8);
                            v16 = (uint32_t)v15 & 7;
                            if (v16 != 5) {
                                v17 = v16;
                            } else {
                                if (((uint32_t)v15 & 0xff8) != 0 || (v9->f0x14_8 & 1) != 0) goto L_b91;
                                v17 = (uint32_t)v9->f0x18_64 & 7;
                            }
                            if (v16 != 6 && v17 != 1) goto L_b91;
                            v1 = v16;
                            goto continue_b42;
                        }
                        v18 = (void *)((uint64_t)v9 & 0xffffffffffffc000);
                        if (*(uint8_t *)(v18 + 10) == 0) {
                            v19 = (uint64_t)v18 + ((uint64_t)(((uint32_t)(uint64_t)v9 >> 9) & 0x1f) << 3) + 48;
                            v20 = (uint64_t)1 << ((uint8_t)((uint64_t)v9 >> 3) & 0x3f);
                            v1 = *(uint64_u *)v19;
                            for (;;) {
                                if ((v1 & v20) != 0) goto continue_b42;
                                v21 = atomic_cas64(v19, v1, v1 | v20);
                                v22 = v1 == v21;
                                if (v1 == v21) {
                                    v15 = *(uint64_u *)(v9->f0x0_64 + 8);
                                    v23 = (uint32_t)v15 & 7;
                                    if (v23 != 5) {
                                        v1 = v23;
                                    } else if (((uint32_t)v15 & 0xff8) != 0) {
                                        v1 = 0;
                                    } else if ((v9->f0x14_8 & 1) != 0) {
                                        v1 = 0;
                                    } else {
                                        v1 = (uint32_t)v9->f0x18_64 & 7;
                                    }
                                    if ((uint32_t)v1 == 1) goto continue_b42;
                                    v24 = *(ptr_u *)(a3 + 8);
                                    v25 = v24 == NULL;
                                    if (!v25) {
                                        v26 = *(ptr_u *)a3;
                                        if ((uint64_t)v26 != (uint64_t)v24 + 2048) goto L_b37;
                                    }
                                    if (!v25) {
                                        *(uint64_u *)v24 = 127;
                                    }
                                    sub_145086330(a3);
                                    v26 = *(ptr_u *)a3;
                                    goto L_b37;
                                }
                                v1 = v22 ? v1 : v21;
                            }
                        }
                        v27 = (struct s_143e0e3b0_34 *)sub_143e0e000(a4, v9, a3);
                        if (v27 != v9) {
                            *(ptr_u *)v8 = v27;
                            v28 = ((uint64_t)v27 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)v27 >> 9) & 0x1f) << 3) + 48;
                            v29 = (uint64_t)1 << ((uint8_t)((uint64_t)v27 >> 3) & 0x3f);
                            v1 = *(uint64_u *)v28;
                            for (;;) {
                                if ((v1 & v29) != 0) goto continue_b42;
                                v30 = atomic_cas64(v28, v1, v1 | v29);
                                v31 = v1 == v30;
                                v32 = v31 ? v1 : v30;
                                if (v1 == v30) {
                                    v1 = v32;
                                    goto continue_b42;
                                }
                                v1 = v32;
                            }
                        }
                        sub_143e11a40(v5, v18);
                        v1 = ((uint32_t)(uint64_t)v9 >> 9) & 0x1f;
                        v33 = (uint64_t)v18 + (v1 << 3) + 48;
                        v34 = *(uint64_u *)v33;
                        if ((v34 >> ((uint64_t)((uint32_t)(uint64_t)v9 >> 3) & 0x3f)) & 1) goto continue_b42;
                        *(uint64_u *)v33 = v34 | ((uint64_t)1 << ((uint8_t)((uint64_t)v9 >> 3) & 0x3f));
                        v35 = *(uint64_u *)(v27->f0x0_64 + 8);
                        v36 = (uint32_t)v35 & 7;
                        if (v36 != 5) {
                            v1 = v36;
                        } else if (((uint32_t)v35 & 0xff8) != 0) {
                            v1 = 0;
                        } else if ((v27->f0x14_8 & 1) != 0) {
                            v1 = 0;
                        } else {
                            v1 = (uint32_t)v27->f0x18_64 & 7;
                        }
                        if ((uint32_t)v1 == 1) goto continue_b42;
                        v37 = *(ptr_u *)(a3 + 8);
                        v38 = v37 == NULL;
                        if (!v38) {
                            v39 = *(ptr_u *)a3;
                            if ((uint64_t)v39 != (uint64_t)v37 + 2048) goto L_b82;
                        }
                        if (v38) {
                            sub_145086330(a3);
                            v39 = *(ptr_u *)a3;
                        } else {
                            *(uint64_u *)v37 = 127;
                            sub_145086330(a3);
                            v39 = *(ptr_u *)a3;
                        }
                    L_b82:
                        v1 = (uint64_t)v39 + 16;
                        *(uint64_u *)a3 = v1;
                        *(ptr_u *)v39 = v27;
                        *(uint64_u *)(v39 + 8) = v35;
                        goto continue_b42;
                    }
                }
                if (a4->f0x18d0_64 > (uint64_t)v9 || a4->f0x18d8_64 <= (uint64_t)v9) goto continue_b42;
                v40 = (uint64_t)a4 + ((int64_t)*(int32_u *)v6 << 3) + 6112;
                v41 = *(ptr_u *)v40;
                if (v41 != NULL) {
                    v42 = v41->f0x0_64;
                    if (v42 <= (uint64_t)v9 && v41->f0x8_64 > (uint64_t)v9) goto L_b69;
                }
                v43 = (void *)a4->f0x1838_64;
                v44 = a4->f0x1834_32;
                if (v44 == 0) {
                    v45 = (uint64_t)v43;
                } else {
                    v46 = v44;
                    v45 = (uint64_t)v43;
                    do {
                        v47 = v46 >> 1;
                        v48 = (void *)(v45 + (v47 << 4));
                        v49 = *(uint64_u *)v48;
                        v46 = v49 > (uint64_t)v9 ? v47 : ~v47 + v46;
                        v45 = v49 <= (uint64_t)v9 ? (uint64_t)v48 + 16 : v45;
                    } while ((int64_t)v46 > 0);
                }
                v50 = v45 == ((uint64_t)v44 << 4) + (uint64_t)v43 ? ((uint64_t)(v44 - 1) << 4) + (uint64_t)v43 : v45 - 16;
                for (;;) {
                continue_b53:
                    v51 = a4->f0x1820_32;
                    if (v51 != 0) {
                        v52 = *(uint32_u *)(v50 + 8);
                        v53 = v51 - 1;
                        v54 = ((v52 >> 16) ^ v52) * 0x85ebca6b;
                        v55 = ((v54 >> 13) ^ v54) * 0xc2b2ae35;
                        v1 = a4->f0x1828_64;
                        v56 = ((v55 >> 16) ^ v55) & v53;
                        v57 = (void *)(v1 + v56 * 104);
                        v58 = *(uint32_u *)v57;
                        if (v58 != v52) {
                            v59 = v58;
                            for (;;) {
                                if (v59 == 0) {
                                    if (a4->f0x1824_32 == v51 * 75 / 100) {
                                        sub_141d83dd0((void *)a4 + 6176, v51 << 1);
                                        goto continue_b53;
                                    }
                                    *(uint32_u *)v57 = v52;
                                    a4->f0x1824_32 = a4->f0x1824_32 + 1;
                                    v1 = a4->f0x1828_64;
                                    v60 = a4->f0x1820_32;
                                    v61 = (uint32_t)(((uint64_t)v57 - v1) >> 3) * 0xc4ec4ec5;
                                    if (v60 == v61) {
                                        v62 = v61;
                                    } else {
                                        v62 = v61;
                                        for (;;) {
                                            if (*(uint32_u *)(v1 + (uint64_t)(uint32_t)v62 * 104) != 0) break;
                                            v63 = (uint32_t)v62 + 1;
                                            if (v60 == v63) {
                                                v62 = v60;
                                                break;
                                            }
                                            v62 = v63;
                                        }
                                    }
                                    *(v256_u *)(v1 + (uint64_t)(uint32_t)v62 * 104 + 72) = v256(0, 0, 0, 0);
                                    goto break_b67;
                                }
                                v56 = ((uint32_t)(((uint64_t)v57 - v1 + 104) >> 3) * 0xc4ec4ec5) & v53;
                                v57 = (void *)(v1 + v56 * 104);
                                v64 = *(uint32_u *)v57;
                                if (v64 == v52) break;
                                v59 = v64;
                            }
                        }
                        if (v51 == (uint32_t)v56) {
                            v62 = v51;
                            break;
                        }
                        for (;;) {
                            v62 = (uint32_t)v56;
                            if (*(uint32_u *)(v1 + v62 * 104) != 0) break;
                            v65 = (uint32_t)v56 + 1;
                            if (v51 == v65) {
                                v62 = v51;
                                goto break_b67;
                            }
                            v56 = v65;
                        }
                        break;
                    }
                    sub_141d83dd0((void *)a4 + 6176, v51 << 1);
                }
            break_b67:
                v66 = (void *)(v1 + (uint64_t)(uint32_t)v62 * 104);
                v41 = v66 + 8;
                *(ptr_u *)v40 = v41;
                v42 = v41->f0x0_64;
                if (v42 > (uint64_t)v9 || *(uint64_u *)(v66 + 16) <= (uint64_t)v9) goto continue_b42;
            L_b69:
                v67 = v41->f0x18_64;
                v1 = ((uint64_t)v9 - v42) / v67;
                v68 = (uint64_t)((uint32_t)v1 >> 5) << 2;
                if (!((*(uint32_u *)(v41->f0x40_64 + v68) >> ((uint32_t)v1 & 0x1f)) & 1)) goto continue_b42;
                v69 = v41->f0x26_8;
                v70 = v41->f0x24_16;
                if ((uint64_t)v9 != (-v69 & (v69 + (v42 + v70 + (uint32_t)v1 * v67) - 1)) - v70) goto continue_b42;
                v71 = (uint32_t)1 << ((uint8_t)v1 & 0x1f);
                v72 = v41->f0x50_64 + v68;
                if ((*(uint32_u *)v72 & v71) != 0) {
                    v1 = v71;
                    goto continue_b42;
                }
                v73 = atomic_or32(v72, v71);
                v15 = v41->f0x28_64;
                v74 = (uint32_t)v15 & 7;
                if (v74 == 1) {
                    v1 = v74;
                    goto continue_b42;
                }
            L_b91:
                v75 = *(ptr_u *)(a3 + 8);
                v76 = v75 == NULL;
                if (!v76) {
                    v26 = *(ptr_u *)a3;
                    if ((uint64_t)v26 != (uint64_t)v75 + 2048) goto L_b37;
                }
                if (v76) {
                    sub_145086330(a3);
                    v26 = *(ptr_u *)a3;
                } else {
                    *(uint64_u *)v75 = 127;
                    sub_145086330(a3);
                    v26 = *(ptr_u *)a3;
                }
            L_b37:
                v1 = (uint64_t)v26 + 16;
                *(uint64_u *)a3 = v1;
                *(ptr_u *)v26 = v9;
                *(uint64_u *)(v26 + 8) = v15;
            }
        continue_b42:
            v7 = v7 + 1;
        } while (v7 != v3);
        break;
    case 1:
        v85 = 1;
        goto L_b222;
    case 2:
        v86 = ((uint32_t)a2 >> 16) & 0x3ff;
        v87 = (a2 >> 26) & 0x3ff;
        v1 = sub_1406e0920(a2);
        if (v86 > v87) {
            return v1;
        }
        v88 = (void *)a1 + 8;
        v89 = (void *)a4 + 256;
        v90 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084;
        for (;;) {
            if (!((*(uint64_u *)(v1 + (v86 >> 6 << 3)) >> (v86 & 0x3f)) & 1)) goto continue_b375;
            v91 = (uint64_t)v88 + (v86 << 3);
            v92 = *(ptr_u *)v91;
            if (v92 == NULL) goto continue_b375;
            v93 = *(uint64_u *)&g_14abce178;
            if (__builtin_expect(!!(((v93 + 0x1fffff >= (uint64_t)v92) & (v93 <= (uint64_t)v92)) != 1), 0)) {
                if (v93 > (uint64_t)v92 || v93 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= (uint64_t)v92) {
                    if (a4->f0x18d0_64 > (uint64_t)v92 || a4->f0x18d8_64 <= (uint64_t)v92) goto continue_b375;
                    v94 = (uint64_t)a4 + ((int64_t)*(int32_u *)v90 << 3) + 6112;
                    v95 = *(ptr_u *)v94;
                    if (__builtin_expect(!!(v95 != NULL), 1)) {
                        v96 = v95->f0x0_64;
                        if (v96 <= (uint64_t)v92 && v95->f0x8_64 > (uint64_t)v92) goto L_b402;
                    }
                    v97 = (void *)a4->f0x1838_64;
                    v98 = a4->f0x1834_32;
                    if (__builtin_expect(!!(v98 == 0), 0)) {
                        v99 = (uint64_t)v97;
                    } else {
                        v100 = v98;
                        v99 = (uint64_t)v97;
                        do {
                            v101 = v100 >> 1;
                            v102 = (void *)(v99 + (v101 << 4));
                            v103 = *(uint64_u *)v102;
                            v100 = v103 > (uint64_t)v92 ? v101 : ~v101 + v100;
                            v99 = v103 <= (uint64_t)v92 ? (uint64_t)v102 + 16 : v99;
                        } while ((int64_t)v100 > 0);
                    }
                    v104 = v99 == ((uint64_t)v98 << 4) + (uint64_t)v97 ? ((uint64_t)(v98 - 1) << 4) + (uint64_t)v97 : v99 - 16;
                    for (;;) {
                    continue_b386:
                        v105 = a4->f0x1820_32;
                        if (v105 != 0) {
                            v106 = *(uint32_u *)(v104 + 8);
                            v107 = v105 - 1;
                            v108 = ((v106 >> 16) ^ v106) * 0x85ebca6b;
                            v109 = ((v108 >> 13) ^ v108) * 0xc2b2ae35;
                            v110 = a4->f0x1828_64;
                            v111 = ((v109 >> 16) ^ v109) & v107;
                            v112 = (void *)(v110 + v111 * 104);
                            v113 = *(uint32_u *)v112;
                            if (v113 != v106) {
                                v114 = v113;
                                for (;;) {
                                    if (v114 == 0) {
                                        if (a4->f0x1824_32 == v105 * 75 / 100) {
                                            sub_141d83dd0((void *)a4 + 6176, v105 << 1);
                                            goto continue_b386;
                                        }
                                        *(uint32_u *)v112 = v106;
                                        a4->f0x1824_32 = a4->f0x1824_32 + 1;
                                        v110 = a4->f0x1828_64;
                                        v115 = a4->f0x1820_32;
                                        v116 = (uint32_t)(((uint64_t)v112 - v110) >> 3) * 0xc4ec4ec5;
                                        if (v115 == v116) {
                                            v117 = v116;
                                        } else {
                                            v117 = v116;
                                            for (;;) {
                                                if (*(uint32_u *)(v110 + (uint64_t)(uint32_t)v117 * 104) != 0) break;
                                                v118 = (uint32_t)v117 + 1;
                                                if (v115 == v118) {
                                                    v117 = v115;
                                                    break;
                                                }
                                                v117 = v118;
                                            }
                                        }
                                        *(v256_u *)(v110 + (uint64_t)(uint32_t)v117 * 104 + 72) = v256(0, 0, 0, 0);
                                        goto break_b400;
                                    }
                                    v111 = ((uint32_t)(((uint64_t)v112 - v110 + 104) >> 3) * 0xc4ec4ec5) & v107;
                                    v112 = (void *)(v110 + v111 * 104);
                                    v119 = *(uint32_u *)v112;
                                    if (v119 == v106) break;
                                    v114 = v119;
                                }
                            }
                            if (v105 == (uint32_t)v111) {
                                v117 = v105;
                                break;
                            }
                            for (;;) {
                                v117 = (uint32_t)v111;
                                if (*(uint32_u *)(v110 + v117 * 104) != 0) break;
                                v120 = (uint32_t)v111 + 1;
                                if (v105 == v120) {
                                    v117 = v105;
                                    goto break_b400;
                                }
                                v111 = v120;
                            }
                            break;
                        }
                        sub_141d83dd0((void *)a4 + 6176, v105 << 1);
                    }
                break_b400:
                    v121 = (void *)(v110 + (uint64_t)(uint32_t)v117 * 104);
                    v95 = v121 + 8;
                    *(ptr_u *)v94 = v95;
                    v96 = v95->f0x0_64;
                    if (v96 > (uint64_t)v92 || *(uint64_u *)(v121 + 16) <= (uint64_t)v92) goto continue_b375;
                L_b402:
                    v122 = v95->f0x18_64;
                    v123 = ((uint64_t)v92 - v96) / v122;
                    v124 = (uint64_t)(v123 >> 5) << 2;
                    if (!((*(uint32_u *)(v95->f0x40_64 + v124) >> (v123 & 0x1f)) & 1)) goto continue_b375;
                    v125 = v95->f0x26_8;
                    v126 = v95->f0x24_16;
                    if ((uint64_t)v92 != (-v125 & (v125 + (v96 + v126 + v123 * v122) - 1)) - v126) goto continue_b375;
                    v127 = (uint32_t)1 << ((uint8_t)v123 & 0x1f);
                    v128 = v95->f0x50_64 + v124;
                    if ((*(uint32_u *)v128 & v127) != 0) goto continue_b375;
                    v129 = atomic_or32(v128, v127);
                    v130 = v95->f0x28_64;
                    if (((uint32_t)v130 & 7) == 1) goto continue_b375;
                } else {
                    v131 = v92->f0x0_64;
                    if (((uint8_t)v131 & 1) != 0) {
                        *(uint64_u *)v91 = v131 & 0xfffffffffffffff8;
                        goto continue_b375;
                    }
                    v132 = (uint64_t)v92 - *(uint64_u *)&g_1498c41b0;
                    if (__builtin_expect(!!(v132 > 0xffffff || !((*(uint32_u *)(g_1498c41b8 + (v132 >> 21 << 2)) >> (((uint32_t)v132 >> 16) & 0x1f)) & 1)), 1)) {
                        v133 = (void *)((uint64_t)v92 & 0xffffffffffffc000);
                        if (*(uint8_t *)(v133 + 10) == 0) {
                            v134 = (uint64_t)v133 + ((uint64_t)(((uint32_t)(uint64_t)v92 >> 9) & 0x1f) << 3) + 48;
                            v135 = (uint64_t)1 << ((uint8_t)((uint64_t)v92 >> 3) & 0x3f);
                            v136 = *(uint64_u *)v134;
                            for (;;) {
                                if ((v136 & v135) != 0) goto continue_b375;
                                v137 = atomic_cas64(v134, v136, v136 | v135);
                                v138 = v136 == v137;
                                if (v136 == v137) {
                                    v130 = *(uint64_u *)(v92->f0x0_64 + 8);
                                    v139 = (uint32_t)v130 & 7;
                                    if (v139 != 5) {
                                        v140 = v139;
                                    } else if (((uint32_t)v130 & 0xff8) != 0) {
                                        v140 = 0;
                                    } else if ((v92->f0x14_8 & 1) != 0) {
                                        v140 = 0;
                                    } else {
                                        v140 = (uint32_t)v92->f0x18_64 & 7;
                                    }
                                    if (v140 == 1) goto continue_b375;
                                    v141 = *(ptr_u *)(a3 + 8);
                                    v142 = v141 == NULL;
                                    if (!v142) {
                                        v143 = *(ptr_u *)a3;
                                        if ((uint64_t)v143 != (uint64_t)v141 + 2048) goto L_b370;
                                    }
                                    if (!v142) {
                                        *(uint64_u *)v141 = 127;
                                    }
                                    sub_145086330(a3);
                                    v143 = *(ptr_u *)a3;
                                    goto L_b370;
                                }
                                v136 = v138 ? v136 : v137;
                            }
                        }
                        v144 = (struct s_143e0e3b0_34 *)sub_143e0e000(a4, v92, a3);
                        if (v144 != v92) {
                            *(ptr_u *)v91 = v144;
                            v145 = (uint64_t)1 << ((uint8_t)((uint64_t)v144 >> 3) & 0x3f);
                            v146 = ((uint64_t)v144 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)v144 >> 9) & 0x1f) << 3) + 48;
                            v147 = *(uint64_u *)v146;
                            for (;;) {
                                if ((v147 & v145) != 0) goto continue_b375;
                                v148 = atomic_cas64(v146, v147, v147 | v145);
                                v149 = v147 == v148;
                                if (v147 == v148) goto continue_b375;
                                v147 = v149 ? v147 : v148;
                            }
                        }
                        sub_143e11a40(v89, v133);
                        v150 = (uint64_t)v133 + ((uint64_t)(((uint32_t)(uint64_t)v92 >> 9) & 0x1f) << 3) + 48;
                        v151 = *(uint64_u *)v150;
                        if ((v151 >> ((uint64_t)((uint32_t)(uint64_t)v92 >> 3) & 0x3f)) & 1) goto continue_b375;
                        *(uint64_u *)v150 = v151 | ((uint64_t)1 << ((uint8_t)((uint64_t)v92 >> 3) & 0x3f));
                        v152 = *(uint64_u *)(v144->f0x0_64 + 8);
                        v153 = (uint32_t)v152 & 7;
                        if (v153 != 5) {
                            v154 = v153;
                        } else if (((uint32_t)v152 & 0xff8) != 0) {
                            v154 = 0;
                        } else if ((v144->f0x14_8 & 1) != 0) {
                            v154 = 0;
                        } else {
                            v154 = (uint32_t)v144->f0x18_64 & 7;
                        }
                        if (v154 == 1) goto continue_b375;
                        v155 = *(ptr_u *)(a3 + 8);
                        v156 = v155 == NULL;
                        if (!v156) {
                            v157 = *(ptr_u *)a3;
                            if ((uint64_t)v157 != (uint64_t)v155 + 2048) goto L_b415;
                        }
                        if (v156) {
                            sub_145086330(a3);
                            v157 = *(ptr_u *)a3;
                        } else {
                            *(uint64_u *)v155 = 127;
                            sub_145086330(a3);
                            v157 = *(ptr_u *)a3;
                        }
                    L_b415:
                        *(ptr_u *)a3 = v157 + 16;
                        *(ptr_u *)v157 = v144;
                        *(uint64_u *)(v157 + 8) = v152;
                        goto continue_b375;
                    }
                    v158 = (uint64_t)v92 - *(uint64_u *)((void *)v92 - 8) + 8;
                    v159 = *(uint64_u *)v158;
                    if (((uint8_t)v159 & 1) != 0) goto continue_b375;
                    v160 = atomic_cas64(v158, v159, v159 | 1);
                    v161 = v159 == v160;
                    if (((uint8_t)(v161 ? v159 : v160) & 1) != 0) goto continue_b375;
                    v130 = *(uint64_u *)(v92->f0x0_64 + 8);
                    v162 = (uint32_t)v130 & 7;
                    if (v162 != 5) {
                        v163 = v162;
                    } else {
                        if (((uint32_t)v130 & 0xff8) != 0 || (v92->f0x14_8 & 1) != 0) goto L_b424;
                        v163 = (uint32_t)v92->f0x18_64 & 7;
                    }
                    if (v162 == 6 || v163 == 1) goto continue_b375;
                }
            L_b424:
                v164 = *(ptr_u *)(a3 + 8);
                v165 = v164 == NULL;
                if (!v165) {
                    v143 = *(ptr_u *)a3;
                    if ((uint64_t)v143 != (uint64_t)v164 + 2048) goto L_b370;
                }
                if (v165) {
                    sub_145086330(a3);
                    v143 = *(ptr_u *)a3;
                } else {
                    *(uint64_u *)v164 = 127;
                    sub_145086330(a3);
                    v143 = *(ptr_u *)a3;
                }
            L_b370:
                *(ptr_u *)a3 = v143 + 16;
                *(ptr_u *)v143 = v92;
                *(uint64_u *)(v143 + 8) = v130;
            } else {
                if (a4->f0x50_64 <= (uint64_t)v92 || a4->f0x48_64 > (uint64_t)v92) goto continue_b375;
                v166 = v92->f0x0_64;
                if (__builtin_expect(!!(((uint8_t)v166 & 2) == 0), 1)) {
                    if (((uint8_t)v166 & 1) != 0) {
                        v167 = v166 & 0xfffffffffffffff8;
                        *(uint64_u *)v91 = v167;
                        v93 = *(uint64_u *)&g_14abce178;
                        if (((v93 + 0x1fffff >= v167) & (v93 <= v167)) != 1) goto continue_b375;
                    } else {
                        v168 = sub_143e0e000(a4, v92, a3);
                        if (v168 != (uint64_t)v92) {
                            *(uint64_u *)v91 = v168;
                            v169 = (uint64_t)1 << ((uint8_t)(v168 >> 3) & 0x3f);
                            v170 = (v168 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)v168 >> 9) & 0x1f) << 3) + 48;
                            v171 = *(uint64_u *)v170;
                            for (;;) {
                                if ((v171 & v169) != 0) goto continue_b375;
                                v172 = atomic_cas64(v170, v171, v171 | v169);
                                v173 = v171 == v172;
                                if (v171 == v172) goto continue_b375;
                                v171 = v173 ? v171 : v172;
                            }
                        }
                        v93 = *(uint64_u *)&g_14abce178;
                    }
                }
                if (((v93 <= v91) & (v93 + 0x1fffff >= v91)) == 0 && v93 <= v91 && v93 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v91) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((v91 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                }
            }
        continue_b375:
            v174 = v86 + 1;
            if (v86 != v87) {
                v86 = v174;
            } else {
                break;
            }
        }
        v1 = v174;
        break;
    case 3:
        if (((uint32_t)a2 & 0xff8) != 0) {
            v85 = 3;
            goto L_b222;
        }
        if ((a1->f0x14_8 & 1) == 0) {
            v175 = a1->f0x18_64;
            v176 = (uint32_t)v175 & 7;
            if (v176 == 4) {
                v177 = ((uint32_t)v175 >> 3) & 0x1fff;
                v178 = sub_1406e0920(v175);
                v1 = a1->f0x8_32 * v177;
                if (__builtin_expect(!!(v1 == 0), 1)) {
                    return v1;
                }
                v179 = ((uint32_t)v175 >> 16) & 0x3ff;
                v180 = (v175 >> 26) & 0x3ff;
                if (v179 > (uint32_t)v180) {
                    return v1;
                }
                v181 = (uint64_t)a1 + (v1 << 3) + 40;
                v182 = (void *)a4 + 256;
                v183 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084;
                v184 = (void *)a1 + 40;
                do {
                    v185 = v179;
                    for (;;) {
                        if (!((*(uint64_u *)(v178 + (v185 >> 6 << 3)) >> (v185 & 0x3f)) & 1)) goto continue_b706;
                        v186 = (uint64_t)v184 + (v185 << 3);
                        v187 = *(ptr_u *)v186;
                        if (v187 == NULL) goto continue_b706;
                        v188 = *(uint64_u *)&g_14abce178;
                        if (((v188 + 0x1fffff >= (uint64_t)v187) & (v188 <= (uint64_t)v187)) != 1) {
                            if (__builtin_expect(!!(v188 > (uint64_t)v187 || v188 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= (uint64_t)v187), 0)) {
                                if (a4->f0x18d0_64 > (uint64_t)v187 || a4->f0x18d8_64 <= (uint64_t)v187) goto continue_b706;
                                v189 = (uint64_t)a4 + ((int64_t)*(int32_u *)v183 << 3) + 6112;
                                v190 = *(ptr_u *)v189;
                                if (v190 != NULL) {
                                    v191 = v190->f0x0_64;
                                    if (v191 <= (uint64_t)v187 && v190->f0x8_64 > (uint64_t)v187) goto L_b733;
                                }
                                v192 = (void *)a4->f0x1838_64;
                                v193 = a4->f0x1834_32;
                                if (v193 == 0) {
                                    v194 = (uint64_t)v192;
                                } else {
                                    v195 = v193;
                                    v194 = (uint64_t)v192;
                                    do {
                                        v196 = v195 >> 1;
                                        v197 = (void *)(v194 + (v196 << 4));
                                        v198 = *(uint64_u *)v197;
                                        v195 = v198 > (uint64_t)v187 ? v196 : ~v196 + v195;
                                        v194 = v198 <= (uint64_t)v187 ? (uint64_t)v197 + 16 : v194;
                                    } while ((int64_t)v195 > 0);
                                }
                                v199 = v194 == ((uint64_t)v193 << 4) + (uint64_t)v192 ? ((uint64_t)(v193 - 1) << 4) + (uint64_t)v192 : v194 - 16;
                                for (;;) {
                                continue_b717:
                                    v200 = a4->f0x1820_32;
                                    if (v200 != 0) {
                                        v201 = *(uint32_u *)(v199 + 8);
                                        v202 = v200 - 1;
                                        v203 = ((v201 >> 16) ^ v201) * 0x85ebca6b;
                                        v204 = ((v203 >> 13) ^ v203) * 0xc2b2ae35;
                                        v205 = a4->f0x1828_64;
                                        v206 = ((v204 >> 16) ^ v204) & v202;
                                        v207 = (void *)(v205 + v206 * 104);
                                        v208 = *(uint32_u *)v207;
                                        if (v208 != v201) {
                                            v209 = v208;
                                            for (;;) {
                                                if (__builtin_expect(!!(v209 == 0), 1)) {
                                                    if (__builtin_expect(!!(a4->f0x1824_32 == v200 * 75 / 100), 0)) {
                                                        sub_141d83dd0((void *)a4 + 6176, v200 << 1);
                                                        goto continue_b717;
                                                    }
                                                    *(uint32_u *)v207 = v201;
                                                    a4->f0x1824_32 = a4->f0x1824_32 + 1;
                                                    v205 = a4->f0x1828_64;
                                                    v210 = a4->f0x1820_32;
                                                    v211 = (uint32_t)(((uint64_t)v207 - v205) >> 3) * 0xc4ec4ec5;
                                                    if (v210 == v211) {
                                                        v212 = v211;
                                                    } else {
                                                        v212 = v211;
                                                        for (;;) {
                                                            if (*(uint32_u *)(v205 + (uint64_t)(uint32_t)v212 * 104) != 0) break;
                                                            v213 = (uint32_t)v212 + 1;
                                                            if (v210 == v213) {
                                                                v212 = v210;
                                                                break;
                                                            }
                                                            v212 = v213;
                                                        }
                                                    }
                                                    *(v256_u *)(v205 + (uint64_t)(uint32_t)v212 * 104 + 72) = v256(0, 0, 0, 0);
                                                    goto break_b731;
                                                }
                                                v206 = ((uint32_t)(((uint64_t)v207 - v205 + 104) >> 3) * 0xc4ec4ec5) & v202;
                                                v207 = (void *)(v205 + v206 * 104);
                                                v214 = *(uint32_u *)v207;
                                                if (v214 == v201) break;
                                                v209 = v214;
                                            }
                                        }
                                        if (__builtin_expect(!!(v200 == (uint32_t)v206), 0)) {
                                            v212 = v200;
                                            break;
                                        }
                                        for (;;) {
                                            v212 = (uint32_t)v206;
                                            if (*(uint32_u *)(v205 + v212 * 104) != 0) break;
                                            v215 = (uint32_t)v206 + 1;
                                            if (v200 == v215) {
                                                v212 = v200;
                                                goto break_b731;
                                            }
                                            v206 = v215;
                                        }
                                        break;
                                    }
                                    sub_141d83dd0((void *)a4 + 6176, v200 << 1);
                                }
                            break_b731:
                                v216 = (void *)(v205 + (uint64_t)(uint32_t)v212 * 104);
                                v190 = v216 + 8;
                                *(ptr_u *)v189 = v190;
                                v191 = v190->f0x0_64;
                                if (v191 > (uint64_t)v187 || *(uint64_u *)(v216 + 16) <= (uint64_t)v187) goto continue_b706;
                            L_b733:
                                v217 = v190->f0x18_64;
                                v218 = ((uint64_t)v187 - v191) / v217;
                                v219 = (uint64_t)(v218 >> 5) << 2;
                                if (!((*(uint32_u *)(v190->f0x40_64 + v219) >> (v218 & 0x1f)) & 1)) goto continue_b706;
                                v220 = v190->f0x26_8;
                                v221 = v190->f0x24_16;
                                if ((uint64_t)v187 != (-v220 & (v220 + (v191 + v221 + v218 * v217) - 1)) - v221) goto continue_b706;
                                v222 = (uint32_t)1 << ((uint8_t)v218 & 0x1f);
                                v223 = v190->f0x50_64 + v219;
                                if ((*(uint32_u *)v223 & v222) != 0) goto continue_b706;
                                v224 = atomic_or32(v223, v222);
                                v225 = v190->f0x28_64;
                                if (((uint32_t)v225 & 7) == 1) goto continue_b706;
                            } else {
                                v226 = v187->f0x0_64;
                                if (__builtin_expect(!!(((uint8_t)v226 & 1) != 0), 0)) {
                                    *(uint64_u *)v186 = v226 & 0xfffffffffffffff8;
                                    goto continue_b706;
                                }
                                v227 = (uint64_t)v187 - *(uint64_u *)&g_1498c41b0;
                                if (__builtin_expect(!!(v227 > 0xffffff || !((*(uint32_u *)(g_1498c41b8 + (v227 >> 21 << 2)) >> (((uint32_t)v227 >> 16) & 0x1f)) & 1)), 1)) {
                                    v228 = (void *)((uint64_t)v187 & 0xffffffffffffc000);
                                    if (*(uint8_t *)(v228 + 10) == 0) {
                                        v229 = (uint64_t)v228 + ((uint64_t)(((uint32_t)(uint64_t)v187 >> 9) & 0x1f) << 3) + 48;
                                        v230 = (uint64_t)1 << ((uint8_t)((uint64_t)v187 >> 3) & 0x3f);
                                        v231 = *(uint64_u *)v229;
                                        for (;;) {
                                            if ((v231 & v230) != 0) goto continue_b706;
                                            v232 = atomic_cas64(v229, v231, v231 | v230);
                                            v233 = v231 == v232;
                                            if (__builtin_expect(!!(v231 == v232), 1)) {
                                                v225 = *(uint64_u *)(v187->f0x0_64 + 8);
                                                v234 = (uint32_t)v225 & 7;
                                                if (v234 != 5) {
                                                    v235 = v234;
                                                } else if (((uint32_t)v225 & 0xff8) != 0) {
                                                    v235 = 0;
                                                } else if ((v187->f0x14_8 & 1) != 0) {
                                                    v235 = 0;
                                                } else {
                                                    v235 = (uint32_t)v187->f0x18_64 & 7;
                                                }
                                                if (v235 == 1) goto continue_b706;
                                                v236 = *(ptr_u *)(a3 + 8);
                                                v237 = v236 == NULL;
                                                if (!v237) {
                                                    v238 = *(ptr_u *)a3;
                                                    if ((uint64_t)v238 != (uint64_t)v236 + 2048) goto L_b701;
                                                }
                                                if (!v237) {
                                                    *(uint64_u *)v236 = 127;
                                                }
                                                sub_145086330(a3);
                                                v238 = *(ptr_u *)a3;
                                                goto L_b701;
                                            }
                                            v231 = v233 ? v231 : v232;
                                        }
                                    }
                                    v239 = (struct s_143e0e3b0_34 *)sub_143e0e000(a4, v187, a3);
                                    if (__builtin_expect(!!(v239 != v187), 0)) {
                                        *(ptr_u *)v186 = v239;
                                        v240 = (uint64_t)1 << ((uint8_t)((uint64_t)v239 >> 3) & 0x3f);
                                        v241 = ((uint64_t)v239 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)v239 >> 9) & 0x1f) << 3) + 48;
                                        v242 = *(uint64_u *)v241;
                                        for (;;) {
                                            if ((v242 & v240) != 0) goto continue_b706;
                                            v243 = atomic_cas64(v241, v242, v242 | v240);
                                            v244 = v242 == v243;
                                            if (v242 == v243) goto continue_b706;
                                            v242 = v244 ? v242 : v243;
                                        }
                                    }
                                    sub_143e11a40(v182, v228);
                                    v245 = (uint64_t)v228 + ((uint64_t)(((uint32_t)(uint64_t)v187 >> 9) & 0x1f) << 3) + 48;
                                    v246 = *(uint64_u *)v245;
                                    if ((v246 >> ((uint64_t)((uint32_t)(uint64_t)v187 >> 3) & 0x3f)) & 1) goto continue_b706;
                                    *(uint64_u *)v245 = v246 | ((uint64_t)1 << ((uint8_t)((uint64_t)v187 >> 3) & 0x3f));
                                    v247 = *(uint64_u *)(v239->f0x0_64 + 8);
                                    v248 = (uint32_t)v247 & 7;
                                    if (v248 != 5) {
                                        v249 = v248;
                                    } else if (((uint32_t)v247 & 0xff8) != 0) {
                                        v249 = 0;
                                    } else if ((v239->f0x14_8 & 1) != 0) {
                                        v249 = 0;
                                    } else {
                                        v249 = (uint32_t)v239->f0x18_64 & 7;
                                    }
                                    if (v249 == 1) goto continue_b706;
                                    v250 = *(ptr_u *)(a3 + 8);
                                    v251 = v250 == NULL;
                                    if (!v251) {
                                        v252 = *(ptr_u *)a3;
                                        if ((uint64_t)v252 != (uint64_t)v250 + 2048) goto L_b746;
                                    }
                                    if (v251) {
                                        sub_145086330(a3);
                                        v252 = *(ptr_u *)a3;
                                    } else {
                                        *(uint64_u *)v250 = 127;
                                        sub_145086330(a3);
                                        v252 = *(ptr_u *)a3;
                                    }
                                L_b746:
                                    *(ptr_u *)a3 = v252 + 16;
                                    *(ptr_u *)v252 = v239;
                                    *(uint64_u *)(v252 + 8) = v247;
                                    goto continue_b706;
                                }
                                v253 = (uint64_t)v187 - *(uint64_u *)((void *)v187 - 8) + 8;
                                v254 = *(uint64_u *)v253;
                                if (((uint8_t)v254 & 1) != 0) goto continue_b706;
                                v255 = atomic_cas64(v253, v254, v254 | 1);
                                v256 = v254 == v255;
                                if (((uint8_t)(v256 ? v254 : v255) & 1) != 0) goto continue_b706;
                                v225 = *(uint64_u *)(v187->f0x0_64 + 8);
                                v257 = (uint32_t)v225 & 7;
                                if (v257 != 5) {
                                    v258 = v257;
                                } else {
                                    if (((uint32_t)v225 & 0xff8) != 0 || (v187->f0x14_8 & 1) != 0) goto L_b755;
                                    v258 = (uint32_t)v187->f0x18_64 & 7;
                                }
                                if (v257 == 6 || v258 == 1) goto continue_b706;
                            }
                        L_b755:
                            v259 = *(ptr_u *)(a3 + 8);
                            v260 = v259 == NULL;
                            if (!v260) {
                                v238 = *(ptr_u *)a3;
                                if ((uint64_t)v238 != (uint64_t)v259 + 2048) goto L_b701;
                            }
                            if (v260) {
                                sub_145086330(a3);
                                v238 = *(ptr_u *)a3;
                            } else {
                                *(uint64_u *)v259 = 127;
                                sub_145086330(a3);
                                v238 = *(ptr_u *)a3;
                            }
                        L_b701:
                            *(ptr_u *)a3 = v238 + 16;
                            *(ptr_u *)v238 = v187;
                            *(uint64_u *)(v238 + 8) = v225;
                        } else {
                            if (a4->f0x50_64 <= (uint64_t)v187 || a4->f0x48_64 > (uint64_t)v187) goto continue_b706;
                            v261 = v187->f0x0_64;
                            if (((uint8_t)v261 & 2) == 0) {
                                if (((uint8_t)v261 & 1) != 0) {
                                    v262 = v261 & 0xfffffffffffffff8;
                                    *(uint64_u *)v186 = v262;
                                    v188 = *(uint64_u *)&g_14abce178;
                                    if (((v188 + 0x1fffff >= v262) & (v188 <= v262)) != 1) goto continue_b706;
                                } else {
                                    v263 = sub_143e0e000(a4, v187, a3);
                                    if (__builtin_expect(!!(v263 != (uint64_t)v187), 1)) {
                                        *(uint64_u *)v186 = v263;
                                        v264 = (uint64_t)1 << ((uint8_t)(v263 >> 3) & 0x3f);
                                        v265 = (v263 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)v263 >> 9) & 0x1f) << 3) + 48;
                                        v266 = *(uint64_u *)v265;
                                        for (;;) {
                                            if ((v266 & v264) != 0) goto continue_b706;
                                            v267 = atomic_cas64(v265, v266, v266 | v264);
                                            v268 = v266 == v267;
                                            if (v266 == v267) goto continue_b706;
                                            v266 = v268 ? v266 : v267;
                                        }
                                    }
                                    v188 = *(uint64_u *)&g_14abce178;
                                }
                            }
                            if (((v188 <= v186) & (v188 + 0x1fffff >= v186)) == 0 && v188 <= v186 && v188 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v186) {
                                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((v186 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                            }
                        }
                    continue_b706:
                        if (v185 != v180) {
                            v185 = v185 + 1;
                        } else {
                            break;
                        }
                    }
                    v184 = v184 + (v177 << 3);
                } while ((uint64_t)v184 != v181);
                v1 = v177;
            } else if (v176 == 3) {
                v269 = ((uint32_t)v175 >> 3) & 0x1ff;
                v1 = a1->f0x8_32 * (uint64_t)v269;
                if (v1 == 0) {
                    return v1;
                }
                v270 = (v175 >> 12) & 0x7ffffffffffff;
                if (((v269 == 0) | (v270 == 0)) != 0) {
                    return v1;
                }
                v271 = (uint64_t)a1 + (v1 << 3) + 40;
                v272 = (void *)a4 + 256;
                v273 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084);
                v274 = (void *)a1 + 40;
                v1 = (uint64_t)v273;
                do {
                    v275 = v270;
                    v276 = 0;
                    do {
                        if (((uint8_t)v275 & 1) != 0) {
                            v277 = (uint64_t)v274 + (v276 << 3);
                            v278 = *(ptr_u *)v277;
                            if (v278 != NULL) {
                                v1 = *(uint64_u *)&g_14abce178;
                                if (((v1 <= (uint64_t)v278) & (v1 + 0x1fffff >= (uint64_t)v278)) == 0) {
                                    if (v1 <= (uint64_t)v278) {
                                        v1 = v1 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                                        if (v1 > (uint64_t)v278) {
                                            v279 = v278->f0x0_64;
                                            if (((uint8_t)v279 & 1) != 0) {
                                                v1 = v279 & 0xfffffffffffffff8;
                                                *(uint64_u *)v277 = v1;
                                                goto L_b596;
                                            }
                                            v280 = (uint64_t)v278 - *(uint64_u *)&g_1498c41b0;
                                            if (v280 <= 0xffffff && (*(uint32_u *)(g_1498c41b8 + (v280 >> 21 << 2)) >> (((uint32_t)v280 >> 16) & 0x1f)) & 1) {
                                                v281 = (uint64_t)v278 - *(uint64_u *)((void *)v278 - 8) + 8;
                                                v1 = *(uint64_u *)v281;
                                                if (((uint8_t)v1 & 1) != 0) goto L_b596;
                                                v282 = atomic_cas64(v281, v1, v1 | 1);
                                                v283 = v1 == v282;
                                                v1 = v283 ? v1 : v282;
                                                if (((uint8_t)v1 & 1) != 0) goto L_b596;
                                                v284 = *(uint64_u *)(v278->f0x0_64 + 8);
                                                v285 = (uint32_t)v284 & 7;
                                                if (v285 != 5) {
                                                    v286 = v285;
                                                } else {
                                                    if (((uint32_t)v284 & 0xff8) != 0 || (v278->f0x14_8 & 1) != 0) goto L_b655;
                                                    v286 = (uint32_t)v278->f0x18_64 & 7;
                                                }
                                                if (v285 == 6) {
                                                    v1 = v285;
                                                    goto L_b596;
                                                }
                                                if (v286 != 1) goto L_b655;
                                                v1 = v285;
                                                goto L_b596;
                                            }
                                            v287 = (void *)((uint64_t)v278 & 0xffffffffffffc000);
                                            if (*(uint8_t *)(v287 + 10) == 0) {
                                                v288 = (uint64_t)v287 + ((uint64_t)(((uint32_t)(uint64_t)v278 >> 9) & 0x1f) << 3) + 48;
                                                v289 = (uint64_t)1 << ((uint8_t)((uint64_t)v278 >> 3) & 0x3f);
                                                v1 = *(uint64_u *)v288;
                                                for (;;) {
                                                    if ((v1 & v289) != 0) goto L_b596;
                                                    v290 = atomic_cas64(v288, v1, v1 | v289);
                                                    v291 = v1 == v290;
                                                    if (v1 == v290) {
                                                        v284 = *(uint64_u *)(v278->f0x0_64 + 8);
                                                        v292 = (uint32_t)v284 & 7;
                                                        if (v292 != 5) {
                                                            v1 = v292;
                                                        } else if (((uint32_t)v284 & 0xff8) != 0) {
                                                            v1 = 0;
                                                        } else if ((v278->f0x14_8 & 1) != 0) {
                                                            v1 = 0;
                                                        } else {
                                                            v1 = (uint32_t)v278->f0x18_64 & 7;
                                                        }
                                                        if ((uint32_t)v1 == 1) goto L_b596;
                                                        v293 = *(ptr_u *)(a3 + 8);
                                                        v294 = v293 == NULL;
                                                        if (!v294) {
                                                            v295 = *(ptr_u *)a3;
                                                            if ((uint64_t)v295 != (uint64_t)v293 + 2048) goto L_b591;
                                                        }
                                                        if (!v294) {
                                                            *(uint64_u *)v293 = 127;
                                                        }
                                                        sub_145086330(a3);
                                                        v295 = *(ptr_u *)a3;
                                                        goto L_b591;
                                                    }
                                                    v1 = v291 ? v1 : v290;
                                                }
                                            }
                                            v296 = (struct s_143e0e3b0_34 *)sub_143e0e000(a4, v278, a3);
                                            if (__builtin_expect(!!(v296 != v278), 0)) {
                                                *(ptr_u *)v277 = v296;
                                                v297 = ((uint64_t)v296 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)v296 >> 9) & 0x1f) << 3) + 48;
                                                v298 = (uint64_t)1 << ((uint8_t)((uint64_t)v296 >> 3) & 0x3f);
                                                v1 = *(uint64_u *)v297;
                                                for (;;) {
                                                    if ((v1 & v298) != 0) goto L_b596;
                                                    v299 = atomic_cas64(v297, v1, v1 | v298);
                                                    v300 = v1 == v299;
                                                    v301 = v300 ? v1 : v299;
                                                    if (v1 == v299) {
                                                        v1 = v301;
                                                        goto L_b596;
                                                    }
                                                    v1 = v301;
                                                }
                                            }
                                            sub_143e11a40(v272, v287);
                                            v1 = ((uint32_t)(uint64_t)v278 >> 9) & 0x1f;
                                            v302 = (uint64_t)v287 + (v1 << 3) + 48;
                                            v303 = *(uint64_u *)v302;
                                            if ((v303 >> ((uint64_t)((uint32_t)(uint64_t)v278 >> 3) & 0x3f)) & 1) goto L_b596;
                                            *(uint64_u *)v302 = v303 | ((uint64_t)1 << ((uint8_t)((uint64_t)v278 >> 3) & 0x3f));
                                            v304 = *(uint64_u *)(v296->f0x0_64 + 8);
                                            v305 = (uint32_t)v304 & 7;
                                            if (v305 != 5) {
                                                v1 = v305;
                                            } else if (((uint32_t)v304 & 0xff8) != 0) {
                                                v1 = 0;
                                            } else if ((v296->f0x14_8 & 1) != 0) {
                                                v1 = 0;
                                            } else {
                                                v1 = (uint32_t)v296->f0x18_64 & 7;
                                            }
                                            if ((uint32_t)v1 == 1) goto L_b596;
                                            v306 = *(ptr_u *)(a3 + 8);
                                            v307 = v306 == NULL;
                                            if (!v307) {
                                                v308 = *(ptr_u *)a3;
                                                if ((uint64_t)v308 != (uint64_t)v306 + 2048) goto L_b622;
                                            }
                                            if (v307) {
                                                sub_145086330(a3);
                                                v308 = *(ptr_u *)a3;
                                            } else {
                                                *(uint64_u *)v306 = 127;
                                                sub_145086330(a3);
                                                v308 = *(ptr_u *)a3;
                                            }
                                        L_b622:
                                            v1 = (uint64_t)v308 + 16;
                                            *(uint64_u *)a3 = v1;
                                            *(ptr_u *)v308 = v296;
                                            *(uint64_u *)(v308 + 8) = v304;
                                            goto L_b596;
                                        }
                                    }
                                    if (a4->f0x18d0_64 > (uint64_t)v278 || a4->f0x18d8_64 <= (uint64_t)v278) goto L_b596;
                                    v309 = (uint64_t)a4 + ((int64_t)*(int32_u *)v273 << 3) + 6112;
                                    v310 = *(ptr_u *)v309;
                                    if (v310 != NULL) {
                                        v311 = v310->f0x0_64;
                                        if (v311 <= (uint64_t)v278 && v310->f0x8_64 > (uint64_t)v278) goto L_b651;
                                    }
                                    v312 = (void *)a4->f0x1838_64;
                                    v313 = a4->f0x1834_32;
                                    if (v313 == 0) {
                                        v314 = (uint64_t)v312;
                                    } else {
                                        v315 = v313;
                                        v314 = (uint64_t)v312;
                                        do {
                                            v316 = v315 >> 1;
                                            v317 = (void *)(v314 + (v316 << 4));
                                            v318 = *(uint64_u *)v317;
                                            v315 = v318 > (uint64_t)v278 ? v316 : ~v316 + v315;
                                            v314 = v318 <= (uint64_t)v278 ? (uint64_t)v317 + 16 : v314;
                                        } while ((int64_t)v315 > 0);
                                    }
                                    v319 = v314 == ((uint64_t)v313 << 4) + (uint64_t)v312 ? ((uint64_t)(v313 - 1) << 4) + (uint64_t)v312 : v314 - 16;
                                    for (;;) {
                                    continue_b606:
                                        v320 = a4->f0x1820_32;
                                        if (v320 == 0) {
                                            sub_141d83dd0((void *)a4 + 6176, v320 << 1);
                                        } else {
                                            v321 = *(uint32_u *)(v319 + 8);
                                            v322 = v320 - 1;
                                            v323 = ((v321 >> 16) ^ v321) * 0x85ebca6b;
                                            v324 = ((v323 >> 13) ^ v323) * 0xc2b2ae35;
                                            v1 = a4->f0x1828_64;
                                            v325 = ((v324 >> 16) ^ v324) & v322;
                                            v326 = (void *)(v1 + v325 * 104);
                                            v327 = *(uint32_u *)v326;
                                            if (v327 != v321) {
                                                v328 = v327;
                                                for (;;) {
                                                    if (v328 == 0) {
                                                        if (a4->f0x1824_32 == v320 * 75 / 100) {
                                                            sub_141d83dd0((void *)a4 + 6176, v320 << 1);
                                                            goto continue_b606;
                                                        }
                                                        *(uint32_u *)v326 = v321;
                                                        a4->f0x1824_32 = a4->f0x1824_32 + 1;
                                                        v1 = a4->f0x1828_64;
                                                        v329 = a4->f0x1820_32;
                                                        v330 = (uint32_t)(((uint64_t)v326 - v1) >> 3) * 0xc4ec4ec5;
                                                        if (__builtin_expect(!!(v329 == v330), 1)) {
                                                            v331 = v330;
                                                        } else {
                                                            v331 = v330;
                                                            for (;;) {
                                                                if (*(uint32_u *)(v1 + (uint64_t)(uint32_t)v331 * 104) != 0) break;
                                                                v332 = (uint32_t)v331 + 1;
                                                                if (v329 == v332) {
                                                                    v331 = v329;
                                                                    break;
                                                                }
                                                                v331 = v332;
                                                            }
                                                        }
                                                        *(v256_u *)(v1 + (uint64_t)(uint32_t)v331 * 104 + 72) = v256(0, 0, 0, 0);
                                                        goto break_b649;
                                                    }
                                                    v325 = ((uint32_t)(((uint64_t)v326 - v1 + 104) >> 3) * 0xc4ec4ec5) & v322;
                                                    v326 = (void *)(v1 + v325 * 104);
                                                    v333 = *(uint32_u *)v326;
                                                    if (v333 == v321) break;
                                                    v328 = v333;
                                                }
                                            }
                                            for (;;) {
                                                if (v320 == (uint32_t)v325) {
                                                    v331 = v320;
                                                    goto break_b649;
                                                }
                                                v331 = (uint32_t)v325;
                                                if (*(uint32_u *)(v1 + v331 * 104) != 0) goto break_b649;
                                                v325 = (uint32_t)v325 + 1;
                                            }
                                        }
                                    }
                                break_b649:
                                    v334 = (void *)(v1 + (uint64_t)(uint32_t)v331 * 104);
                                    v310 = v334 + 8;
                                    *(ptr_u *)v309 = v310;
                                    v311 = v310->f0x0_64;
                                    if (v311 > (uint64_t)v278 || *(uint64_u *)(v334 + 16) <= (uint64_t)v278) goto L_b596;
                                L_b651:
                                    v335 = v310->f0x18_64;
                                    v1 = ((uint64_t)v278 - v311) / v335;
                                    v336 = (uint64_t)((uint32_t)v1 >> 5) << 2;
                                    if (!((*(uint32_u *)(v310->f0x40_64 + v336) >> ((uint32_t)v1 & 0x1f)) & 1)) goto L_b596;
                                    v337 = v310->f0x26_8;
                                    v338 = v310->f0x24_16;
                                    if ((uint64_t)v278 != (-v337 & (v337 + (v311 + v338 + (uint32_t)v1 * v335) - 1)) - v338) goto L_b596;
                                    v339 = (uint32_t)1 << ((uint8_t)v1 & 0x1f);
                                    v340 = v310->f0x50_64 + v336;
                                    if ((*(uint32_u *)v340 & v339) != 0) {
                                        v1 = v339;
                                        goto L_b596;
                                    }
                                    v341 = atomic_or32(v340, v339);
                                    v284 = v310->f0x28_64;
                                    v342 = (uint32_t)v284 & 7;
                                    if (v342 == 1) {
                                        v1 = v342;
                                        goto L_b596;
                                    }
                                L_b655:
                                    v343 = *(ptr_u *)(a3 + 8);
                                    v344 = v343 == NULL;
                                    if (__builtin_expect(!!(!v344), 0)) {
                                        v295 = *(ptr_u *)a3;
                                        if ((uint64_t)v295 != (uint64_t)v343 + 2048) goto L_b591;
                                    }
                                    if (v344) {
                                        sub_145086330(a3);
                                        v295 = *(ptr_u *)a3;
                                    } else {
                                        *(uint64_u *)v343 = 127;
                                        sub_145086330(a3);
                                        v295 = *(ptr_u *)a3;
                                    }
                                L_b591:
                                    v1 = (uint64_t)v295 + 16;
                                    *(uint64_u *)a3 = v1;
                                    *(ptr_u *)v295 = v278;
                                    *(uint64_u *)(v295 + 8) = v284;
                                } else if (a4->f0x50_64 > (uint64_t)v278 && a4->f0x48_64 <= (uint64_t)v278) {
                                    v345 = v278->f0x0_64;
                                    if (((uint8_t)v345 & 2) == 0) {
                                        if (((uint8_t)v345 & 1) != 0) {
                                            v346 = v345 & 0xfffffffffffffff8;
                                            *(uint64_u *)v277 = v346;
                                            v1 = *(uint64_u *)&g_14abce178;
                                            if (((v1 <= v346) & (v1 + 0x1fffff >= v346)) == 0) goto L_b596;
                                        } else {
                                            v347 = sub_143e0e000(a4, v278, a3);
                                            if (v347 != (uint64_t)v278) {
                                                *(uint64_u *)v277 = v347;
                                                v348 = (v347 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)v347 >> 9) & 0x1f) << 3) + 48;
                                                v349 = (uint64_t)1 << ((uint8_t)(v347 >> 3) & 0x3f);
                                                v1 = *(uint64_u *)v348;
                                                for (;;) {
                                                    if ((v1 & v349) != 0) goto L_b596;
                                                    v350 = atomic_cas64(v348, v1, v1 | v349);
                                                    v351 = v1 == v350;
                                                    v352 = v351 ? v1 : v350;
                                                    if (v1 == v350) {
                                                        v1 = v352;
                                                        goto L_b596;
                                                    }
                                                    v1 = v352;
                                                }
                                            }
                                            v1 = *(uint64_u *)&g_14abce178;
                                        }
                                    }
                                    if (((v1 <= v277) & (v1 + 0x1fffff >= v277)) == 0 && v1 <= v277) {
                                        v1 = v1 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                                        if (v1 > v277) {
                                            v1 = *(uint64_u *)&g_14abce1f8;
                                            *(uint8_t *)(v1 + (((v277 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                                        }
                                    }
                                }
                            }
                        }
                    L_b596:
                        if (v275 < 2) break;
                        v276 = v276 + 1;
                        v275 = v275 >> 1;
                    } while (v276 < v269);
                    v274 = v274 + ((uint64_t)v269 << 3);
                } while ((uint64_t)v274 != v271);
            } else {
                if (v176 != 2) {
                    return v176;
                }
                v1 = ((v175 >> 3) & 0xfffffffffffffff) * a1->f0x8_32;
                if (v1 == 0) {
                    return v1;
                }
                v353 = (uint64_t)a1 + (v1 << 3) + 40;
                v354 = (void *)a4 + 256;
                v355 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084);
                v356 = (uint64_t)a1 + 40;
                v1 = (uint64_t)v355;
                do {
                    v357 = *(ptr_u *)v356;
                    if (v357 == NULL) goto continue_b487;
                    v1 = *(uint64_u *)&g_14abce178;
                    if (((v1 + 0x1fffff >= (uint64_t)v357) & (v1 <= (uint64_t)v357)) != 1) {
                        if (v1 <= (uint64_t)v357) {
                            v1 = v1 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                            if (v1 > (uint64_t)v357) {
                                v358 = v357->f0x0_64;
                                if (((uint8_t)v358 & 1) != 0) {
                                    v1 = v358 & 0xfffffffffffffff8;
                                    *(uint64_u *)v356 = v1;
                                    goto continue_b487;
                                }
                                v359 = (uint64_t)v357 - *(uint64_u *)&g_1498c41b0;
                                if (v359 <= 0xffffff && (*(uint32_u *)(g_1498c41b8 + (v359 >> 21 << 2)) >> (((uint32_t)v359 >> 16) & 0x1f)) & 1) {
                                    v360 = (uint64_t)v357 - *(uint64_u *)((void *)v357 - 8) + 8;
                                    v1 = *(uint64_u *)v360;
                                    if (((uint8_t)v1 & 1) != 0) goto continue_b487;
                                    v361 = atomic_cas64(v360, v1, v1 | 1);
                                    v362 = v1 == v361;
                                    v1 = v362 ? v1 : v361;
                                    if (((uint8_t)v1 & 1) != 0) goto continue_b487;
                                    v363 = *(uint64_u *)(v357->f0x0_64 + 8);
                                    v364 = (uint32_t)v363 & 7;
                                    if (v364 != 5) {
                                        v365 = v364;
                                    } else {
                                        if (((uint32_t)v363 & 0xff8) != 0 || (v357->f0x14_8 & 1) != 0) goto L_b547;
                                        v365 = (uint32_t)v357->f0x18_64 & 7;
                                    }
                                    if (v364 == 6) {
                                        v1 = v364;
                                        goto continue_b487;
                                    }
                                    if (v365 != 1) goto L_b547;
                                    v1 = v364;
                                    goto continue_b487;
                                }
                                v366 = (void *)((uint64_t)v357 & 0xffffffffffffc000);
                                if (*(uint8_t *)(v366 + 10) == 0) {
                                    v367 = (uint64_t)v366 + ((uint64_t)(((uint32_t)(uint64_t)v357 >> 9) & 0x1f) << 3) + 48;
                                    v368 = (uint64_t)1 << ((uint8_t)((uint64_t)v357 >> 3) & 0x3f);
                                    v1 = *(uint64_u *)v367;
                                    for (;;) {
                                        if ((v1 & v368) != 0) goto continue_b487;
                                        v369 = atomic_cas64(v367, v1, v1 | v368);
                                        v370 = v1 == v369;
                                        if (v1 == v369) {
                                            v363 = *(uint64_u *)(v357->f0x0_64 + 8);
                                            v371 = (uint32_t)v363 & 7;
                                            if (v371 != 5) {
                                                v1 = v371;
                                            } else if (((uint32_t)v363 & 0xff8) != 0) {
                                                v1 = 0;
                                            } else if ((v357->f0x14_8 & 1) != 0) {
                                                v1 = 0;
                                            } else {
                                                v1 = (uint32_t)v357->f0x18_64 & 7;
                                            }
                                            if ((uint32_t)v1 == 1) goto continue_b487;
                                            v372 = *(ptr_u *)(a3 + 8);
                                            v373 = v372 == NULL;
                                            if (!v373) {
                                                v374 = *(ptr_u *)a3;
                                                if ((uint64_t)v374 != (uint64_t)v372 + 2048) goto L_b482;
                                            }
                                            if (!v373) {
                                                *(uint64_u *)v372 = 127;
                                            }
                                            sub_145086330(a3);
                                            v374 = *(ptr_u *)a3;
                                            goto L_b482;
                                        }
                                        v1 = v370 ? v1 : v369;
                                    }
                                }
                                v375 = (struct s_143e0e3b0_34 *)sub_143e0e000(a4, v357, a3);
                                if (v375 != v357) {
                                    *(ptr_u *)v356 = v375;
                                    v376 = (uint64_t)1 << ((uint8_t)((uint64_t)v375 >> 3) & 0x3f);
                                    v377 = ((uint64_t)v375 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)v375 >> 9) & 0x1f) << 3) + 48;
                                    v1 = *(uint64_u *)v377;
                                    for (;;) {
                                        if ((v1 & v376) != 0) goto continue_b487;
                                        v378 = atomic_cas64(v377, v1, v1 | v376);
                                        v379 = v1 == v378;
                                        v380 = v379 ? v1 : v378;
                                        if (v1 == v378) {
                                            v1 = v380;
                                            goto continue_b487;
                                        }
                                        v1 = v380;
                                    }
                                }
                                sub_143e11a40(v354, v366);
                                v1 = ((uint32_t)(uint64_t)v357 >> 9) & 0x1f;
                                v381 = (uint64_t)v366 + (v1 << 3) + 48;
                                v382 = *(uint64_u *)v381;
                                if ((v382 >> ((uint64_t)((uint32_t)(uint64_t)v357 >> 3) & 0x3f)) & 1) goto continue_b487;
                                *(uint64_u *)v381 = v382 | ((uint64_t)1 << ((uint8_t)((uint64_t)v357 >> 3) & 0x3f));
                                v383 = *(uint64_u *)(v375->f0x0_64 + 8);
                                v384 = (uint32_t)v383 & 7;
                                if (v384 != 5) {
                                    v1 = v384;
                                } else if (((uint32_t)v383 & 0xff8) != 0) {
                                    v1 = 0;
                                } else if ((v375->f0x14_8 & 1) != 0) {
                                    v1 = 0;
                                } else {
                                    v1 = (uint32_t)v375->f0x18_64 & 7;
                                }
                                if ((uint32_t)v1 == 1) goto continue_b487;
                                v385 = *(ptr_u *)(a3 + 8);
                                v386 = v385 == NULL;
                                if (!v386) {
                                    v387 = *(ptr_u *)a3;
                                    if ((uint64_t)v387 != (uint64_t)v385 + 2048) goto L_b514;
                                }
                                if (v386) {
                                    sub_145086330(a3);
                                    v387 = *(ptr_u *)a3;
                                } else {
                                    *(uint64_u *)v385 = 127;
                                    sub_145086330(a3);
                                    v387 = *(ptr_u *)a3;
                                }
                            L_b514:
                                v1 = (uint64_t)v387 + 16;
                                *(uint64_u *)a3 = v1;
                                *(ptr_u *)v387 = v375;
                                *(uint64_u *)(v387 + 8) = v383;
                                goto continue_b487;
                            }
                        }
                        if (a4->f0x18d0_64 > (uint64_t)v357 || a4->f0x18d8_64 <= (uint64_t)v357) goto continue_b487;
                        v388 = (uint64_t)a4 + ((int64_t)*(int32_u *)v355 << 3) + 6112;
                        v389 = *(ptr_u *)v388;
                        if (v389 != NULL) {
                            v390 = v389->f0x0_64;
                            if (v390 <= (uint64_t)v357 && v389->f0x8_64 > (uint64_t)v357) goto L_b543;
                        }
                        v391 = (void *)a4->f0x1838_64;
                        v392 = a4->f0x1834_32;
                        if (v392 == 0) {
                            v393 = (uint64_t)v391;
                        } else {
                            v394 = v392;
                            v393 = (uint64_t)v391;
                            do {
                                v395 = v394 >> 1;
                                v396 = (void *)(v393 + (v395 << 4));
                                v397 = *(uint64_u *)v396;
                                v394 = v397 > (uint64_t)v357 ? v395 : ~v395 + v394;
                                v393 = v397 <= (uint64_t)v357 ? (uint64_t)v396 + 16 : v393;
                            } while ((int64_t)v394 > 0);
                        }
                        v398 = v393 == ((uint64_t)v392 << 4) + (uint64_t)v391 ? ((uint64_t)(v392 - 1) << 4) + (uint64_t)v391 : v393 - 16;
                        for (;;) {
                        continue_b498:
                            v399 = a4->f0x1820_32;
                            if (v399 == 0) {
                                sub_141d83dd0((void *)a4 + 6176, v399 << 1);
                            } else {
                                v400 = *(uint32_u *)(v398 + 8);
                                v401 = v399 - 1;
                                v402 = ((v400 >> 16) ^ v400) * 0x85ebca6b;
                                v403 = ((v402 >> 13) ^ v402) * 0xc2b2ae35;
                                v1 = a4->f0x1828_64;
                                v404 = ((v403 >> 16) ^ v403) & v401;
                                v405 = (void *)(v1 + v404 * 104);
                                v406 = *(uint32_u *)v405;
                                if (v406 != v400) {
                                    v407 = v406;
                                    for (;;) {
                                        if (v407 == 0) {
                                            if (a4->f0x1824_32 == v399 * 75 / 100) {
                                                sub_141d83dd0((void *)a4 + 6176, v399 << 1);
                                                goto continue_b498;
                                            }
                                            *(uint32_u *)v405 = v400;
                                            a4->f0x1824_32 = a4->f0x1824_32 + 1;
                                            v1 = a4->f0x1828_64;
                                            v408 = a4->f0x1820_32;
                                            v409 = (uint32_t)(((uint64_t)v405 - v1) >> 3) * 0xc4ec4ec5;
                                            if (v408 == v409) {
                                                v410 = v409;
                                            } else {
                                                v410 = v409;
                                                for (;;) {
                                                    if (*(uint32_u *)(v1 + (uint64_t)(uint32_t)v410 * 104) != 0) break;
                                                    v411 = (uint32_t)v410 + 1;
                                                    if (v408 == v411) {
                                                        v410 = v408;
                                                        break;
                                                    }
                                                    v410 = v411;
                                                }
                                            }
                                            *(v256_u *)(v1 + (uint64_t)(uint32_t)v410 * 104 + 72) = v256(0, 0, 0, 0);
                                            goto break_b541;
                                        }
                                        v404 = ((uint32_t)(((uint64_t)v405 - v1 + 104) >> 3) * 0xc4ec4ec5) & v401;
                                        v405 = (void *)(v1 + v404 * 104);
                                        v412 = *(uint32_u *)v405;
                                        if (v412 == v400) break;
                                        v407 = v412;
                                    }
                                }
                                for (;;) {
                                    if (v399 == (uint32_t)v404) {
                                        v410 = v399;
                                        goto break_b541;
                                    }
                                    v410 = (uint32_t)v404;
                                    if (*(uint32_u *)(v1 + v410 * 104) != 0) goto break_b541;
                                    v404 = (uint32_t)v404 + 1;
                                }
                            }
                        }
                    break_b541:
                        v413 = (void *)(v1 + (uint64_t)(uint32_t)v410 * 104);
                        v389 = v413 + 8;
                        *(ptr_u *)v388 = v389;
                        v390 = v389->f0x0_64;
                        if (v390 > (uint64_t)v357 || *(uint64_u *)(v413 + 16) <= (uint64_t)v357) goto continue_b487;
                    L_b543:
                        v414 = v389->f0x18_64;
                        v1 = ((uint64_t)v357 - v390) / v414;
                        v415 = (uint64_t)((uint32_t)v1 >> 5) << 2;
                        if (!((*(uint32_u *)(v389->f0x40_64 + v415) >> ((uint32_t)v1 & 0x1f)) & 1)) goto continue_b487;
                        v416 = v389->f0x26_8;
                        v417 = v389->f0x24_16;
                        if ((uint64_t)v357 != (-v416 & (v416 + (v390 + v417 + (uint32_t)v1 * v414) - 1)) - v417) goto continue_b487;
                        v418 = (uint32_t)1 << ((uint8_t)v1 & 0x1f);
                        v419 = v389->f0x50_64 + v415;
                        if ((*(uint32_u *)v419 & v418) != 0) {
                            v1 = v418;
                            goto continue_b487;
                        }
                        v420 = atomic_or32(v419, v418);
                        v363 = v389->f0x28_64;
                        v421 = (uint32_t)v363 & 7;
                        if (v421 == 1) {
                            v1 = v421;
                            goto continue_b487;
                        }
                    L_b547:
                        v422 = *(ptr_u *)(a3 + 8);
                        v423 = v422 == NULL;
                        if (!v423) {
                            v374 = *(ptr_u *)a3;
                            if ((uint64_t)v374 != (uint64_t)v422 + 2048) goto L_b482;
                        }
                        if (v423) {
                            sub_145086330(a3);
                            v374 = *(ptr_u *)a3;
                        } else {
                            *(uint64_u *)v422 = 127;
                            sub_145086330(a3);
                            v374 = *(ptr_u *)a3;
                        }
                    L_b482:
                        v1 = (uint64_t)v374 + 16;
                        *(uint64_u *)a3 = v1;
                        *(ptr_u *)v374 = v357;
                        *(uint64_u *)(v374 + 8) = v363;
                    } else {
                        if (a4->f0x50_64 <= (uint64_t)v357 || a4->f0x48_64 > (uint64_t)v357) goto continue_b487;
                        v424 = v357->f0x0_64;
                        if (((uint8_t)v424 & 2) == 0) {
                            if (((uint8_t)v424 & 1) != 0) {
                                v425 = v424 & 0xfffffffffffffff8;
                                *(uint64_u *)v356 = v425;
                                v1 = *(uint64_u *)&g_14abce178;
                                if (((v1 + 0x1fffff >= v425) & (v1 <= v425)) != 1) goto continue_b487;
                            } else {
                                v426 = (struct s_143e0e3b0_34 *)sub_143e0e000(a4, v357, a3);
                                if (v426 != v357) {
                                    *(ptr_u *)v356 = v426;
                                    v427 = ((uint64_t)v426 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)v426 >> 9) & 0x1f) << 3) + 48;
                                    v428 = (uint64_t)1 << ((uint8_t)((uint64_t)v426 >> 3) & 0x3f);
                                    v1 = *(uint64_u *)v427;
                                    for (;;) {
                                        if ((v1 & v428) != 0) goto continue_b487;
                                        v429 = atomic_cas64(v427, v1, v1 | v428);
                                        v430 = v1 == v429;
                                        v431 = v430 ? v1 : v429;
                                        if (v1 == v429) {
                                            v1 = v431;
                                            goto continue_b487;
                                        }
                                        v1 = v431;
                                    }
                                }
                                v1 = *(uint64_u *)&g_14abce178;
                            }
                        }
                        if (((v1 <= v356) & (v1 + 0x1fffff >= v356)) != 0 || v1 > v356) goto continue_b487;
                        v1 = v1 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                        if (v1 > v356) {
                            v1 = ((v356 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff;
                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v1) = 1;
                        }
                    }
                continue_b487:
                    v356 = v356 + 8;
                } while (v356 != v353);
            }
        } else {
            if (a1->f0x8_32 == 0) {
                return 3;
            }
            v432 = (void *)a4 + 256;
            v433 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084);
            v434 = (uint64_t)a1 + 40;
            v435 = 0;
            v1 = (uint64_t)v433;
            do {
                v436 = *(ptr_u *)v434;
                if (v436 == NULL) goto continue_b155;
                v1 = *(uint64_u *)&g_14abce178;
                if (((v1 + 0x1fffff >= (uint64_t)v436) & (v1 <= (uint64_t)v436)) != 1) {
                    if (v1 <= (uint64_t)v436) {
                        v1 = v1 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                        if (v1 > (uint64_t)v436) {
                            v437 = v436->f0x0_64;
                            if (((uint8_t)v437 & 1) != 0) {
                                v1 = v437 & 0xfffffffffffffff8;
                                *(uint64_u *)v434 = v1;
                                goto continue_b155;
                            }
                            v438 = (uint64_t)v436 - *(uint64_u *)&g_1498c41b0;
                            if (v438 <= 0xffffff && (*(uint32_u *)(g_1498c41b8 + (v438 >> 21 << 2)) >> (((uint32_t)v438 >> 16) & 0x1f)) & 1) {
                                v439 = (uint64_t)v436 - *(uint64_u *)((void *)v436 - 8) + 8;
                                v1 = *(uint64_u *)v439;
                                if (((uint8_t)v1 & 1) != 0) goto continue_b155;
                                v440 = atomic_cas64(v439, v1, v1 | 1);
                                v441 = v1 == v440;
                                v1 = v441 ? v1 : v440;
                                if (((uint8_t)v1 & 1) != 0) goto continue_b155;
                                v442 = *(uint64_u *)(v436->f0x0_64 + 8);
                                v443 = (uint32_t)v442 & 7;
                                if (v443 != 5) {
                                    v444 = v443;
                                } else {
                                    if (((uint32_t)v442 & 0xff8) != 0 || (v436->f0x14_8 & 1) != 0) goto L_b215;
                                    v444 = (uint32_t)v436->f0x18_64 & 7;
                                }
                                if (v443 == 6) {
                                    v1 = v443;
                                    goto continue_b155;
                                }
                                if (v444 != 1) goto L_b215;
                                v1 = v443;
                                goto continue_b155;
                            }
                            v445 = (void *)((uint64_t)v436 & 0xffffffffffffc000);
                            if (*(uint8_t *)(v445 + 10) == 0) {
                                v446 = (uint64_t)v445 + ((uint64_t)(((uint32_t)(uint64_t)v436 >> 9) & 0x1f) << 3) + 48;
                                v447 = (uint64_t)1 << ((uint8_t)((uint64_t)v436 >> 3) & 0x3f);
                                v1 = *(uint64_u *)v446;
                                for (;;) {
                                    if ((v1 & v447) != 0) goto continue_b155;
                                    v448 = atomic_cas64(v446, v1, v1 | v447);
                                    v449 = v1 == v448;
                                    if (v1 == v448) {
                                        v442 = *(uint64_u *)(v436->f0x0_64 + 8);
                                        v450 = (uint32_t)v442 & 7;
                                        if (v450 != 5) {
                                            v1 = v450;
                                        } else if (((uint32_t)v442 & 0xff8) != 0) {
                                            v1 = 0;
                                        } else if ((v436->f0x14_8 & 1) != 0) {
                                            v1 = 0;
                                        } else {
                                            v1 = (uint32_t)v436->f0x18_64 & 7;
                                        }
                                        if ((uint32_t)v1 == 1) goto continue_b155;
                                        v451 = *(ptr_u *)(a3 + 8);
                                        v452 = v451 == NULL;
                                        if (!v452) {
                                            v453 = *(ptr_u *)a3;
                                            if ((uint64_t)v453 != (uint64_t)v451 + 2048) goto L_b150;
                                        }
                                        if (!v452) {
                                            *(uint64_u *)v451 = 127;
                                        }
                                        sub_145086330(a3);
                                        v453 = *(ptr_u *)a3;
                                        goto L_b150;
                                    }
                                    v1 = v449 ? v1 : v448;
                                }
                            }
                            v454 = (struct s_143e0e3b0_34 *)sub_143e0e000(a4, v436, a3);
                            if (v454 != v436) {
                                *(ptr_u *)v434 = v454;
                                v455 = ((uint64_t)v454 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)v454 >> 9) & 0x1f) << 3) + 48;
                                v456 = (uint64_t)1 << ((uint8_t)((uint64_t)v454 >> 3) & 0x3f);
                                v1 = *(uint64_u *)v455;
                                for (;;) {
                                    if ((v1 & v456) != 0) goto continue_b155;
                                    v457 = atomic_cas64(v455, v1, v1 | v456);
                                    v458 = v1 == v457;
                                    v459 = v458 ? v1 : v457;
                                    if (v1 == v457) {
                                        v1 = v459;
                                        goto continue_b155;
                                    }
                                    v1 = v459;
                                }
                            }
                            sub_143e11a40(v432, v445);
                            v1 = ((uint32_t)(uint64_t)v436 >> 9) & 0x1f;
                            v460 = (uint64_t)v445 + (v1 << 3) + 48;
                            v461 = *(uint64_u *)v460;
                            if ((v461 >> ((uint64_t)((uint32_t)(uint64_t)v436 >> 3) & 0x3f)) & 1) goto continue_b155;
                            *(uint64_u *)v460 = v461 | ((uint64_t)1 << ((uint8_t)((uint64_t)v436 >> 3) & 0x3f));
                            v462 = *(uint64_u *)(v454->f0x0_64 + 8);
                            v463 = (uint32_t)v462 & 7;
                            if (v463 != 5) {
                                v1 = v463;
                            } else if (((uint32_t)v462 & 0xff8) != 0) {
                                v1 = 0;
                            } else if ((v454->f0x14_8 & 1) != 0) {
                                v1 = 0;
                            } else {
                                v1 = (uint32_t)v454->f0x18_64 & 7;
                            }
                            if ((uint32_t)v1 == 1) goto continue_b155;
                            v464 = *(ptr_u *)(a3 + 8);
                            v465 = v464 == NULL;
                            if (!v465) {
                                v466 = *(ptr_u *)a3;
                                if ((uint64_t)v466 != (uint64_t)v464 + 2048) goto L_b182;
                            }
                            if (v465) {
                                sub_145086330(a3);
                                v466 = *(ptr_u *)a3;
                            } else {
                                *(uint64_u *)v464 = 127;
                                sub_145086330(a3);
                                v466 = *(ptr_u *)a3;
                            }
                        L_b182:
                            v1 = (uint64_t)v466 + 16;
                            *(uint64_u *)a3 = v1;
                            *(ptr_u *)v466 = v454;
                            *(uint64_u *)(v466 + 8) = v462;
                            goto continue_b155;
                        }
                    }
                    if (a4->f0x18d0_64 > (uint64_t)v436 || a4->f0x18d8_64 <= (uint64_t)v436) goto continue_b155;
                    v467 = (uint64_t)a4 + ((int64_t)*(int32_u *)v433 << 3) + 6112;
                    v468 = *(ptr_u *)v467;
                    if (v468 != NULL) {
                        v469 = v468->f0x0_64;
                        if (v469 <= (uint64_t)v436 && v468->f0x8_64 > (uint64_t)v436) goto L_b211;
                    }
                    v470 = (void *)a4->f0x1838_64;
                    v471 = a4->f0x1834_32;
                    if (v471 == 0) {
                        v472 = (uint64_t)v470;
                    } else {
                        v473 = v471;
                        v472 = (uint64_t)v470;
                        do {
                            v474 = v473 >> 1;
                            v475 = (void *)(v472 + (v474 << 4));
                            v476 = *(uint64_u *)v475;
                            v473 = v476 > (uint64_t)v436 ? v474 : ~v474 + v473;
                            v472 = v476 <= (uint64_t)v436 ? (uint64_t)v475 + 16 : v472;
                        } while ((int64_t)v473 > 0);
                    }
                    v477 = v472 == ((uint64_t)v471 << 4) + (uint64_t)v470 ? ((uint64_t)(v471 - 1) << 4) + (uint64_t)v470 : v472 - 16;
                    for (;;) {
                    continue_b166:
                        v478 = a4->f0x1820_32;
                        if (v478 == 0) {
                            sub_141d83dd0((void *)a4 + 6176, v478 << 1);
                        } else {
                            v479 = *(uint32_u *)(v477 + 8);
                            v480 = v478 - 1;
                            v481 = ((v479 >> 16) ^ v479) * 0x85ebca6b;
                            v482 = ((v481 >> 13) ^ v481) * 0xc2b2ae35;
                            v1 = a4->f0x1828_64;
                            v483 = ((v482 >> 16) ^ v482) & v480;
                            v484 = (void *)(v1 + v483 * 104);
                            v485 = *(uint32_u *)v484;
                            if (v485 != v479) {
                                v486 = v485;
                                for (;;) {
                                    if (v486 == 0) {
                                        if (a4->f0x1824_32 == v478 * 75 / 100) {
                                            sub_141d83dd0((void *)a4 + 6176, v478 << 1);
                                            goto continue_b166;
                                        }
                                        *(uint32_u *)v484 = v479;
                                        a4->f0x1824_32 = a4->f0x1824_32 + 1;
                                        v1 = a4->f0x1828_64;
                                        v487 = a4->f0x1820_32;
                                        v488 = (uint32_t)(((uint64_t)v484 - v1) >> 3) * 0xc4ec4ec5;
                                        if (v487 == v488) {
                                            v489 = v488;
                                        } else {
                                            v489 = v488;
                                            for (;;) {
                                                if (*(uint32_u *)(v1 + (uint64_t)(uint32_t)v489 * 104) != 0) break;
                                                v490 = (uint32_t)v489 + 1;
                                                if (v487 == v490) {
                                                    v489 = v487;
                                                    break;
                                                }
                                                v489 = v490;
                                            }
                                        }
                                        *(v256_u *)(v1 + (uint64_t)(uint32_t)v489 * 104 + 72) = v256(0, 0, 0, 0);
                                        goto break_b209;
                                    }
                                    v483 = ((uint32_t)(((uint64_t)v484 - v1 + 104) >> 3) * 0xc4ec4ec5) & v480;
                                    v484 = (void *)(v1 + v483 * 104);
                                    v491 = *(uint32_u *)v484;
                                    if (v491 == v479) break;
                                    v486 = v491;
                                }
                            }
                            for (;;) {
                                if (v478 == (uint32_t)v483) {
                                    v489 = v478;
                                    goto break_b209;
                                }
                                v489 = (uint32_t)v483;
                                if (*(uint32_u *)(v1 + v489 * 104) != 0) goto break_b209;
                                v483 = (uint32_t)v483 + 1;
                            }
                        }
                    }
                break_b209:
                    v492 = (void *)(v1 + (uint64_t)(uint32_t)v489 * 104);
                    v468 = v492 + 8;
                    *(ptr_u *)v467 = v468;
                    v469 = v468->f0x0_64;
                    if (v469 > (uint64_t)v436 || *(uint64_u *)(v492 + 16) <= (uint64_t)v436) goto continue_b155;
                L_b211:
                    v493 = v468->f0x18_64;
                    v1 = ((uint64_t)v436 - v469) / v493;
                    v494 = (uint64_t)((uint32_t)v1 >> 5) << 2;
                    if (!((*(uint32_u *)(v468->f0x40_64 + v494) >> ((uint32_t)v1 & 0x1f)) & 1)) goto continue_b155;
                    v495 = v468->f0x26_8;
                    v496 = v468->f0x24_16;
                    if ((uint64_t)v436 != (-v495 & (v495 + (v469 + v496 + (uint32_t)v1 * v493) - 1)) - v496) goto continue_b155;
                    v497 = (uint32_t)1 << ((uint8_t)v1 & 0x1f);
                    v498 = v468->f0x50_64 + v494;
                    if ((*(uint32_u *)v498 & v497) != 0) {
                        v1 = v497;
                        goto continue_b155;
                    }
                    v499 = atomic_or32(v498, v497);
                    v442 = v468->f0x28_64;
                    v500 = (uint32_t)v442 & 7;
                    if (v500 == 1) {
                        v1 = v500;
                        goto continue_b155;
                    }
                L_b215:
                    v501 = *(ptr_u *)(a3 + 8);
                    v502 = v501 == NULL;
                    if (!v502) {
                        v453 = *(ptr_u *)a3;
                        if ((uint64_t)v453 != (uint64_t)v501 + 2048) goto L_b150;
                    }
                    if (v502) {
                        sub_145086330(a3);
                        v453 = *(ptr_u *)a3;
                    } else {
                        *(uint64_u *)v501 = 127;
                        sub_145086330(a3);
                        v453 = *(ptr_u *)a3;
                    }
                L_b150:
                    v1 = (uint64_t)v453 + 16;
                    *(uint64_u *)a3 = v1;
                    *(ptr_u *)v453 = v436;
                    *(uint64_u *)(v453 + 8) = v442;
                } else {
                    if (a4->f0x50_64 <= (uint64_t)v436 || a4->f0x48_64 > (uint64_t)v436) goto continue_b155;
                    v503 = v436->f0x0_64;
                    if (((uint8_t)v503 & 2) == 0) {
                        if (((uint8_t)v503 & 1) != 0) {
                            v504 = v503 & 0xfffffffffffffff8;
                            *(uint64_u *)v434 = v504;
                            v1 = *(uint64_u *)&g_14abce178;
                            if (((v1 + 0x1fffff >= v504) & (v1 <= v504)) != 1) goto continue_b155;
                        } else {
                            v505 = (struct s_143e0e3b0_34 *)sub_143e0e000(a4, v436, a3);
                            if (v505 != v436) {
                                *(ptr_u *)v434 = v505;
                                v506 = ((uint64_t)v505 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)v505 >> 9) & 0x1f) << 3) + 48;
                                v507 = (uint64_t)1 << ((uint8_t)((uint64_t)v505 >> 3) & 0x3f);
                                v1 = *(uint64_u *)v506;
                                for (;;) {
                                    if ((v1 & v507) != 0) goto continue_b155;
                                    v508 = atomic_cas64(v506, v1, v1 | v507);
                                    v509 = v1 == v508;
                                    v510 = v509 ? v1 : v508;
                                    if (v1 == v508) {
                                        v1 = v510;
                                        goto continue_b155;
                                    }
                                    v1 = v510;
                                }
                            }
                            v1 = *(uint64_u *)&g_14abce178;
                        }
                    }
                    if (((v1 <= v434) & (v1 + 0x1fffff >= v434)) != 0 || v1 > v434) goto continue_b155;
                    v1 = v1 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                    if (v1 > v434) {
                        v1 = ((v434 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff;
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v1) = 1;
                    }
                }
            continue_b155:
                v511 = v435 + 1;
                v434 = v434 + 8;
                v435 = v511;
            } while (v435 < a1->f0x8_32);
        }
        break;
    default:
        __unreachable();
    }
    return v1;
L_b222:
    v512 = (void *)a4 + 256;
    v513 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084;
    v514 = (a2 >> 12) & 0x7ffffffffffff;
    v515 = (uint64_t)a1 + (v85 << 3);
    for (;;) {
        if (((uint8_t)v514 & 1) == 0) goto continue_b262;
        v516 = *(ptr_u *)v515;
        if (v516 == NULL) goto continue_b262;
        v517 = *(uint64_u *)&g_14abce178;
        if (((v517 + 0x1fffff >= (uint64_t)v516) & (v517 <= (uint64_t)v516)) != 1) {
            if (v517 <= (uint64_t)v516) {
                if (v517 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > (uint64_t)v516) {
                    v518 = v516->f0x0_64;
                    if (((uint8_t)v518 & 1) != 0) {
                        *(uint64_u *)v515 = v518 & 0xfffffffffffffff8;
                        goto continue_b262;
                    }
                    v519 = (uint64_t)v516 - *(uint64_u *)&g_1498c41b0;
                    if (v519 <= 0xffffff && (*(uint32_u *)(g_1498c41b8 + (v519 >> 21 << 2)) >> (((uint32_t)v519 >> 16) & 0x1f)) & 1) {
                        v520 = (uint64_t)v516 - *(uint64_u *)((void *)v516 - 8) + 8;
                        v521 = *(uint64_u *)v520;
                        if (((uint8_t)v521 & 1) != 0) goto continue_b262;
                        v522 = atomic_cas64(v520, v521, v521 | 1);
                        v523 = v521 == v522;
                        if (((uint8_t)(v523 ? v521 : v522) & 1) != 0) goto continue_b262;
                        v524 = *(uint64_u *)(v516->f0x0_64 + 8);
                        v525 = (uint32_t)v524 & 7;
                        if (v525 != 5) {
                            v526 = v525;
                        } else {
                            if (((uint32_t)v524 & 0xff8) != 0 || (v516->f0x14_8 & 1) != 0) goto L_143e0f9be;
                            v526 = (uint32_t)v516->f0x18_64 & 7;
                        }
                        if (v525 == 6 || v526 == 1) goto continue_b262;
                    L_143e0f9be:
                        v527 = *(ptr_u *)(a3 + 8);
                        v528 = v527 == NULL;
                        if (!v528) {
                            v529 = *(ptr_u *)a3;
                            if ((uint64_t)v529 != (uint64_t)v527 + 2048) goto L_b257;
                        }
                        if (!v528) {
                            *(uint64_u *)v527 = 127;
                        }
                        sub_145086330(a3);
                        v529 = *(ptr_u *)a3;
                        goto L_b257;
                    }
                    v530 = (void *)((uint64_t)v516 & 0xffffffffffffc000);
                    if (*(uint8_t *)(v530 + 10) == 0) {
                        v531 = (uint64_t)v530 + ((uint64_t)(((uint32_t)(uint64_t)v516 >> 9) & 0x1f) << 3) + 48;
                        v532 = (uint64_t)1 << ((uint8_t)((uint64_t)v516 >> 3) & 0x3f);
                        v533 = *(uint64_u *)v531;
                        for (;;) {
                            if ((v533 & v532) != 0) goto continue_b262;
                            v534 = atomic_cas64(v531, v533, v533 | v532);
                            v535 = v533 == v534;
                            if (v533 == v534) {
                                v524 = *(uint64_u *)(v516->f0x0_64 + 8);
                                v536 = (uint32_t)v524 & 7;
                                if (v536 != 5) {
                                    v537 = v536;
                                } else if (((uint32_t)v524 & 0xff8) != 0) {
                                    v537 = 0;
                                } else if ((v516->f0x14_8 & 1) != 0) {
                                    v537 = 0;
                                } else {
                                    v537 = (uint32_t)v516->f0x18_64 & 7;
                                }
                                if (v537 == 1) goto continue_b262;
                                v538 = *(ptr_u *)(a3 + 8);
                                v539 = v538 == NULL;
                                if (!v539) {
                                    v529 = *(ptr_u *)a3;
                                    if ((uint64_t)v529 != (uint64_t)v538 + 2048) goto L_b257;
                                }
                                if (!v539) {
                                    *(uint64_u *)v538 = 127;
                                }
                                sub_145086330(a3);
                                v529 = *(ptr_u *)a3;
                                goto L_b257;
                            }
                            v533 = v535 ? v533 : v534;
                        }
                    }
                    v540 = (struct s_143e0e3b0_34 *)sub_143e0e000(a4, v516, a3);
                    if (v540 != v516) {
                        *(ptr_u *)v515 = v540;
                        v541 = (uint64_t)1 << ((uint8_t)((uint64_t)v540 >> 3) & 0x3f);
                        v542 = ((uint64_t)v540 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)v540 >> 9) & 0x1f) << 3) + 48;
                        v543 = *(uint64_u *)v542;
                        for (;;) {
                            if ((v543 & v541) != 0) goto continue_b262;
                            v544 = atomic_cas64(v542, v543, v543 | v541);
                            v545 = v543 == v544;
                            if (v543 == v544) goto continue_b262;
                            v543 = v545 ? v543 : v544;
                        }
                    }
                    sub_143e11a40(v512, v530);
                    v546 = (uint64_t)v530 + ((uint64_t)(((uint32_t)(uint64_t)v516 >> 9) & 0x1f) << 3) + 48;
                    v547 = *(uint64_u *)v546;
                    if ((v547 >> ((uint64_t)((uint32_t)(uint64_t)v516 >> 3) & 0x3f)) & 1) goto continue_b262;
                    *(uint64_u *)v546 = v547 | ((uint64_t)1 << ((uint8_t)((uint64_t)v516 >> 3) & 0x3f));
                    v548 = *(uint64_u *)(v540->f0x0_64 + 8);
                    v549 = (uint32_t)v548 & 7;
                    if (v549 != 5) {
                        v550 = v549;
                    } else if (((uint32_t)v548 & 0xff8) != 0) {
                        v550 = 0;
                    } else if ((v540->f0x14_8 & 1) != 0) {
                        v550 = 0;
                    } else {
                        v550 = (uint32_t)v540->f0x18_64 & 7;
                    }
                    if (v550 == 1) goto continue_b262;
                    v551 = *(ptr_u *)(a3 + 8);
                    v552 = v551 == NULL;
                    if (!v552) {
                        v553 = *(ptr_u *)a3;
                        if ((uint64_t)v553 != (uint64_t)v551 + 2048) goto L_b304;
                    }
                    if (v552) {
                        sub_145086330(a3);
                        v553 = *(ptr_u *)a3;
                    } else {
                        *(uint64_u *)v551 = 127;
                        sub_145086330(a3);
                        v553 = *(ptr_u *)a3;
                    }
                L_b304:
                    *(ptr_u *)a3 = v553 + 16;
                    *(ptr_u *)v553 = v540;
                    *(uint64_u *)(v553 + 8) = v548;
                    goto continue_b262;
                }
            }
            if (a4->f0x18d0_64 > (uint64_t)v516 || a4->f0x18d8_64 <= (uint64_t)v516) goto continue_b262;
            v554 = (uint64_t)a4 + ((int64_t)*(int32_u *)v513 << 3) + 6112;
            v555 = *(ptr_u *)v554;
            if (v555 != NULL) {
                v556 = v555->f0x0_64;
                if (v556 <= (uint64_t)v516 && v555->f0x8_64 > (uint64_t)v516) goto L_b289;
            }
            v557 = (void *)a4->f0x1838_64;
            v558 = a4->f0x1834_32;
            if (v558 == 0) {
                v559 = (uint64_t)v557;
            } else {
                v560 = v558;
                v559 = (uint64_t)v557;
                do {
                    v561 = v560 >> 1;
                    v562 = (void *)(v559 + (v561 << 4));
                    v563 = *(uint64_u *)v562;
                    v560 = v563 > (uint64_t)v516 ? v561 : ~v561 + v560;
                    v559 = v563 <= (uint64_t)v516 ? (uint64_t)v562 + 16 : v559;
                } while ((int64_t)v560 > 0);
            }
            v564 = v559 == ((uint64_t)v558 << 4) + (uint64_t)v557 ? ((uint64_t)(v558 - 1) << 4) + (uint64_t)v557 : v559 - 16;
            for (;;) {
            continue_b273:
                v565 = a4->f0x1820_32;
                if (v565 != 0) {
                    v566 = *(uint32_u *)(v564 + 8);
                    v567 = v565 - 1;
                    v568 = ((v566 >> 16) ^ v566) * 0x85ebca6b;
                    v569 = ((v568 >> 13) ^ v568) * 0xc2b2ae35;
                    v570 = a4->f0x1828_64;
                    v571 = ((v569 >> 16) ^ v569) & v567;
                    v572 = (void *)(v570 + v571 * 104);
                    v573 = *(uint32_u *)v572;
                    if (v573 != v566) {
                        v574 = v573;
                        for (;;) {
                            if (v574 == 0) {
                                if (a4->f0x1824_32 == v565 * 75 / 100) {
                                    sub_141d83dd0((void *)a4 + 6176, v565 << 1);
                                    goto continue_b273;
                                }
                                *(uint32_u *)v572 = v566;
                                a4->f0x1824_32 = a4->f0x1824_32 + 1;
                                v570 = a4->f0x1828_64;
                                v575 = a4->f0x1820_32;
                                v576 = (uint32_t)(((uint64_t)v572 - v570) >> 3) * 0xc4ec4ec5;
                                if (v575 == v576) {
                                    v577 = v576;
                                } else {
                                    v577 = v576;
                                    for (;;) {
                                        if (*(uint32_u *)(v570 + (uint64_t)(uint32_t)v577 * 104) != 0) break;
                                        v578 = (uint32_t)v577 + 1;
                                        if (v575 == v578) {
                                            v577 = v575;
                                            break;
                                        }
                                        v577 = v578;
                                    }
                                }
                                *(v256_u *)(v570 + (uint64_t)(uint32_t)v577 * 104 + 72) = v256(0, 0, 0, 0);
                                goto break_b287;
                            }
                            v571 = ((uint32_t)(((uint64_t)v572 - v570 + 104) >> 3) * 0xc4ec4ec5) & v567;
                            v572 = (void *)(v570 + v571 * 104);
                            v579 = *(uint32_u *)v572;
                            if (v579 == v566) break;
                            v574 = v579;
                        }
                    }
                    if (v565 == (uint32_t)v571) {
                        v577 = v565;
                        break;
                    }
                    for (;;) {
                        v577 = (uint32_t)v571;
                        if (*(uint32_u *)(v570 + v577 * 104) != 0) break;
                        v580 = (uint32_t)v571 + 1;
                        if (v565 == v580) {
                            v577 = v565;
                            goto break_b287;
                        }
                        v571 = v580;
                    }
                    break;
                }
                sub_141d83dd0((void *)a4 + 6176, v565 << 1);
            }
        break_b287:
            v581 = (void *)(v570 + (uint64_t)(uint32_t)v577 * 104);
            v555 = v581 + 8;
            *(ptr_u *)v554 = v555;
            v556 = v555->f0x0_64;
            if (v556 > (uint64_t)v516 || *(uint64_u *)(v581 + 16) <= (uint64_t)v516) goto continue_b262;
        L_b289:
            v582 = v555->f0x18_64;
            v583 = ((uint64_t)v516 - v556) / v582;
            v584 = (uint64_t)(v583 >> 5) << 2;
            if (!((*(uint32_u *)(v555->f0x40_64 + v584) >> (v583 & 0x1f)) & 1)) goto continue_b262;
            v585 = v555->f0x26_8;
            v586 = v555->f0x24_16;
            if ((uint64_t)v516 != (-v585 & (v585 + (v556 + v586 + v583 * v582) - 1)) - v586) goto continue_b262;
            v587 = (uint32_t)1 << ((uint8_t)v583 & 0x1f);
            v588 = v555->f0x50_64 + v584;
            if ((*(uint32_u *)v588 & v587) != 0) goto continue_b262;
            v589 = atomic_or32(v588, v587);
            v524 = v555->f0x28_64;
            if (((uint32_t)v524 & 7) == 1) goto continue_b262;
            v590 = *(ptr_u *)(a3 + 8);
            v591 = v590 == NULL;
            if (!v591) {
                v529 = *(ptr_u *)a3;
                if ((uint64_t)v529 != (uint64_t)v590 + 2048) goto L_b257;
            }
            if (v591) {
                sub_145086330(a3);
                v529 = *(ptr_u *)a3;
            } else {
                *(uint64_u *)v590 = 127;
                sub_145086330(a3);
                v529 = *(ptr_u *)a3;
            }
        L_b257:
            *(ptr_u *)a3 = v529 + 16;
            *(ptr_u *)v529 = v516;
            *(uint64_u *)(v529 + 8) = v524;
        } else {
            if (a4->f0x50_64 <= (uint64_t)v516 || a4->f0x48_64 > (uint64_t)v516) goto continue_b262;
            v592 = v516->f0x0_64;
            if (((uint8_t)v592 & 2) == 0) {
                if (((uint8_t)v592 & 1) != 0) {
                    v593 = v592 & 0xfffffffffffffff8;
                    *(uint64_u *)v515 = v593;
                    v517 = *(uint64_u *)&g_14abce178;
                    if (((v517 + 0x1fffff >= v593) & (v517 <= v593)) != 1) goto continue_b262;
                } else {
                    v594 = (struct s_143e0e3b0_34 *)sub_143e0e000(a4, v516, a3);
                    if (v594 != v516) {
                        *(ptr_u *)v515 = v594;
                        v595 = ((uint64_t)v594 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)v594 >> 9) & 0x1f) << 3) + 48;
                        v596 = (uint64_t)1 << ((uint8_t)((uint64_t)v594 >> 3) & 0x3f);
                        v597 = *(uint64_u *)v595;
                        for (;;) {
                            if ((v597 & v596) != 0) goto continue_b262;
                            v598 = atomic_cas64(v595, v597, v597 | v596);
                            v599 = v597 == v598;
                            if (v597 == v598) goto continue_b262;
                            v597 = v599 ? v597 : v598;
                        }
                    }
                    v517 = *(uint64_u *)&g_14abce178;
                }
            }
            if (((v517 <= v515) & (v517 + 0x1fffff >= v515)) == 0 && v517 <= v515 && v517 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v515) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((v515 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
            }
        }
    continue_b262:
        v1 = v514 >> 1;
        if (v514 > 1) {
            v514 = v1;
            v515 = v515 + 8;
        } else {
            break;
        }
    }
    return v1;
}

void sub_143e11a40(struct s_143e11a40_0 *a1, void *a2)
{
    uint32_t v1, v2, v5, v6, v9, v16, v17;
    void *v3, *v12;
    uint64_t v4, v10, v11;
    struct s_143e11a40_32 *v7, *v13, *v14;
    uint8_t v8;
    bool v15, v18;

    v1 = *(uint32_u *)a2;
    v2 = a1->f0x108_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a1 + 272;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    do {
        v7 = (struct s_143e11a40_32 *)(*(uint64_u *)(*(uint64_u *)((void *)a1 + ((uint64_t)(uint32_t)v4 << 3)) + ((uint64_t)v5 << 3)) & 0xfffffffffffffffe);
        if (v7 != NULL && v7->f0x0_32 == v1) {
            if (v7->f0xa_8 != 0) {
                v8 = atomic_cas8((uint64_t)&v7->f0xa_8, 1, 0);
                if (v8 == 1) {
                    v7->f0xb_8 = (v7->f0xb_8 & 0x8f) | 0x40;
                    if (v7->f0x10_64 != 0) {
                        v9 = v7->f0xb_8;
                        v10 = v7->f0x4_32;
                        v11 = ((v9 & 3) + ((uint64_t)((v9 >> 3) & 1) << 2)) * 208 + (uint64_t)v3;
                        do {
                            v12 = (void *)(v11 + (v10 << 3));
                            v13 = *(ptr_u *)v12;
                            v7->f0x28_64 = (uint64_t)v13;
                            v14 = (struct s_143e11a40_32 *)atomic_cas64((uint64_t)v12, (uint64_t)v13, (uint64_t)v7);
                            v15 = v13 == v14;
                        } while ((uint64_t)v13 != (v15 ? (uint64_t)v13 : (uint64_t)v14));
                    }
                }
            }
        }
        v16 = v6 + 1;
        if (v16 < v2) {
            v17 = v5 + 1;
            v18 = v17 >> ((uint8_t)(v4 + 5) & 0x1f) != 0;
            v4 = v18 + (uint32_t)v4;
            v5 = v18 ? 0 : v17;
        }
        v6 = v16;
    } while (v6 != v2);
    return;
}

int32_t sub_143e11b30(void *a1, void *a2, struct s_143e11b30_2 *a3)
{
    uint64_t v1, v6;
    void *v2, *v4;
    bool v3;
    int32_t v5;

    v1 = *(uint64_u *)(*(uint64_u *)a2 + 8);
    v2 = (void *)a3->f0x8_64;
    v3 = v2 == NULL;
    if (!v3) {
        v4 = (void *)a3->f0x0_64;
        if ((uint64_t)v4 != (uint64_t)v2 + 2048) goto L_b2;
    }
    if (!v3) {
        *(uint64_u *)v2 = 127;
    }
    sub_145086330(a3);
    v4 = (void *)a3->f0x0_64;
L_b2:
    a3->f0x0_64 = (uint64_t)v4 + 16;
    *(ptr_u *)v4 = a2;
    *(uint64_u *)(v4 + 8) = v1;
    *(uint8_t *)a2 = *(uint8_t *)a2 | 2;
    v5 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084);
    v6 = (uint64_t)a1 + ((int64_t)v5 << 3) + 0x3a20;
    *(uint64_u *)v6 = *(uint64_u *)v6 + 1;
    return v5;
}

uint64_t sub_143e11bc0(void *a1, struct s_143e11bc0_1 *a2, struct s_143e11bc0_2 *a3)
{
    uint64_t v1, v2, v3, v5, v8, v9, v10, v12, v13, v19, v25, v29, v30, v31, v32, v34, v36;
    struct s_143e11bc0_34 *v4;
    void *v6, *v11, *v20, *v28, *v38, *v40;
    int32_t v7, v14, v15, v16, v17, v18, v21, v22, v23, v24, v26, v27, v33, v35, v37;
    bool v39;

    v1 = *(uint64_u *)a1;
    v2 = *(uint64_u *)v1;
    if (((uint8_t)v2 & 1) != 0) {
        v2 = v2 & 0xfffffffffffffff8;
        *(uint64_u *)a1 = v2;
    } else {
        if (((uint8_t)v2 & 2) != 0) {
            return v2;
        }
        v2 = *(uint64_u *)&g_14abce178;
        if (v2 <= v1) {
            v2 = v2 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
            if (v2 > v1) {
                v2 = sub_143e0e290(a3, v1, a2);
                *(uint64_u *)a1 = v1;
                return v2;
            }
        }
        if (a3->f0x18d0_64 > v1 || a3->f0x18d8_64 <= v1) {
            return v2;
        }
        v3 = (uint64_t)a3 + ((int64_t)*(int32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084) << 3) + 6112;
        v4 = *(ptr_u *)v3;
        if (v4 != NULL) {
            v5 = v4->f0x0_64;
            if (v5 <= v1 && v4->f0x8_64 > v1) goto L_b35;
        }
        v6 = (void *)a3->f0x1838_64;
        v7 = a3->f0x1834_32;
        if (v7 == 0) {
            v8 = (uint64_t)v6;
        } else {
            v9 = v7;
            v8 = (uint64_t)v6;
            do {
                v10 = v9 >> 1;
                v11 = (void *)(v8 + (v10 << 4));
                v12 = *(uint64_u *)v11;
                v9 = v12 > v1 ? v10 : ~v10 + v9;
                v8 = v12 <= v1 ? (uint64_t)v11 + 16 : v8;
            } while ((int64_t)v9 > 0);
        }
        v13 = v8 == ((uint64_t)v7 << 4) + (uint64_t)v6 ? ((uint64_t)(v7 - 1) << 4) + (uint64_t)v6 : v8 - 16;
        for (;;) {
            v14 = a3->f0x1820_32;
            if (v14 == 0) goto continue_b23;
            v15 = *(uint32_u *)(v13 + 8);
            v16 = v14 - 1;
            v17 = ((v15 >> 16) ^ v15) * 0x85ebca6b;
            v18 = ((v17 >> 13) ^ v17) * 0xc2b2ae35;
            v19 = ((v18 >> 16) ^ v18) & v16;
            v2 = a3->f0x1828_64;
            v20 = (void *)(v2 + v19 * 104);
            v21 = *(uint32_u *)v20;
            if (v21 != v15) {
                v22 = v21;
                for (;;) {
                    if (__builtin_expect(!!(v22 == 0), 1)) {
                        if (a3->f0x1824_32 == v14 * 75 / 100) goto continue_b23;
                        *(uint32_u *)v20 = v15;
                        a3->f0x1824_32 = a3->f0x1824_32 + 1;
                        v2 = a3->f0x1828_64;
                        v23 = a3->f0x1820_32;
                        v24 = (uint32_t)(((uint64_t)v20 - v2) >> 3) * 0xc4ec4ec5;
                        if (v23 == v24) {
                            v25 = v24;
                        } else {
                            v25 = v24;
                            for (;;) {
                                if (*(uint32_u *)(v2 + (uint64_t)(uint32_t)v25 * 104) != 0) break;
                                v26 = (uint32_t)v25 + 1;
                                if (v23 == v26) {
                                    v25 = v23;
                                    break;
                                }
                                v25 = v26;
                            }
                        }
                        *(v256_u *)(v2 + (uint64_t)(uint32_t)v25 * 104 + 72) = v256(0, 0, 0, 0);
                        goto break_b33;
                    }
                    v19 = ((uint32_t)(((uint64_t)v20 - v2 + 104) >> 3) * 0xc4ec4ec5) & v16;
                    v20 = (void *)(v2 + v19 * 104);
                    v27 = *(uint32_u *)v20;
                    if (v27 == v15) break;
                    v22 = v27;
                }
            }
            for (;;) {
                if (__builtin_expect(!!(v14 == (uint32_t)v19), 1)) {
                    v25 = v14;
                    goto break_b33;
                }
                v25 = (uint32_t)v19;
                if (*(uint32_u *)(v2 + v25 * 104) != 0) goto break_b33;
                v19 = (uint32_t)v19 + 1;
            }
        continue_b23:
            sub_141d83dd0((void *)a3 + 6176, v14 << 1);
        }
    break_b33:
        v28 = (void *)(v2 + (uint64_t)(uint32_t)v25 * 104);
        v4 = v28 + 8;
        *(ptr_u *)v3 = v4;
        v5 = v4->f0x0_64;
        if (v5 > v1 || *(uint64_u *)(v28 + 16) <= v1) {
            return v2;
        }
    L_b35:
        v29 = v4->f0x18_64;
        v2 = (v1 - v5) / v29;
        v30 = (uint64_t)((uint32_t)v2 >> 5) << 2;
        if (!((*(uint32_u *)(v4->f0x40_64 + v30) >> ((uint32_t)v2 & 0x1f)) & 1)) {
            return v2;
        }
        v31 = v4->f0x26_8;
        v32 = v4->f0x24_16;
        if (v1 != (-v31 & (v31 + (v5 + v32 + (uint32_t)v2 * v29) - 1)) - v32) {
            return v2;
        }
        v33 = (uint32_t)1 << ((uint8_t)v2 & 0x1f);
        v34 = v4->f0x50_64 + v30;
        if ((*(uint32_u *)v34 & v33) != 0) {
            return v33;
        }
        v35 = atomic_or32(v34, v33);
        v36 = v4->f0x28_64;
        v37 = (uint32_t)v36 & 7;
        if (__builtin_expect(!!(v37 == 1), 0)) {
            return v37;
        }
        v38 = (void *)a2->f0x8_64;
        v39 = v38 == NULL;
        if (!v39) {
            v40 = (void *)a2->f0x0_64;
            if ((uint64_t)v40 != (uint64_t)v38 + 2048) goto L_b41;
        }
        if (!v39) {
            *(uint64_u *)v38 = 127;
        }
        sub_145086330(a2);
        v40 = (void *)a2->f0x0_64;
    L_b41:
        v2 = (uint64_t)v40 + 16;
        a2->f0x0_64 = v2;
        *(uint64_u *)v40 = v1;
        *(uint64_u *)(v40 + 8) = v36;
    }
    return v2;
}

uint64_t sub_143e11f00(struct s_143e11f00_0 *a1, void *a2, struct s_143e11f00_2 *a3, struct s_143e11f00_3 *a4)
{
    uint64_t v1, v3, v4, v7, v8, v9, v10, v11, v13, v16, v17, v18, v20, v21, v27, v33, v38, v39, v40,
        v41, v43, v45, v50, v51, v52, v54, v55, v56, v57, v58, v59, v61, v64, v65, v66, v68, v69, v75,
        v76, v82, v86, v88, v89, v90, v92, v94, v98, v99, v101, v102, v104, v105, v106, v108, v109, v110,
        v111, v112, v113, v115, v118, v119, v120, v122, v123, v129, v130, v136, v140, v142, v143, v144,
        v146, v148, v153, v154, v157, v158, v159, v160, v161, v162, v164, v167, v168, v169, v171, v172,
        v178, v179, v185, v189, v190, v191, v192, v194, v196, v201, v203, v204, v205, v206, v208, v211,
        v212, v213, v215, v216, v222, v223, v229, v233, v234, v235, v236, v238, v240, v246, v248, v249,
        v250, v252, v255, v256, v257, v259, v260, v266, v267, v273, v277, v278, v279, v280, v282, v284,
        v290, v291, v292, v293, v294, v295, v296, v297, v299, v302, v303, v304, v306, v307, v313, v314,
        v320, v325, v327, v328, v329, v331, v333;
    struct s_143e11f00_33 *v2;
    void *v5, *v6, *v14, *v19, *v28, *v37, *v47, *v49, *v53, *v62, *v67, *v77, *v85, *v95, *v97, *v107,
        *v116, *v121, *v131, *v139, *v149, *v151, *v155, *v156, *v165, *v170, *v180, *v188, *v198, *v200,
        *v202, *v209, *v214, *v224, *v232, *v242, *v244, *v245, *v253, *v258, *v268, *v276, *v286, *v288,
        *v300, *v305, *v315, *v324, *v334, *v336;
    struct s_143e11f00_34 *v12;
    uint32_t v15, v22, v23, v24, v25, v26, v29, v30, v31, v32, v34, v35, v36, v42, v44, v46, v63, v70,
        v71, v72, v73, v74, v78, v79, v80, v81, v83, v84, v87, v91, v93, v100, v103, v117, v124, v125,
        v126, v127, v128, v132, v133, v134, v135, v137, v138, v141, v145, v147, v152, v166, v173, v174,
        v175, v176, v177, v181, v182, v183, v184, v186, v187, v193, v195, v197, v210, v217, v218, v219,
        v220, v221, v225, v226, v227, v228, v230, v231, v237, v239, v241, v247, v254, v261, v262, v263,
        v264, v265, v269, v270, v271, v272, v274, v275, v281, v283, v285, v289, v301, v308, v309, v310,
        v311, v312, v316, v317, v318, v319, v321, v322, v323, v326, v330, v332;
    bool v48, v96, v150, v199, v243, v287, v335;
    struct s_143e11f00_37 *v60;
    struct s_143e11f00_40 *v114;
    struct s_143e11f00_39 *v163;
    struct s_143e11f00_38 *v207;
    struct s_143e11f00_35 *v251;
    struct s_143e11f00_36 *v298;
    uint64_t local_70;
    uint64_t local_68;

    v1 = *(uint64_u *)a2;
    v2 = (struct s_143e11f00_33 *)((uint64_t)((uint32_t)v1 & 7) - 2);
    if (__builtin_expect(!!((uint64_t)v2 > 3), 1)) {
        return (uint64_t)v2;
    }
    v3 = *(int32_u *)(g_14675b61c + ((uint64_t)v2 << 2)) + (uint64_t)g_14675b61c;
    switch ((uint64_t)v2) {
    case 0:
        v4 = (v1 >> 3) & 0xfffffffffffffff;
        if (__builtin_expect(!!(v4 == 0), 1)) {
            return v3;
        }
        v5 = (void *)a1 + 8;
        v6 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084);
        v7 = 0;
        v2 = (struct s_143e11f00_33 *)v6;
        do {
            v8 = (uint64_t)v5 + (v7 << 3);
            v9 = *(uint64_u *)v8;
            if (v9 == 0) goto continue_b13;
            if (a4->f0x50_64 <= v9) goto continue_b13;
            if (a4->f0x48_64 > v9) goto continue_b13;
            v10 = *(uint64_u *)v9;
            if (((uint8_t)v10 & 1) != 0) {
                *(uint64_u *)v8 = v10 & 0xfffffffffffffff8;
            } else {
                v2 = *(ptr_u *)&g_14abce178;
                if (((uint8_t)v10 & 2) != 0) {
                    if ((((uint64_t)v2 <= v8) & ((uint64_t)v2 + 0x1fffff >= v8)) != 0 || (uint64_t)v2 > v8) goto continue_b13;
                    v2 = (void *)v2 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                    if ((uint64_t)v2 > v8) {
                        v2 = *(ptr_u *)&g_14abce1f8;
                        *(uint8_t *)((void *)v2 + (((v8 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                    }
                } else {
                    if ((uint64_t)v2 <= v9) {
                        v2 = (void *)v2 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                        if ((uint64_t)v2 > v9) {
                            v2 = (struct s_143e11f00_33 *)sub_143e0e290(a4, v9, a3);
                            *(uint64_u *)v8 = v9;
                            goto continue_b13;
                        }
                    }
                    if (a4->f0x18d0_64 > v9 || a4->f0x18d8_64 <= v9) goto continue_b13;
                    v11 = (uint64_t)a4 + ((int64_t)*(int32_u *)v6 << 3) + 6112;
                    v12 = *(ptr_u *)v11;
                    if (v12 != NULL) {
                        v13 = v12->f0x0_64;
                        if (v13 <= v9 && v12->f0x8_64 > v9) goto L_b43;
                    }
                    v14 = (void *)a4->f0x1838_64;
                    v15 = a4->f0x1834_32;
                    if (v15 == 0) {
                        v16 = (uint64_t)v14;
                    } else {
                        v17 = v15;
                        v16 = (uint64_t)v14;
                        do {
                            v18 = v17 >> 1;
                            v19 = (void *)(v16 + (v18 << 4));
                            v20 = *(uint64_u *)v19;
                            v17 = v20 > v9 ? v18 : ~v18 + v17;
                            v16 = v20 <= v9 ? (uint64_t)v19 + 16 : v16;
                        } while ((int64_t)v17 > 0);
                    }
                    v21 = v16 == ((uint64_t)v15 << 4) + (uint64_t)v14 ? ((uint64_t)(v15 - 1) << 4) + (uint64_t)v14 : v16 - 16;
                    for (;;) {
                    continue_b28:
                        v22 = a4->f0x1820_32;
                        if (v22 != 0) {
                            v23 = *(uint32_u *)(v21 + 8);
                            v24 = v22 - 1;
                            v25 = ((v23 >> 16) ^ v23) * 0x85ebca6b;
                            v26 = ((v25 >> 13) ^ v25) * 0xc2b2ae35;
                            v2 = (struct s_143e11f00_33 *)a4->f0x1828_64;
                            v27 = ((v26 >> 16) ^ v26) & v24;
                            v28 = (void *)v2 + v27 * 104;
                            v29 = *(uint32_u *)v28;
                            if (v29 != v23) {
                                v30 = v29;
                                for (;;) {
                                    if (__builtin_expect(!!(v30 == 0), 1)) {
                                        if (a4->f0x1824_32 == v22 * 75 / 100) {
                                            sub_141d83dd0((void *)a4 + 6176, v22 << 1);
                                            goto continue_b28;
                                        }
                                        *(uint32_u *)v28 = v23;
                                        a4->f0x1824_32 = a4->f0x1824_32 + 1;
                                        v2 = (struct s_143e11f00_33 *)a4->f0x1828_64;
                                        v31 = a4->f0x1820_32;
                                        v32 = (uint32_t)(((uint64_t)v28 - (uint64_t)v2) >> 3) * 0xc4ec4ec5;
                                        if (v31 == v32) {
                                            v33 = v32;
                                        } else {
                                            v33 = v32;
                                            for (;;) {
                                                if (*(uint32_u *)((void *)v2 + (uint64_t)(uint32_t)v33 * 104) != 0) break;
                                                v34 = (uint32_t)v33 + 1;
                                                if (v31 == v34) {
                                                    v33 = v31;
                                                    break;
                                                }
                                                v33 = v34;
                                            }
                                        }
                                        *(v256_u *)((void *)v2 + (uint64_t)(uint32_t)v33 * 104 + 72) = v256(0, 0, 0, 0);
                                        goto break_b41;
                                    }
                                    v27 = ((uint32_t)(((uint64_t)v28 - (uint64_t)v2 + 104) >> 3) * 0xc4ec4ec5) & v24;
                                    v28 = (void *)v2 + v27 * 104;
                                    v35 = *(uint32_u *)v28;
                                    if (v35 == v23) break;
                                    v30 = v35;
                                }
                            }
                            if (__builtin_expect(!!(v22 == (uint32_t)v27), 1)) {
                                v33 = v22;
                                break;
                            }
                            for (;;) {
                                v33 = (uint32_t)v27;
                                if (*(uint32_u *)((void *)v2 + v33 * 104) != 0) break;
                                v36 = (uint32_t)v27 + 1;
                                if (v22 == v36) {
                                    v33 = v22;
                                    goto break_b41;
                                }
                                v27 = v36;
                            }
                            break;
                        }
                        sub_141d83dd0((void *)a4 + 6176, v22 << 1);
                    }
                break_b41:
                    v37 = (void *)v2 + (uint64_t)(uint32_t)v33 * 104;
                    v12 = v37 + 8;
                    *(ptr_u *)v11 = v12;
                    v13 = v12->f0x0_64;
                    if (v13 > v9 || *(uint64_u *)(v37 + 16) <= v9) goto continue_b13;
                L_b43:
                    v38 = v12->f0x18_64;
                    v2 = (struct s_143e11f00_33 *)((v9 - v13) / v38);
                    v39 = (uint64_t)((uint32_t)(uint64_t)v2 >> 5) << 2;
                    if (!((*(uint32_u *)(v12->f0x40_64 + v39) >> ((uint32_t)(uint64_t)v2 & 0x1f)) & 1)) goto continue_b13;
                    v40 = v12->f0x26_8;
                    v41 = v12->f0x24_16;
                    if (v9 != (-v40 & (v40 + (v13 + v41 + (uint32_t)(uint64_t)v2 * v38) - 1)) - v41) goto continue_b13;
                    v42 = (uint32_t)1 << ((uint8_t)(uint64_t)v2 & 0x1f);
                    v43 = v12->f0x50_64 + v39;
                    if ((*(uint32_u *)v43 & v42) != 0) {
                        v2 = (struct s_143e11f00_33 *)(uint64_t)v42;
                        goto continue_b13;
                    }
                    v44 = atomic_or32(v43, v42);
                    v45 = v12->f0x28_64;
                    v46 = (uint32_t)v45 & 7;
                    if (v46 == 1) {
                        v2 = (struct s_143e11f00_33 *)(uint64_t)v46;
                        goto continue_b13;
                    }
                    v47 = (void *)a3->f0x8_64;
                    v48 = v47 == NULL;
                    if (!v48) {
                        v49 = (void *)a3->f0x0_64;
                        if ((uint64_t)v49 != (uint64_t)v47 + 2048) goto L_b49;
                    }
                    if (v48) {
                        sub_145086330(a3);
                        v49 = (void *)a3->f0x0_64;
                    } else {
                        *(uint64_u *)v47 = 127;
                        sub_145086330(a3);
                        v49 = (void *)a3->f0x0_64;
                    }
                L_b49:
                    v2 = v49 + 16;
                    a3->f0x0_64 = (uint64_t)v2;
                    *(uint64_u *)v49 = v9;
                    *(uint64_u *)(v49 + 8) = v45;
                }
            }
        continue_b13:
            v7 = v7 + 1;
        } while (v7 != v4);
        break;
    case 1:
        v50 = 1;
        goto L_b118;
    case 2:
        v51 = ((uint32_t)v1 >> 16) & 0x3ff;
        v52 = (v1 >> 26) & 0x3ff;
        v2 = (struct s_143e11f00_33 *)((uint64_t (*)(FD_ANYARGS))sub_1406e0920)(v1, 28);
        if (__builtin_expect(!!(v51 > v52), 1)) {
            return (uint64_t)v2;
        }
        v53 = (void *)a1 + 8;
        v54 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084;
        for (;;) {
            if (!((*(uint64_u *)((void *)v2 + (v51 >> 6 << 3)) >> (v51 & 0x3f)) & 1)) goto continue_b187;
            v55 = (uint64_t)v53 + (v51 << 3);
            v56 = *(uint64_u *)v55;
            if (v56 == 0) goto continue_b187;
            if (a4->f0x50_64 <= v56) goto continue_b187;
            if (a4->f0x48_64 > v56) goto continue_b187;
            v57 = *(uint64_u *)v56;
            if (((uint8_t)v57 & 1) != 0) {
                *(uint64_u *)v55 = v57 & 0xfffffffffffffff8;
            } else {
                v58 = *(uint64_u *)&g_14abce178;
                if (((uint8_t)v57 & 2) != 0) {
                    if (((v58 <= v55) & (v58 + 0x1fffff >= v55)) == 0 && v58 <= v55 && v58 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v55) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((v55 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                    }
                } else if (v58 > v56 || v58 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= v56) {
                    if (a4->f0x18d0_64 > v56 || a4->f0x18d8_64 <= v56) goto continue_b187;
                    v59 = (uint64_t)a4 + ((int64_t)*(int32_u *)v54 << 3) + 6112;
                    v60 = *(ptr_u *)v59;
                    if (v60 != NULL) {
                        v61 = v60->f0x0_64;
                        if (v61 <= v56 && v60->f0x8_64 > v56) goto L_b221;
                    }
                    v62 = (void *)a4->f0x1838_64;
                    v63 = a4->f0x1834_32;
                    if (__builtin_expect(!!(v63 == 0), 0)) {
                        v64 = (uint64_t)v62;
                    } else {
                        v65 = v63;
                        v64 = (uint64_t)v62;
                        do {
                            v66 = v65 >> 1;
                            v67 = (void *)(v64 + (v66 << 4));
                            v68 = *(uint64_u *)v67;
                            v65 = v68 > v56 ? v66 : ~v66 + v65;
                            v64 = v68 <= v56 ? (uint64_t)v67 + 16 : v64;
                        } while ((int64_t)v65 > 0);
                    }
                    v69 = v64 == ((uint64_t)v63 << 4) + (uint64_t)v62 ? ((uint64_t)(v63 - 1) << 4) + (uint64_t)v62 : v64 - 16;
                    for (;;) {
                    continue_b202:
                        v70 = a4->f0x1820_32;
                        if (v70 == 0) {
                            sub_141d83dd0((void *)a4 + 6176, v70 << 1);
                        } else {
                            v71 = *(uint32_u *)(v69 + 8);
                            v72 = v70 - 1;
                            v73 = ((v71 >> 16) ^ v71) * 0x85ebca6b;
                            v74 = ((v73 >> 13) ^ v73) * 0xc2b2ae35;
                            v75 = a4->f0x1828_64;
                            v76 = ((v74 >> 16) ^ v74) & v72;
                            v77 = (void *)(v75 + v76 * 104);
                            v78 = *(uint32_u *)v77;
                            if (v78 != v71) {
                                v79 = v78;
                                for (;;) {
                                    if (v79 == 0) {
                                        if (a4->f0x1824_32 == v70 * 75 / 100) {
                                            sub_141d83dd0((void *)a4 + 6176, v70 << 1);
                                            goto continue_b202;
                                        }
                                        *(uint32_u *)v77 = v71;
                                        a4->f0x1824_32 = a4->f0x1824_32 + 1;
                                        v75 = a4->f0x1828_64;
                                        v80 = a4->f0x1820_32;
                                        v81 = (uint32_t)(((uint64_t)v77 - v75) >> 3) * 0xc4ec4ec5;
                                        if (v80 == v81) {
                                            v82 = v81;
                                        } else {
                                            v82 = v81;
                                            for (;;) {
                                                if (*(uint32_u *)(v75 + (uint64_t)(uint32_t)v82 * 104) != 0) break;
                                                v83 = (uint32_t)v82 + 1;
                                                if (v80 == v83) {
                                                    v82 = v80;
                                                    break;
                                                }
                                                v82 = v83;
                                            }
                                        }
                                        *(v256_u *)(v75 + (uint64_t)(uint32_t)v82 * 104 + 72) = v256(0, 0, 0, 0);
                                        goto break_b219;
                                    }
                                    v76 = ((uint32_t)(((uint64_t)v77 - v75 + 104) >> 3) * 0xc4ec4ec5) & v72;
                                    v77 = (void *)(v75 + v76 * 104);
                                    v84 = *(uint32_u *)v77;
                                    if (v84 == v71) break;
                                    v79 = v84;
                                }
                            }
                            for (;;) {
                                if (v70 == (uint32_t)v76) {
                                    v82 = v70;
                                    goto break_b219;
                                }
                                v82 = (uint32_t)v76;
                                if (*(uint32_u *)(v75 + v82 * 104) != 0) goto break_b219;
                                v76 = (uint32_t)v76 + 1;
                            }
                        }
                    }
                break_b219:
                    v85 = (void *)(v75 + (uint64_t)(uint32_t)v82 * 104);
                    v60 = v85 + 8;
                    *(ptr_u *)v59 = v60;
                    v61 = v60->f0x0_64;
                    if (v61 > v56 || *(uint64_u *)(v85 + 16) <= v56) goto continue_b187;
                L_b221:
                    v86 = v60->f0x18_64;
                    v87 = (v56 - v61) / v86;
                    v88 = (uint64_t)(v87 >> 5) << 2;
                    if (!((*(uint32_u *)(v60->f0x40_64 + v88) >> (v87 & 0x1f)) & 1)) goto continue_b187;
                    v89 = v60->f0x26_8;
                    v90 = v60->f0x24_16;
                    if (v56 != (-v89 & (v89 + (v61 + v90 + v87 * v86) - 1)) - v90) goto continue_b187;
                    v91 = (uint32_t)1 << ((uint8_t)v87 & 0x1f);
                    v92 = v60->f0x50_64 + v88;
                    if ((*(uint32_u *)v92 & v91) != 0) goto continue_b187;
                    v93 = atomic_or32(v92, v91);
                    v94 = v60->f0x28_64;
                    if (((uint32_t)v94 & 7) == 1) goto continue_b187;
                    v95 = (void *)a3->f0x8_64;
                    v96 = v95 == NULL;
                    if (!v96) {
                        v97 = (void *)a3->f0x0_64;
                        if ((uint64_t)v97 != (uint64_t)v95 + 2048) goto L_b227;
                    }
                    if (v96) {
                        sub_145086330(a3);
                        v97 = (void *)a3->f0x0_64;
                    } else {
                        *(uint64_u *)v95 = 127;
                        sub_145086330(a3);
                        v97 = (void *)a3->f0x0_64;
                    }
                L_b227:
                    a3->f0x0_64 = (uint64_t)v97 + 16;
                    *(uint64_u *)v97 = v56;
                    *(uint64_u *)(v97 + 8) = v94;
                } else {
                    sub_143e0e290(a4, v56, a3);
                    *(uint64_u *)v55 = v56;
                }
            }
        continue_b187:
            v98 = v51 + 1;
            if (v51 != v52) {
                v51 = v98;
            } else {
                break;
            }
        }
        v2 = (struct s_143e11f00_33 *)v98;
        break;
    case 3:
        if (__builtin_expect(!!(((uint32_t)v1 & 0xff8) != 0), 0)) {
            v50 = 3;
            goto L_b118;
        }
        if (__builtin_expect(!!((a1->f0x14_8 & 1) == 0), 0)) {
            v99 = a1->f0x18_64;
            v100 = (uint32_t)v99 & 7;
            if (__builtin_expect(!!(v100 == 4), 0)) {
                v101 = ((uint32_t)v99 >> 3) & 0x1fff;
                v102 = ((uint64_t (*)(FD_ANYARGS))sub_1406e0920)(v99, 28);
                v2 = (struct s_143e11f00_33 *)(a1->f0x8_32 * v101);
                if (v2 == NULL) {
                    return (uint64_t)v2;
                }
                v103 = ((uint32_t)v99 >> 16) & 0x3ff;
                v104 = (v99 >> 26) & 0x3ff;
                if (__builtin_expect(!!(v103 > (uint32_t)v104), 0)) {
                    return (uint64_t)v2;
                }
                v105 = (uint64_t)a1 + ((uint64_t)v2 << 3) + 40;
                v106 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084;
                v107 = (void *)a1 + 40;
                do {
                    v108 = v103;
                    for (;;) {
                        if (!((*(uint64_u *)(v102 + (v108 >> 6 << 3)) >> (v108 & 0x3f)) & 1)) goto continue_b362;
                        v109 = (uint64_t)v107 + (v108 << 3);
                        v110 = *(uint64_u *)v109;
                        if (v110 == 0) goto continue_b362;
                        if (a4->f0x50_64 <= v110) goto continue_b362;
                        if (a4->f0x48_64 > v110) goto continue_b362;
                        v111 = *(uint64_u *)v110;
                        if (((uint8_t)v111 & 1) != 0) {
                            *(uint64_u *)v109 = v111 & 0xfffffffffffffff8;
                        } else {
                            v112 = *(uint64_u *)&g_14abce178;
                            if (((uint8_t)v111 & 2) != 0) {
                                if (((v112 <= v109) & (v112 + 0x1fffff >= v109)) == 0 && v112 <= v109 && v112 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v109) {
                                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((v109 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                                }
                            } else if (v112 > v110 || v112 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= v110) {
                                if (a4->f0x18d0_64 > v110 || a4->f0x18d8_64 <= v110) goto continue_b362;
                                v113 = (uint64_t)a4 + ((int64_t)*(int32_u *)v106 << 3) + 6112;
                                v114 = *(ptr_u *)v113;
                                if (v114 != NULL) {
                                    v115 = v114->f0x0_64;
                                    if (v115 <= v110 && v114->f0x8_64 > v110) goto L_b396;
                                }
                                v116 = (void *)a4->f0x1838_64;
                                v117 = a4->f0x1834_32;
                                if (v117 == 0) {
                                    v118 = (uint64_t)v116;
                                } else {
                                    v119 = v117;
                                    v118 = (uint64_t)v116;
                                    do {
                                        v120 = v119 >> 1;
                                        v121 = (void *)(v118 + (v120 << 4));
                                        v122 = *(uint64_u *)v121;
                                        v119 = v122 > v110 ? v120 : ~v120 + v119;
                                        v118 = v122 <= v110 ? (uint64_t)v121 + 16 : v118;
                                    } while ((int64_t)v119 > 0);
                                }
                                v123 = v118 == ((uint64_t)v117 << 4) + (uint64_t)v116 ? ((uint64_t)(v117 - 1) << 4) + (uint64_t)v116 : v118 - 16;
                                for (;;) {
                                continue_b377:
                                    v124 = a4->f0x1820_32;
                                    if (v124 == 0) {
                                        sub_141d83dd0((void *)a4 + 6176, v124 << 1);
                                    } else {
                                        v125 = *(uint32_u *)(v123 + 8);
                                        v126 = v124 - 1;
                                        v127 = ((v125 >> 16) ^ v125) * 0x85ebca6b;
                                        v128 = ((v127 >> 13) ^ v127) * 0xc2b2ae35;
                                        v129 = a4->f0x1828_64;
                                        v130 = ((v128 >> 16) ^ v128) & v126;
                                        v131 = (void *)(v129 + v130 * 104);
                                        v132 = *(uint32_u *)v131;
                                        if (v132 != v125) {
                                            v133 = v132;
                                            for (;;) {
                                                if (__builtin_expect(!!(v133 == 0), 1)) {
                                                    if (__builtin_expect(!!(a4->f0x1824_32 == v124 * 75 / 100), 0)) {
                                                        sub_141d83dd0((void *)a4 + 6176, v124 << 1);
                                                        goto continue_b377;
                                                    }
                                                    *(uint32_u *)v131 = v125;
                                                    a4->f0x1824_32 = a4->f0x1824_32 + 1;
                                                    v129 = a4->f0x1828_64;
                                                    v134 = a4->f0x1820_32;
                                                    v135 = (uint32_t)(((uint64_t)v131 - v129) >> 3) * 0xc4ec4ec5;
                                                    if (v134 == v135) {
                                                        v136 = v135;
                                                    } else {
                                                        v136 = v135;
                                                        for (;;) {
                                                            if (*(uint32_u *)(v129 + (uint64_t)(uint32_t)v136 * 104) != 0) break;
                                                            v137 = (uint32_t)v136 + 1;
                                                            if (v134 == v137) {
                                                                v136 = v134;
                                                                break;
                                                            }
                                                            v136 = v137;
                                                        }
                                                    }
                                                    *(v256_u *)(v129 + (uint64_t)(uint32_t)v136 * 104 + 72) = v256(0, 0, 0, 0);
                                                    goto break_b394;
                                                }
                                                v130 = ((uint32_t)(((uint64_t)v131 - v129 + 104) >> 3) * 0xc4ec4ec5) & v126;
                                                v131 = (void *)(v129 + v130 * 104);
                                                v138 = *(uint32_u *)v131;
                                                if (v138 == v125) break;
                                                v133 = v138;
                                            }
                                        }
                                        for (;;) {
                                            if (v124 == (uint32_t)v130) {
                                                v136 = v124;
                                                goto break_b394;
                                            }
                                            v136 = (uint32_t)v130;
                                            if (*(uint32_u *)(v129 + v136 * 104) != 0) goto break_b394;
                                            v130 = (uint32_t)v130 + 1;
                                        }
                                    }
                                }
                            break_b394:
                                v139 = (void *)(v129 + (uint64_t)(uint32_t)v136 * 104);
                                v114 = v139 + 8;
                                *(ptr_u *)v113 = v114;
                                v115 = v114->f0x0_64;
                                if (v115 > v110 || *(uint64_u *)(v139 + 16) <= v110) goto continue_b362;
                            L_b396:
                                v140 = v114->f0x18_64;
                                v141 = (v110 - v115) / v140;
                                v142 = (uint64_t)(v141 >> 5) << 2;
                                if (!((*(uint32_u *)(v114->f0x40_64 + v142) >> (v141 & 0x1f)) & 1)) goto continue_b362;
                                v143 = v114->f0x26_8;
                                v144 = v114->f0x24_16;
                                if (v110 != (-v143 & (v143 + (v115 + v144 + v141 * v140) - 1)) - v144) goto continue_b362;
                                v145 = (uint32_t)1 << ((uint8_t)v141 & 0x1f);
                                v146 = v114->f0x50_64 + v142;
                                if ((*(uint32_u *)v146 & v145) != 0) goto continue_b362;
                                v147 = atomic_or32(v146, v145);
                                v148 = v114->f0x28_64;
                                if (((uint32_t)v148 & 7) == 1) goto continue_b362;
                                v149 = (void *)a3->f0x8_64;
                                v150 = v149 == NULL;
                                if (!v150) {
                                    v151 = (void *)a3->f0x0_64;
                                    if ((uint64_t)v151 != (uint64_t)v149 + 2048) goto L_b402;
                                }
                                if (v150) {
                                    sub_145086330(a3);
                                    v151 = (void *)a3->f0x0_64;
                                } else {
                                    *(uint64_u *)v149 = 127;
                                    sub_145086330(a3);
                                    v151 = (void *)a3->f0x0_64;
                                }
                            L_b402:
                                a3->f0x0_64 = (uint64_t)v151 + 16;
                                *(uint64_u *)v151 = v110;
                                *(uint64_u *)(v151 + 8) = v148;
                            } else {
                                sub_143e0e290(a4, v110, a3);
                                *(uint64_u *)v109 = v110;
                            }
                        }
                    continue_b362:
                        if (v108 != v104) {
                            v108 = v108 + 1;
                        } else {
                            break;
                        }
                    }
                    v107 = v107 + (v101 << 3);
                } while ((uint64_t)v107 != v105);
                v2 = (struct s_143e11f00_33 *)v101;
            } else if (v100 == 3) {
                v152 = ((uint32_t)v99 >> 3) & 0x1ff;
                v2 = (struct s_143e11f00_33 *)(a1->f0x8_32 * (uint64_t)v152);
                if (v2 == NULL) {
                    return (uint64_t)v2;
                }
                v153 = (v99 >> 12) & 0x7ffffffffffff;
                if (__builtin_expect(!!(((v152 == 0) | (v153 == 0)) != 0), 1)) {
                    return (uint64_t)v2;
                }
                v154 = (uint64_t)a1 + ((uint64_t)v2 << 3) + 40;
                v155 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084);
                v156 = (void *)a1 + 40;
                v2 = (struct s_143e11f00_33 *)v155;
                do {
                    v157 = v153;
                    v158 = 0;
                    do {
                        if (((uint8_t)v157 & 1) != 0) {
                            v159 = (uint64_t)v156 + (v158 << 3);
                            v160 = *(uint64_u *)v159;
                            if (v160 != 0) {
                                if (a4->f0x50_64 > v160) {
                                    if (a4->f0x48_64 <= v160) {
                                        v161 = *(uint64_u *)v160;
                                        if (((uint8_t)v161 & 1) != 0) {
                                            *(uint64_u *)v159 = v161 & 0xfffffffffffffff8;
                                        } else {
                                            v2 = *(ptr_u *)&g_14abce178;
                                            if (((uint8_t)v161 & 2) != 0) {
                                                if (__builtin_expect(!!((((uint64_t)v2 <= v159) & ((uint64_t)v2 + 0x1fffff >= v159)) == 0 && (uint64_t)v2 <= v159), 1)) {
                                                    v2 = (void *)v2 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                                                    if ((uint64_t)v2 > v159) {
                                                        v2 = *(ptr_u *)&g_14abce1f8;
                                                        *(uint8_t *)((void *)v2 + (((v159 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                                                    }
                                                }
                                            } else {
                                                if ((uint64_t)v2 <= v160) {
                                                    v2 = (void *)v2 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                                                    if ((uint64_t)v2 > v160) {
                                                        v2 = (struct s_143e11f00_33 *)sub_143e0e290(a4, v160, a3);
                                                        *(uint64_u *)v159 = v160;
                                                        goto L_b303;
                                                    }
                                                }
                                                if (a4->f0x18d0_64 <= v160 && a4->f0x18d8_64 > v160) {
                                                    v2 = (struct s_143e11f00_33 *)(uint64_t)*(int32_u *)v155;
                                                    v162 = (uint64_t)a4 + ((uint64_t)v2 << 3) + 6112;
                                                    v163 = *(ptr_u *)v162;
                                                    if (v163 != NULL) {
                                                        v164 = v163->f0x0_64;
                                                        if (v164 <= v160 && v163->f0x8_64 > v160) goto L_b336;
                                                    }
                                                    v165 = (void *)a4->f0x1838_64;
                                                    v166 = a4->f0x1834_32;
                                                    if (v166 == 0) {
                                                        v167 = (uint64_t)v165;
                                                    } else {
                                                        v168 = v166;
                                                        v167 = (uint64_t)v165;
                                                        do {
                                                            v169 = v168 >> 1;
                                                            v170 = (void *)(v167 + (v169 << 4));
                                                            v171 = *(uint64_u *)v170;
                                                            v168 = v171 > v160 ? v169 : ~v169 + v168;
                                                            v167 = v171 <= v160 ? (uint64_t)v170 + 16 : v167;
                                                        } while ((int64_t)v168 > 0);
                                                    }
                                                    v172 = v167 == ((uint64_t)v166 << 4) + (uint64_t)v165 ? ((uint64_t)(v166 - 1) << 4) + (uint64_t)v165 : v167 - 16;
                                                    for (;;) {
                                                    continue_b317:
                                                        v173 = a4->f0x1820_32;
                                                        if (v173 == 0) {
                                                            sub_141d83dd0((void *)a4 + 6176, v173 << 1);
                                                        } else {
                                                            v174 = *(uint32_u *)(v172 + 8);
                                                            v175 = v173 - 1;
                                                            v176 = ((v174 >> 16) ^ v174) * 0x85ebca6b;
                                                            v177 = ((v176 >> 13) ^ v176) * 0xc2b2ae35;
                                                            v178 = a4->f0x1828_64;
                                                            v179 = ((v177 >> 16) ^ v177) & v175;
                                                            v180 = (void *)(v178 + v179 * 104);
                                                            v181 = *(uint32_u *)v180;
                                                            if (v181 != v174) {
                                                                v182 = v181;
                                                                for (;;) {
                                                                    if (__builtin_expect(!!(v182 == 0), 1)) {
                                                                        if (__builtin_expect(!!(a4->f0x1824_32 == v173 * 75 / 100), 0)) {
                                                                            sub_141d83dd0((void *)a4 + 6176, v173 << 1);
                                                                            goto continue_b317;
                                                                        }
                                                                        *(uint32_u *)v180 = v174;
                                                                        a4->f0x1824_32 = a4->f0x1824_32 + 1;
                                                                        v178 = a4->f0x1828_64;
                                                                        v183 = a4->f0x1820_32;
                                                                        v184 = (uint32_t)(((uint64_t)v180 - v178) >> 3) * 0xc4ec4ec5;
                                                                        if (__builtin_expect(!!(v183 == v184), 0)) {
                                                                            v185 = v184;
                                                                        } else {
                                                                            v185 = v184;
                                                                            for (;;) {
                                                                                if (*(uint32_u *)(v178 + (uint64_t)(uint32_t)v185 * 104) != 0) break;
                                                                                v186 = (uint32_t)v185 + 1;
                                                                                if (v183 == v186) {
                                                                                    v185 = v183;
                                                                                    break;
                                                                                }
                                                                                v185 = v186;
                                                                            }
                                                                        }
                                                                        *(v256_u *)(v178 + (uint64_t)(uint32_t)v185 * 104 + 72) = v256(0, 0, 0, 0);
                                                                        goto break_b334;
                                                                    }
                                                                    v179 = ((uint32_t)(((uint64_t)v180 - v178 + 104) >> 3) * 0xc4ec4ec5) & v175;
                                                                    v180 = (void *)(v178 + v179 * 104);
                                                                    v187 = *(uint32_u *)v180;
                                                                    if (v187 == v174) break;
                                                                    v182 = v187;
                                                                }
                                                            }
                                                            for (;;) {
                                                                if (v173 == (uint32_t)v179) {
                                                                    v185 = v173;
                                                                    goto break_b334;
                                                                }
                                                                v185 = (uint32_t)v179;
                                                                if (*(uint32_u *)(v178 + v185 * 104) != 0) goto break_b334;
                                                                v179 = (uint32_t)v179 + 1;
                                                            }
                                                        }
                                                    }
                                                break_b334:
                                                    v188 = (void *)(v178 + (uint64_t)(uint32_t)v185 * 104);
                                                    v163 = v188 + 8;
                                                    *(ptr_u *)v162 = v163;
                                                    v164 = v163->f0x0_64;
                                                    if (v164 > v160 || *(uint64_u *)(v188 + 16) <= v160) goto L_b303;
                                                L_b336:
                                                    v189 = v163->f0x18_64;
                                                    v2 = (struct s_143e11f00_33 *)((v160 - v164) / v189);
                                                    v190 = (uint64_t)((uint32_t)(uint64_t)v2 >> 5) << 2;
                                                    if ((*(uint32_u *)(v163->f0x40_64 + v190) >> ((uint32_t)(uint64_t)v2 & 0x1f)) & 1) {
                                                        v191 = v163->f0x26_8;
                                                        v192 = v163->f0x24_16;
                                                        if (v160 == (-v191 & (v191 + (v164 + v192 + (uint32_t)(uint64_t)v2 * v189) - 1)) - v192) {
                                                            v193 = (uint32_t)1 << ((uint8_t)(uint64_t)v2 & 0x1f);
                                                            v194 = v163->f0x50_64 + v190;
                                                            if ((*(uint32_u *)v194 & v193) != 0) {
                                                                v2 = (struct s_143e11f00_33 *)(uint64_t)v193;
                                                            } else {
                                                                v195 = atomic_or32(v194, v193);
                                                                v196 = v163->f0x28_64;
                                                                v197 = (uint32_t)v196 & 7;
                                                                if (v197 == 1) {
                                                                    v2 = (struct s_143e11f00_33 *)(uint64_t)v197;
                                                                } else {
                                                                    v198 = (void *)a3->f0x8_64;
                                                                    v199 = v198 == NULL;
                                                                    if (!v199) {
                                                                        v200 = (void *)a3->f0x0_64;
                                                                        if ((uint64_t)v200 != (uint64_t)v198 + 2048) goto L_b342;
                                                                    }
                                                                    if (v199) {
                                                                        sub_145086330(a3);
                                                                        v200 = (void *)a3->f0x0_64;
                                                                    } else {
                                                                        *(uint64_u *)v198 = 127;
                                                                        sub_145086330(a3);
                                                                        v200 = (void *)a3->f0x0_64;
                                                                    }
                                                                L_b342:
                                                                    v2 = v200 + 16;
                                                                    a3->f0x0_64 = (uint64_t)v2;
                                                                    *(uint64_u *)v200 = v160;
                                                                    *(uint64_u *)(v200 + 8) = v196;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    L_b303:
                        if (v157 < 2) break;
                        v158 = v158 + 1;
                        v157 = v157 >> 1;
                    } while (v158 < v152);
                    v156 = v156 + ((uint64_t)v152 << 3);
                } while ((uint64_t)v156 != v154);
            } else {
                if (v100 != 2) {
                    return v100;
                }
                v2 = (struct s_143e11f00_33 *)(((v99 >> 3) & 0xfffffffffffffff) * a1->f0x8_32);
                if (v2 == NULL) {
                    return (uint64_t)v2;
                }
                v201 = (uint64_t)a1 + ((uint64_t)v2 << 3) + 40;
                v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v202 = (void *)v2 + 4084;
                v203 = (uint64_t)a1 + 40;
                do {
                    v204 = *(uint64_u *)v203;
                    if (v204 == 0) goto continue_b245;
                    if (a4->f0x50_64 <= v204) goto continue_b245;
                    if (a4->f0x48_64 > v204) goto continue_b245;
                    v205 = *(uint64_u *)v204;
                    if (__builtin_expect(!!(((uint8_t)v205 & 1) != 0), 1)) {
                        *(uint64_u *)v203 = v205 & 0xfffffffffffffff8;
                    } else {
                        v2 = *(ptr_u *)&g_14abce178;
                        if (((uint8_t)v205 & 2) != 0) {
                            if ((((uint64_t)v2 <= v203) & ((uint64_t)v2 + 0x1fffff >= v203)) != 0 || (uint64_t)v2 > v203) goto continue_b245;
                            v2 = (void *)v2 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                            if ((uint64_t)v2 > v203) {
                                v2 = (struct s_143e11f00_33 *)(((v203 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff);
                                *(uint8_t *)((void *)v2 + *(uint64_u *)&g_14abce1f8) = 1;
                            }
                        } else {
                            if ((uint64_t)v2 <= v204) {
                                v2 = (void *)v2 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                                if ((uint64_t)v2 > v204) {
                                    v2 = (struct s_143e11f00_33 *)sub_143e0e290(a4, v204, a3);
                                    *(uint64_u *)v203 = v204;
                                    goto continue_b245;
                                }
                            }
                            if (a4->f0x18d0_64 > v204 || a4->f0x18d8_64 <= v204) goto continue_b245;
                            v2 = (struct s_143e11f00_33 *)(uint64_t)*(int32_u *)v202;
                            v206 = (uint64_t)a4 + ((uint64_t)v2 << 3) + 6112;
                            v207 = *(ptr_u *)v206;
                            local_70 = (uint64_t)v2;
                            if (v207 != NULL) {
                                v208 = v207->f0x0_64;
                                if (v208 <= v204 && v207->f0x8_64 > v204) goto L_b279;
                            }
                            v209 = (void *)a4->f0x1838_64;
                            v210 = a4->f0x1834_32;
                            if (v210 == 0) {
                                v211 = (uint64_t)v209;
                            } else {
                                v212 = v210;
                                v211 = (uint64_t)v209;
                                do {
                                    v213 = v212 >> 1;
                                    v214 = (void *)(v211 + (v213 << 4));
                                    v215 = *(uint64_u *)v214;
                                    v212 = v215 > v204 ? v213 : ~v213 + v212;
                                    v211 = v215 <= v204 ? (uint64_t)v214 + 16 : v211;
                                } while ((int64_t)v212 > 0);
                            }
                            v216 = v211 == ((uint64_t)v210 << 4) + (uint64_t)v209 ? ((uint64_t)(v210 - 1) << 4) + (uint64_t)v209 : v211 - 16;
                            local_68 = v216;
                            for (;;) {
                            continue_b260:
                                v217 = a4->f0x1820_32;
                                if (v217 == 0) {
                                    sub_141d83dd0((void *)a4 + 6176, v217 << 1);
                                } else {
                                    v218 = v217 - 1;
                                    v219 = *(uint32_u *)(v216 + 8);
                                    v220 = ((v219 >> 16) ^ v219) * 0x85ebca6b;
                                    v221 = ((v220 >> 13) ^ v220) * 0xc2b2ae35;
                                    v222 = a4->f0x1828_64;
                                    v223 = ((v221 >> 16) ^ v221) & v218;
                                    v224 = (void *)(v222 + v223 * 104);
                                    v225 = *(uint32_u *)v224;
                                    if (v225 != v219) {
                                        v226 = v225;
                                        for (;;) {
                                            if (__builtin_expect(!!(v226 == 0), 1)) {
                                                if (a4->f0x1824_32 == v217 * 75 / 100) {
                                                    sub_141d83dd0((void *)a4 + 6176, v217 << 1);
                                                    goto continue_b260;
                                                }
                                                *(uint32_u *)v224 = v219;
                                                a4->f0x1824_32 = a4->f0x1824_32 + 1;
                                                v222 = a4->f0x1828_64;
                                                v227 = a4->f0x1820_32;
                                                v228 = (uint32_t)(((uint64_t)v224 - v222) >> 3) * 0xc4ec4ec5;
                                                if (v227 == v228) {
                                                    v229 = v228;
                                                } else {
                                                    v229 = v228;
                                                    for (;;) {
                                                        if (*(uint32_u *)(v222 + (uint64_t)(uint32_t)v229 * 104) != 0) break;
                                                        v230 = (uint32_t)v229 + 1;
                                                        if (v227 == v230) {
                                                            v229 = v227;
                                                            break;
                                                        }
                                                        v229 = v230;
                                                    }
                                                }
                                                *(v256_u *)(v222 + (uint64_t)(uint32_t)v229 * 104 + 72) = v256(0, 0, 0, 0);
                                                goto break_b277;
                                            }
                                            v223 = ((uint32_t)(((uint64_t)v224 - v222 + 104) >> 3) * 0xc4ec4ec5) & v218;
                                            v224 = (void *)(v222 + v223 * 104);
                                            v231 = *(uint32_u *)v224;
                                            if (v231 == v219) break;
                                            v226 = v231;
                                        }
                                    }
                                    for (;;) {
                                        if (v217 == (uint32_t)v223) {
                                            v229 = v217;
                                            goto break_b277;
                                        }
                                        v229 = (uint32_t)v223;
                                        if (*(uint32_u *)(v222 + v229 * 104) != 0) goto break_b277;
                                        v223 = (uint32_t)v223 + 1;
                                    }
                                }
                            }
                        break_b277:
                            v232 = (void *)(v222 + (uint64_t)(uint32_t)v229 * 104);
                            v207 = v232 + 8;
                            *(ptr_u *)v206 = v207;
                            v208 = v207->f0x0_64;
                            if (v208 > v204 || *(uint64_u *)(v232 + 16) <= v204) goto continue_b245;
                        L_b279:
                            v233 = v207->f0x18_64;
                            v2 = (struct s_143e11f00_33 *)((v204 - v208) / v233);
                            v234 = (uint64_t)((uint32_t)(uint64_t)v2 >> 5) << 2;
                            if (!((*(uint32_u *)(v207->f0x40_64 + v234) >> ((uint32_t)(uint64_t)v2 & 0x1f)) & 1)) goto continue_b245;
                            v235 = v207->f0x26_8;
                            v236 = v207->f0x24_16;
                            if (v204 != (-v235 & (v235 + (v208 + v236 + (uint32_t)(uint64_t)v2 * v233) - 1)) - v236) goto continue_b245;
                            v237 = (uint32_t)1 << ((uint8_t)(uint64_t)v2 & 0x1f);
                            v238 = v207->f0x50_64 + v234;
                            if ((*(uint32_u *)v238 & v237) != 0) {
                                v2 = (struct s_143e11f00_33 *)(uint64_t)v237;
                                goto continue_b245;
                            }
                            v239 = atomic_or32(v238, v237);
                            v240 = v207->f0x28_64;
                            local_70 = v240;
                            v241 = (uint32_t)v240 & 7;
                            if (v241 == 1) {
                                v2 = (struct s_143e11f00_33 *)(uint64_t)v241;
                                goto continue_b245;
                            }
                            v242 = (void *)a3->f0x8_64;
                            v243 = v242 == NULL;
                            if (!v243) {
                                v244 = (void *)a3->f0x0_64;
                                if ((uint64_t)v244 != (uint64_t)v242 + 2048) goto L_b285;
                            }
                            if (v243) {
                                sub_145086330(a3);
                                v244 = (void *)a3->f0x0_64;
                            } else {
                                *(uint64_u *)v242 = 127;
                                sub_145086330(a3);
                                v244 = (void *)a3->f0x0_64;
                            }
                        L_b285:
                            v2 = v244 + 16;
                            a3->f0x0_64 = (uint64_t)v2;
                            *(uint64_u *)v244 = v204;
                            *(uint64_u *)(v244 + 8) = v240;
                        }
                    }
                continue_b245:
                    v203 = v203 + 8;
                } while (v203 != v201);
            }
        } else {
            if (__builtin_expect(!!(a1->f0x8_32 == 0), 1)) {
                return 3;
            }
            v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v245 = (void *)v2 + 4084;
            v246 = (uint64_t)a1 + 40;
            v247 = 0;
            do {
                v248 = *(uint64_u *)v246;
                if (v248 == 0) goto continue_b73;
                if (a4->f0x50_64 <= v248) goto continue_b73;
                if (a4->f0x48_64 > v248) goto continue_b73;
                v249 = *(uint64_u *)v248;
                if (__builtin_expect(!!(((uint8_t)v249 & 1) != 0), 1)) {
                    *(uint64_u *)v246 = v249 & 0xfffffffffffffff8;
                } else {
                    v2 = *(ptr_u *)&g_14abce178;
                    if (((uint8_t)v249 & 2) != 0) {
                        if ((((uint64_t)v2 <= v246) & ((uint64_t)v2 + 0x1fffff >= v246)) != 0 || (uint64_t)v2 > v246) goto continue_b73;
                        v2 = (void *)v2 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                        if ((uint64_t)v2 > v246) {
                            v2 = (struct s_143e11f00_33 *)(((v246 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff);
                            *(uint8_t *)((void *)v2 + *(uint64_u *)&g_14abce1f8) = 1;
                        }
                    } else {
                        if ((uint64_t)v2 <= v248) {
                            v2 = (void *)v2 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                            if ((uint64_t)v2 > v248) {
                                v2 = (struct s_143e11f00_33 *)sub_143e0e290(a4, v248, a3);
                                *(uint64_u *)v246 = v248;
                                goto continue_b73;
                            }
                        }
                        if (a4->f0x18d0_64 > v248 || a4->f0x18d8_64 <= v248) goto continue_b73;
                        v2 = (struct s_143e11f00_33 *)(uint64_t)*(int32_u *)v245;
                        v250 = (uint64_t)a4 + ((uint64_t)v2 << 3) + 6112;
                        v251 = *(ptr_u *)v250;
                        local_70 = (uint64_t)v2;
                        if (v251 != NULL) {
                            v252 = v251->f0x0_64;
                            if (v252 <= v248 && v251->f0x8_64 > v248) goto L_b107;
                        }
                        v253 = (void *)a4->f0x1838_64;
                        v254 = a4->f0x1834_32;
                        if (v254 == 0) {
                            v255 = (uint64_t)v253;
                        } else {
                            v256 = v254;
                            v255 = (uint64_t)v253;
                            do {
                                v257 = v256 >> 1;
                                v258 = (void *)(v255 + (v257 << 4));
                                v259 = *(uint64_u *)v258;
                                v256 = v259 > v248 ? v257 : ~v257 + v256;
                                v255 = v259 <= v248 ? (uint64_t)v258 + 16 : v255;
                            } while ((int64_t)v256 > 0);
                        }
                        v260 = v255 == ((uint64_t)v254 << 4) + (uint64_t)v253 ? ((uint64_t)(v254 - 1) << 4) + (uint64_t)v253 : v255 - 16;
                        local_68 = v260;
                        for (;;) {
                        continue_b88:
                            v261 = a4->f0x1820_32;
                            if (v261 == 0) {
                                sub_141d83dd0((void *)a4 + 6176, v261 << 1);
                            } else {
                                v262 = v261 - 1;
                                v263 = *(uint32_u *)(v260 + 8);
                                v264 = ((v263 >> 16) ^ v263) * 0x85ebca6b;
                                v265 = ((v264 >> 13) ^ v264) * 0xc2b2ae35;
                                v266 = a4->f0x1828_64;
                                v267 = ((v265 >> 16) ^ v265) & v262;
                                v268 = (void *)(v266 + v267 * 104);
                                v269 = *(uint32_u *)v268;
                                if (v269 != v263) {
                                    v270 = v269;
                                    for (;;) {
                                        if (__builtin_expect(!!(v270 == 0), 1)) {
                                            if (a4->f0x1824_32 == v261 * 75 / 100) {
                                                sub_141d83dd0((void *)a4 + 6176, v261 << 1);
                                                goto continue_b88;
                                            }
                                            *(uint32_u *)v268 = v263;
                                            a4->f0x1824_32 = a4->f0x1824_32 + 1;
                                            v266 = a4->f0x1828_64;
                                            v271 = a4->f0x1820_32;
                                            v272 = (uint32_t)(((uint64_t)v268 - v266) >> 3) * 0xc4ec4ec5;
                                            if (v271 == v272) {
                                                v273 = v272;
                                            } else {
                                                v273 = v272;
                                                for (;;) {
                                                    if (*(uint32_u *)(v266 + (uint64_t)(uint32_t)v273 * 104) != 0) break;
                                                    v274 = (uint32_t)v273 + 1;
                                                    if (v271 == v274) {
                                                        v273 = v271;
                                                        break;
                                                    }
                                                    v273 = v274;
                                                }
                                            }
                                            *(v256_u *)(v266 + (uint64_t)(uint32_t)v273 * 104 + 72) = v256(0, 0, 0, 0);
                                            goto break_b105;
                                        }
                                        v267 = ((uint32_t)(((uint64_t)v268 - v266 + 104) >> 3) * 0xc4ec4ec5) & v262;
                                        v268 = (void *)(v266 + v267 * 104);
                                        v275 = *(uint32_u *)v268;
                                        if (v275 == v263) break;
                                        v270 = v275;
                                    }
                                }
                                for (;;) {
                                    if (v261 == (uint32_t)v267) {
                                        v273 = v261;
                                        goto break_b105;
                                    }
                                    v273 = (uint32_t)v267;
                                    if (*(uint32_u *)(v266 + v273 * 104) != 0) goto break_b105;
                                    v267 = (uint32_t)v267 + 1;
                                }
                            }
                        }
                    break_b105:
                        v276 = (void *)(v266 + (uint64_t)(uint32_t)v273 * 104);
                        v251 = v276 + 8;
                        *(ptr_u *)v250 = v251;
                        v252 = v251->f0x0_64;
                        if (v252 > v248 || *(uint64_u *)(v276 + 16) <= v248) goto continue_b73;
                    L_b107:
                        v277 = v251->f0x18_64;
                        v2 = (struct s_143e11f00_33 *)((v248 - v252) / v277);
                        v278 = (uint64_t)((uint32_t)(uint64_t)v2 >> 5) << 2;
                        if (!((*(uint32_u *)(v251->f0x40_64 + v278) >> ((uint32_t)(uint64_t)v2 & 0x1f)) & 1)) goto continue_b73;
                        v279 = v251->f0x26_8;
                        v280 = v251->f0x24_16;
                        if (v248 != (-v279 & (v279 + (v252 + v280 + (uint32_t)(uint64_t)v2 * v277) - 1)) - v280) goto continue_b73;
                        v281 = (uint32_t)1 << ((uint8_t)(uint64_t)v2 & 0x1f);
                        v282 = v251->f0x50_64 + v278;
                        if ((*(uint32_u *)v282 & v281) != 0) {
                            v2 = (struct s_143e11f00_33 *)(uint64_t)v281;
                            goto continue_b73;
                        }
                        v283 = atomic_or32(v282, v281);
                        v284 = v251->f0x28_64;
                        local_70 = v284;
                        v285 = (uint32_t)v284 & 7;
                        if (v285 == 1) {
                            v2 = (struct s_143e11f00_33 *)(uint64_t)v285;
                            goto continue_b73;
                        }
                        v286 = (void *)a3->f0x8_64;
                        v287 = v286 == NULL;
                        if (!v287) {
                            v288 = (void *)a3->f0x0_64;
                            if ((uint64_t)v288 != (uint64_t)v286 + 2048) goto L_b113;
                        }
                        if (v287) {
                            sub_145086330(a3);
                            v288 = (void *)a3->f0x0_64;
                        } else {
                            *(uint64_u *)v286 = 127;
                            sub_145086330(a3);
                            v288 = (void *)a3->f0x0_64;
                        }
                    L_b113:
                        v2 = v288 + 16;
                        a3->f0x0_64 = (uint64_t)v2;
                        *(uint64_u *)v288 = v248;
                        *(uint64_u *)(v288 + 8) = v284;
                    }
                }
            continue_b73:
                v289 = v247 + 1;
                v246 = v246 + 8;
                v247 = v289;
            } while (v247 < a1->f0x8_32);
        }
        break;
    default:
        __unreachable();
    }
    return (uint64_t)v2;
L_b118:
    v290 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084;
    v291 = (v1 >> 12) & 0x7ffffffffffff;
    v292 = (uint64_t)a1 + (v50 << 3);
    for (;;) {
        if (((uint8_t)v291 & 1) == 0) goto continue_b129;
        v293 = *(uint64_u *)v292;
        if (v293 == 0) goto continue_b129;
        if (a4->f0x50_64 <= v293) goto continue_b129;
        if (a4->f0x48_64 > v293) goto continue_b129;
        v294 = *(uint64_u *)v293;
        if (((uint8_t)v294 & 1) != 0) {
            *(uint64_u *)v292 = v294 & 0xfffffffffffffff8;
        } else {
            v295 = *(uint64_u *)&g_14abce178;
            if (((uint8_t)v294 & 2) != 0) {
                if (((v295 <= v292) & (v295 + 0x1fffff >= v292)) == 0 && v295 <= v292 && v295 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v292) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((v292 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                }
            } else if (v295 > v293 || v295 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= v293) {
                if (a4->f0x18d0_64 > v293 || a4->f0x18d8_64 <= v293) goto continue_b129;
                v296 = *(int32_u *)v290;
                v297 = (uint64_t)a4 + (v296 << 3) + 6112;
                v298 = *(ptr_u *)v297;
                local_70 = v296;
                if (v298 != NULL) {
                    v299 = v298->f0x0_64;
                    if (v299 <= v293 && v298->f0x8_64 > v293) goto L_b160;
                }
                v300 = (void *)a4->f0x1838_64;
                v301 = a4->f0x1834_32;
                if (v301 == 0) {
                    v302 = (uint64_t)v300;
                } else {
                    v303 = v301;
                    v302 = (uint64_t)v300;
                    do {
                        v304 = v303 >> 1;
                        v305 = (void *)(v302 + (v304 << 4));
                        v306 = *(uint64_u *)v305;
                        v303 = v306 > v293 ? v304 : ~v304 + v303;
                        v302 = v306 <= v293 ? (uint64_t)v305 + 16 : v302;
                    } while ((int64_t)v303 > 0);
                }
                v307 = v302 == ((uint64_t)v301 << 4) + (uint64_t)v300 ? ((uint64_t)(v301 - 1) << 4) + (uint64_t)v300 : v302 - 16;
                local_68 = v307;
                for (;;) {
                continue_b144:
                    v308 = a4->f0x1820_32;
                    if (v308 != 0) {
                        v309 = *(uint32_u *)(v307 + 8);
                        v310 = v308 - 1;
                        v311 = ((v309 >> 16) ^ v309) * 0x85ebca6b;
                        v312 = ((v311 >> 13) ^ v311) * 0xc2b2ae35;
                        v313 = a4->f0x1828_64;
                        v314 = ((v312 >> 16) ^ v312) & v310;
                        v315 = (void *)(v313 + v314 * 104);
                        v316 = *(uint32_u *)v315;
                        if (v316 != v309) {
                            v317 = v316;
                            for (;;) {
                                if (v317 == 0) {
                                    if (a4->f0x1824_32 == v308 * 75 / 100) {
                                        sub_141d83dd0((void *)a4 + 6176, v308 << 1);
                                        goto continue_b144;
                                    }
                                    *(uint32_u *)v315 = v309;
                                    a4->f0x1824_32 = a4->f0x1824_32 + 1;
                                    v313 = a4->f0x1828_64;
                                    v318 = a4->f0x1820_32;
                                    v319 = (uint32_t)(((uint64_t)v315 - v313) >> 3) * 0xc4ec4ec5;
                                    if (v318 == v319) {
                                        v320 = v319;
                                    } else {
                                        v320 = v319;
                                        for (;;) {
                                            if (*(uint32_u *)(v313 + (uint64_t)(uint32_t)v320 * 104) != 0) break;
                                            v321 = (uint32_t)v320 + 1;
                                            if (v318 == v321) {
                                                v320 = v318;
                                                break;
                                            }
                                            v320 = v321;
                                        }
                                    }
                                    *(v256_u *)(v313 + (uint64_t)(uint32_t)v320 * 104 + 72) = v256(0, 0, 0, 0);
                                    goto break_b158;
                                }
                                v314 = ((uint32_t)(((uint64_t)v315 - v313 + 104) >> 3) * 0xc4ec4ec5) & v310;
                                v315 = (void *)(v313 + v314 * 104);
                                v322 = *(uint32_u *)v315;
                                if (v322 == v309) break;
                                v317 = v322;
                            }
                        }
                        if (v308 == (uint32_t)v314) {
                            v320 = v308;
                            break;
                        }
                        for (;;) {
                            v320 = (uint32_t)v314;
                            if (*(uint32_u *)(v313 + v320 * 104) != 0) break;
                            v323 = (uint32_t)v314 + 1;
                            if (v308 == v323) {
                                v320 = v308;
                                goto break_b158;
                            }
                            v314 = v323;
                        }
                        break;
                    }
                    sub_141d83dd0((void *)a4 + 6176, v308 << 1);
                }
            break_b158:
                v324 = (void *)(v313 + (uint64_t)(uint32_t)v320 * 104);
                v298 = v324 + 8;
                *(ptr_u *)v297 = v298;
                v299 = v298->f0x0_64;
                if (v299 > v293 || *(uint64_u *)(v324 + 16) <= v293) goto continue_b129;
            L_b160:
                v325 = v298->f0x18_64;
                v326 = (v293 - v299) / v325;
                v327 = (uint64_t)(v326 >> 5) << 2;
                if (!((*(uint32_u *)(v298->f0x40_64 + v327) >> (v326 & 0x1f)) & 1)) goto continue_b129;
                v328 = v298->f0x26_8;
                v329 = v298->f0x24_16;
                if (v293 != (-v328 & (v328 + (v299 + v329 + v326 * v325) - 1)) - v329) goto continue_b129;
                v330 = (uint32_t)1 << ((uint8_t)v326 & 0x1f);
                v331 = v298->f0x50_64 + v327;
                if ((*(uint32_u *)v331 & v330) != 0) goto continue_b129;
                v332 = atomic_or32(v331, v330);
                v333 = v298->f0x28_64;
                local_70 = v333;
                if (((uint32_t)v333 & 7) == 1) goto continue_b129;
                v334 = (void *)a3->f0x8_64;
                v335 = v334 == NULL;
                if (!v335) {
                    v336 = (void *)a3->f0x0_64;
                    if ((uint64_t)v336 != (uint64_t)v334 + 2048) goto L_b166;
                }
                if (v335) {
                    sub_145086330(a3);
                    v336 = (void *)a3->f0x0_64;
                } else {
                    *(uint64_u *)v334 = 127;
                    sub_145086330(a3);
                    v336 = (void *)a3->f0x0_64;
                }
            L_b166:
                a3->f0x0_64 = (uint64_t)v336 + 16;
                *(uint64_u *)v336 = v293;
                *(uint64_u *)(v336 + 8) = v333;
            } else {
                sub_143e0e290(a4, v293, a3);
                *(uint64_u *)v292 = v293;
            }
        }
    continue_b129:
        v2 = (struct s_143e11f00_33 *)(v291 >> 1);
        if (v291 > 1) {
            v291 = (uint64_t)v2;
            v292 = v292 + 8;
        } else {
            break;
        }
    }
    return (uint64_t)v2;
}

int32_t sub_143e13b80(struct s_143e13b80_0 *a1, struct s_143e13b80_1 *a2)
{
    uint64_t rbp;
    uint64_t v1, v2, v3, v5, v6, v7, v9, v10, v11, v12, v13, v14, v16, v19, v20, v21, v23, v29, v30, v36,
        v40, v42, v43, v44, v46, v48, v52, v53, v54, v56, v57, v58, v59, v60, v62, v65, v66, v67, v69,
        v70, v76, v77, v83, v85, v89, v91, v92, v93, v95, v97, v101, v103, v104, v105, v106, v107, v109,
        v110, v111, v112, v113, v114, v116, v119, v120, v121, v123, v130, v131, v137, v139, v143, v145,
        v146, v147, v149, v151, v156, v157, v159, v160, v161, v162, v163, v164, v166, v169, v170, v171,
        v173, v174, v180, v181, v187, v191, v193, v194, v195, v197, v199, v203, v204, v205, v206, v207,
        v208, v209, v211, v214, v215, v216, v218, v224, v225, v231, v235, v237, v238, v239, v241, v243,
        v247, v249, v250, v251, v252, v254, v257, v258, v259, v261, v262, v268, v269, v275, v279, v281,
        v282, v283, v285, v287, v292, v293, v294, v295, v296, v297, v298, v300, v303, v304, v305, v307,
        v313, v314, v320, v324, v326, v327, v328, v330, v332;
    struct s_143e13b80_33 *v4;
    void *v8, *v17, *v22, *v31, *v39, *v49, *v51, *v55, *v63, *v68, *v78, *v88, *v98, *v100, *v108, *v117,
        *v122, *v132, *v142, *v152, *v154, *v158, *v167, *v172, *v182, *v190, *v200, *v202, *v212, *v217,
        *v226, *v234, *v244, *v246, *v255, *v260, *v270, *v278, *v288, *v290, *v301, *v306, *v315, *v323,
        *v333, *v335;
    struct s_143e13b80_34 *v15;
    uint32_t v18, v24, v25, v26, v27, v28, v32, v33, v34, v35, v37, v38, v41, v45, v47, v64, v71, v72,
        v73, v74, v75, v79, v80, v81, v82, v84, v86, v87, v90, v94, v96, v102, v118, v125, v126, v127,
        v128, v129, v133, v134, v135, v136, v138, v140, v141, v144, v148, v150, v155, v168, v175, v176,
        v177, v178, v179, v183, v184, v185, v186, v188, v189, v192, v196, v198, v213, v219, v220, v221,
        v222, v223, v227, v228, v229, v230, v232, v233, v236, v240, v242, v248, v256, v263, v264, v265,
        v266, v267, v271, v272, v273, v274, v276, v277, v280, v284, v286, v291, v302, v308, v309, v310,
        v311, v312, v316, v317, v318, v319, v321, v322, v325, v329, v331;
    bool v50, v99, v153, v201, v245, v289, v334;
    struct s_143e13b80_37 *v61;
    struct s_143e13b80_40 *v115;
    struct s_143e13b80_41 *v124;
    struct s_143e13b80_39 *v165;
    struct s_143e13b80_38 *v210;
    struct s_143e13b80_35 *v253;
    struct s_143e13b80_36 *v299;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    if (a1->f0x8_64 == 0) {
        v1 = (rbp & 0xffffffffffffff00) | 1;
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
        local_90 = (uint64_t)&a2->f0x1820_32;
        local_88 = v2 + 4084;
        v3 = 0;
        v1 = (rbp & 0xffffffffffffff00) | 1;
        do {
            sub_145085f20(a1, local_50);
            v4 = *(ptr_u *)local_50;
            if (v4 == NULL) {
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            v5 = *(uint64_u *)&local_50[8];
            local_58 = v3;
            v6 = (uint64_t)((uint32_t)v5 & 7) - 2;
            if (__builtin_expect(!!(v6 <= 3), 0)) {
                switch (v6) {
                case 0:
                    v7 = (v5 >> 3) & 0xfffffffffffffff;
                    v8 = (void *)v4 + 8;
                    v9 = 0;
                    while (v9 != v7) {
                        v10 = (uint64_t)v8 + (v9 << 3);
                        v11 = *(uint64_u *)v10;
                        if (v11 == 0) goto continue_b16;
                        if (a2->f0x50_64 <= v11) goto continue_b16;
                        if (a2->f0x48_64 > v11) goto continue_b16;
                        v12 = *(uint64_u *)v11;
                        if (((uint8_t)v12 & 1) != 0) {
                            *(uint64_u *)v10 = v12 & 0xfffffffffffffff8;
                        } else {
                            v13 = *(uint64_u *)&g_14abce178;
                            if (((uint8_t)v12 & 2) != 0) {
                                if (__builtin_expect(!!(((v13 <= v10) & (v13 + 0x1fffff >= v10)) == 0 && v13 <= v10 && v13 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v10), 1)) {
                                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((v10 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                                }
                            } else if (v13 > v11 || v13 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= v11) {
                                if (a2->f0x18d0_64 > v11 || a2->f0x18d8_64 <= v11) goto continue_b16;
                                v14 = (uint64_t)a2 + ((int64_t)*(int32_u *)local_88 << 3) + 6112;
                                v15 = *(ptr_u *)v14;
                                if (v15 != NULL) {
                                    v16 = v15->f0x0_64;
                                    if (v16 <= v11 && v15->f0x8_64 > v11) goto L_b50;
                                }
                                v17 = (void *)a2->f0x1838_64;
                                v18 = a2->f0x1834_32;
                                if (v18 == 0) {
                                    v19 = (uint64_t)v17;
                                } else {
                                    v20 = v18;
                                    v19 = (uint64_t)v17;
                                    do {
                                        v21 = v20 >> 1;
                                        v22 = (void *)(v19 + (v21 << 4));
                                        v23 = *(uint64_u *)v22;
                                        v20 = v23 > v11 ? v21 : ~v21 + v20;
                                        v19 = v23 <= v11 ? (uint64_t)v22 + 16 : v19;
                                    } while ((int64_t)v20 > 0);
                                }
                                v1 = v19 == ((uint64_t)v18 << 4) + (uint64_t)v17 ? ((uint64_t)(v18 - 1) << 4) + (uint64_t)v17 : v19 - 16;
                                for (;;) {
                                    v24 = *(uint32_u *)local_90;
                                    if (v24 == 0) goto continue_b38;
                                    v25 = *(uint32_u *)(v1 + 8);
                                    v27 = ((v25 >> 16) ^ v25) * 0x85ebca6b;
                                    v26 = v24 - 1;
                                    v28 = ((v27 >> 13) ^ v27) * 0xc2b2ae35;
                                    v30 = ((v28 >> 16) ^ v28) & v26;
                                    v29 = a2->f0x1828_64;
                                    v31 = (void *)(v29 + v30 * 104);
                                    v32 = *(uint32_u *)v31;
                                    if (v32 != v25) {
                                        v33 = v32;
                                        for (;;) {
                                            if (__builtin_expect(!!(v33 == 0), 1)) {
                                                if (a2->f0x1824_32 == v24 * 75 / 100) goto continue_b38;
                                                *(uint32_u *)v31 = v25;
                                                a2->f0x1824_32 = a2->f0x1824_32 + 1;
                                                v29 = a2->f0x1828_64;
                                                v34 = a2->f0x1820_32;
                                                v35 = (uint32_t)(((uint64_t)v31 - v29) >> 3) * 0xc4ec4ec5;
                                                if (v34 == v35) {
                                                    v36 = v35;
                                                } else {
                                                    v36 = v35;
                                                    for (;;) {
                                                        if (*(uint32_u *)(v29 + (uint64_t)(uint32_t)v36 * 104) != 0) break;
                                                        v37 = (uint32_t)v36 + 1;
                                                        if (v34 == v37) {
                                                            v36 = v34;
                                                            break;
                                                        }
                                                        v36 = v37;
                                                    }
                                                }
                                                *(v256_u *)(v29 + (uint64_t)(uint32_t)v36 * 104 + 72) = v256(0, 0, 0, 0);
                                                goto break_b48;
                                            }
                                            v30 = ((uint32_t)(((uint64_t)v31 - v29 + 104) >> 3) * 0xc4ec4ec5) & v26;
                                            v31 = (void *)(v29 + v30 * 104);
                                            v38 = *(uint32_u *)v31;
                                            if (v38 == v25) break;
                                            v33 = v38;
                                        }
                                    }
                                    for (;;) {
                                        if (v24 == (uint32_t)v30) {
                                            v36 = v24;
                                            goto break_b48;
                                        }
                                        v36 = (uint32_t)v30;
                                        if (*(uint32_u *)(v29 + v36 * 104) != 0) goto break_b48;
                                        v30 = (uint32_t)v30 + 1;
                                    }
                                continue_b38:
                                    sub_141d83dd0(local_90, v24 << 1);
                                }
                            break_b48:
                                v39 = (void *)(v29 + (uint64_t)(uint32_t)v36 * 104);
                                v15 = v39 + 8;
                                *(ptr_u *)v14 = v15;
                                v16 = v15->f0x0_64;
                                if (v16 > v11 || *(uint64_u *)(v39 + 16) <= v11) goto continue_b16;
                            L_b50:
                                v40 = v15->f0x18_64;
                                v41 = (v11 - v16) / v40;
                                v42 = (uint64_t)(v41 >> 5) << 2;
                                if (!((*(uint32_u *)(v15->f0x40_64 + v42) >> (v41 & 0x1f)) & 1)) goto continue_b16;
                                v43 = v15->f0x26_8;
                                v44 = v15->f0x24_16;
                                if (v11 != (-v43 & (v43 + (v16 + v44 + v41 * v40) - 1)) - v44) goto continue_b16;
                                v45 = (uint32_t)1 << ((uint8_t)v41 & 0x1f);
                                v46 = v15->f0x50_64 + v42;
                                if ((*(uint32_u *)v46 & v45) != 0) goto continue_b16;
                                v47 = atomic_or32(v46, v45);
                                v48 = v15->f0x28_64;
                                if (((uint32_t)v48 & 7) == 1) goto continue_b16;
                                v49 = (void *)a1->f0x8_64;
                                v50 = v49 == NULL;
                                if (!v50) {
                                    v51 = (void *)a1->f0x0_64;
                                    if ((uint64_t)v51 != (uint64_t)v49 + 2048) goto L_b56;
                                }
                                if (!v50) {
                                    *(uint64_u *)v49 = 127;
                                }
                                sub_145086330(a1);
                                v51 = (void *)a1->f0x0_64;
                            L_b56:
                                a1->f0x0_64 = (uint64_t)v51 + 16;
                                *(uint64_u *)v51 = v11;
                                *(uint64_u *)(v51 + 8) = v48;
                            } else {
                                sub_143e0e290(a2, v11, a1);
                                *(uint64_u *)v10 = v11;
                            }
                        }
                    continue_b16:
                        v9 = v9 + 1;
                    }
                    break;
                case 1:
                    v52 = 1;
                    goto L_b122;
                case 2:
                    v53 = ((uint32_t)v5 >> 16) & 0x3ff;
                    v1 = (v5 >> 26) & 0x3ff;
                    v54 = sub_1406e0920(v5);
                    if (v53 <= v1) {
                        v55 = (void *)v4 + 8;
                        for (;;) {
                            if (!((*(uint64_u *)(v54 + (v53 >> 6 << 3)) >> (v53 & 0x3f)) & 1)) goto continue_b188;
                            v56 = (uint64_t)v55 + (v53 << 3);
                            v57 = *(uint64_u *)v56;
                            if (v57 == 0) goto continue_b188;
                            if (a2->f0x50_64 <= v57) goto continue_b188;
                            if (a2->f0x48_64 > v57) goto continue_b188;
                            v58 = *(uint64_u *)v57;
                            if (((uint8_t)v58 & 1) != 0) {
                                *(uint64_u *)v56 = v58 & 0xfffffffffffffff8;
                            } else {
                                v59 = *(uint64_u *)&g_14abce178;
                                if (((uint8_t)v58 & 2) != 0) {
                                    if (__builtin_expect(!!(((v59 <= v56) & (v59 + 0x1fffff >= v56)) == 0 && v59 <= v56 && v59 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v56), 1)) {
                                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((v56 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                                    }
                                } else if (v59 > v57 || v59 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= v57) {
                                    if (a2->f0x18d0_64 > v57 || a2->f0x18d8_64 <= v57) goto continue_b188;
                                    v60 = *(int32_u *)local_88;
                                    v61 = *(ptr_u *)((void *)a2 + (v60 << 3) + 6112);
                                    if (v61 != NULL) {
                                        v62 = v61->f0x0_64;
                                        if (v62 <= v57 && v61->f0x8_64 > v57) goto L_b218;
                                    }
                                    v63 = (void *)a2->f0x1838_64;
                                    v64 = a2->f0x1834_32;
                                    if (v64 == 0) {
                                        v65 = (uint64_t)v63;
                                    } else {
                                        v66 = v64;
                                        v65 = (uint64_t)v63;
                                        do {
                                            v67 = v66 >> 1;
                                            v68 = (void *)(v65 + (v67 << 4));
                                            v69 = *(uint64_u *)v68;
                                            v66 = v69 > v57 ? v67 : ~v67 + v66;
                                            v65 = v69 <= v57 ? (uint64_t)v68 + 16 : v65;
                                        } while ((int64_t)v66 > 0);
                                    }
                                    local_80 = v60;
                                    v70 = v65 == ((uint64_t)v64 << 4) + (uint64_t)v63 ? ((uint64_t)(v64 - 1) << 4) + (uint64_t)v63 : v65 - 16;
                                    for (;;) {
                                        v71 = *(uint32_u *)local_90;
                                        if (v71 == 0) goto continue_b210;
                                        v72 = *(uint32_u *)(v70 + 8);
                                        v74 = ((v72 >> 16) ^ v72) * 0x85ebca6b;
                                        v73 = v71 - 1;
                                        v75 = ((v74 >> 13) ^ v74) * 0xc2b2ae35;
                                        v77 = ((v75 >> 16) ^ v75) & v73;
                                        v76 = a2->f0x1828_64;
                                        v78 = (void *)(v76 + v77 * 104);
                                        v79 = *(uint32_u *)v78;
                                        if (v79 != v72) {
                                            v80 = v79;
                                            for (;;) {
                                                if (__builtin_expect(!!(v80 == 0), 1)) {
                                                    if (a2->f0x1824_32 == v71 * 75 / 100) goto continue_b210;
                                                    *(uint32_u *)v78 = v72;
                                                    a2->f0x1824_32 = a2->f0x1824_32 + 1;
                                                    v76 = a2->f0x1828_64;
                                                    v81 = a2->f0x1820_32;
                                                    v82 = (uint32_t)(((uint64_t)v78 - v76) >> 3) * 0xc4ec4ec5;
                                                    if (v81 == v82) {
                                                        v83 = v82;
                                                    } else {
                                                        v83 = v82;
                                                        for (;;) {
                                                            if (*(uint32_u *)(v76 + (uint64_t)(uint32_t)v83 * 104) != 0) break;
                                                            v84 = (uint32_t)v83 + 1;
                                                            if (v81 == v84) {
                                                                v83 = v81;
                                                                break;
                                                            }
                                                            v83 = v84;
                                                        }
                                                    }
                                                    v85 = local_80;
                                                    *(v256_u *)(v76 + (uint64_t)(uint32_t)v83 * 104 + 72) = v256(0, 0, 0, 0);
                                                    goto break_b216;
                                                }
                                                v77 = ((uint32_t)(((uint64_t)v78 - v76 + 104) >> 3) * 0xc4ec4ec5) & v73;
                                                v78 = (void *)(v76 + v77 * 104);
                                                v86 = *(uint32_u *)v78;
                                                if (v86 == v72) break;
                                                v80 = v86;
                                            }
                                        }
                                        v85 = local_80;
                                        if (v71 == (uint32_t)v77) {
                                            v83 = v71;
                                            break;
                                        }
                                        for (;;) {
                                            v83 = (uint32_t)v77;
                                            if (*(uint32_u *)(v76 + v83 * 104) != 0) break;
                                            v87 = (uint32_t)v77 + 1;
                                            if (v71 == v87) {
                                                v83 = v71;
                                                goto break_b216;
                                            }
                                            v77 = v87;
                                        }
                                        break;
                                    continue_b210:
                                        sub_141d83dd0(local_90, v71 << 1);
                                    }
                                break_b216:
                                    v88 = (void *)(v76 + (uint64_t)(uint32_t)v83 * 104);
                                    v61 = v88 + 8;
                                    *(ptr_u *)((void *)a2 + (v85 << 3) + 6112) = v61;
                                    v62 = v61->f0x0_64;
                                    if (v62 > v57 || *(uint64_u *)(v88 + 16) <= v57) goto continue_b188;
                                L_b218:
                                    v89 = v61->f0x18_64;
                                    v90 = (v57 - v62) / v89;
                                    v91 = (uint64_t)(v90 >> 5) << 2;
                                    if (!((*(uint32_u *)(v61->f0x40_64 + v91) >> (v90 & 0x1f)) & 1)) goto continue_b188;
                                    v92 = v61->f0x26_8;
                                    v93 = v61->f0x24_16;
                                    if (v57 != (-v92 & (v92 + (v62 + v93 + v90 * v89) - 1)) - v93) goto continue_b188;
                                    v94 = (uint32_t)1 << ((uint8_t)v90 & 0x1f);
                                    v95 = v61->f0x50_64 + v91;
                                    if ((*(uint32_u *)v95 & v94) != 0) goto continue_b188;
                                    v96 = atomic_or32(v95, v94);
                                    v97 = v61->f0x28_64;
                                    if (((uint32_t)v97 & 7) == 1) goto continue_b188;
                                    v98 = (void *)a1->f0x8_64;
                                    v99 = v98 == NULL;
                                    if (!v99) {
                                        v100 = (void *)a1->f0x0_64;
                                        if ((uint64_t)v100 != (uint64_t)v98 + 2048) goto L_b224;
                                    }
                                    if (!v99) {
                                        *(uint64_u *)v98 = 127;
                                    }
                                    sub_145086330(a1);
                                    v100 = (void *)a1->f0x0_64;
                                L_b224:
                                    a1->f0x0_64 = (uint64_t)v100 + 16;
                                    *(uint64_u *)v100 = v57;
                                    *(uint64_u *)(v100 + 8) = v97;
                                } else {
                                    sub_143e0e290(a2, v57, a1);
                                    *(uint64_u *)v56 = v57;
                                }
                            }
                        continue_b188:
                            if (__builtin_expect(!!(v53 != v1), 0)) {
                                v53 = v53 + 1;
                            } else {
                                break;
                            }
                        }
                    }
                    break;
                case 3:
                    if (__builtin_expect(!!(((uint32_t)v5 & 0xff8) != 0), 0)) {
                        v52 = 3;
                        goto L_b122;
                    }
                    if ((v4->f0x14_8 & 1) == 0) {
                        v101 = v4->f0x18_64;
                        v102 = (uint32_t)v101 & 7;
                        if (v102 == 4) {
                            v103 = ((uint32_t)v101 >> 3) & 0x1fff;
                            v104 = ((uint32_t)v101 >> 16) & 0x3ff;
                            v1 = (v101 >> 26) & 0x3ff;
                            v105 = ((uint64_t (*)(FD_ANYARGS))sub_1406e0920)(v101, 16);
                            v106 = v4->f0x8_32;
                            local_80 = v103;
                            local_70 = v104;
                            v107 = v106 * v103;
                            if (__builtin_expect(!!(((v104 > v1) | (v107 == 0)) == 0), 1)) {
                                local_78 = (uint64_t)v4 + (v107 << 3) + 40;
                                v108 = (void *)v4 + 40;
                                do {
                                    v109 = local_70;
                                    for (;;) {
                                        if (!((*(uint64_u *)(v105 + (v109 >> 6 << 3)) >> (v109 & 0x3f)) & 1)) goto continue_b364;
                                        v110 = (uint64_t)v108 + (v109 << 3);
                                        v111 = *(uint64_u *)v110;
                                        if (v111 == 0) goto continue_b364;
                                        if (a2->f0x50_64 <= v111) goto continue_b364;
                                        if (a2->f0x48_64 > v111) goto continue_b364;
                                        v112 = *(uint64_u *)v111;
                                        if (__builtin_expect(!!(((uint8_t)v112 & 1) != 0), 0)) {
                                            *(uint64_u *)v110 = v112 & 0xfffffffffffffff8;
                                        } else {
                                            v113 = *(uint64_u *)&g_14abce178;
                                            if (((uint8_t)v112 & 2) != 0) {
                                                if (((v113 <= v110) & (v113 + 0x1fffff >= v110)) == 0 && v113 <= v110 && v113 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v110) {
                                                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((v110 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                                                }
                                            } else if (v113 > v111 || v113 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= v111) {
                                                if (a2->f0x18d0_64 > v111 || a2->f0x18d8_64 <= v111) goto continue_b364;
                                                v114 = *(int32_u *)local_88;
                                                v115 = *(ptr_u *)((void *)a2 + (v114 << 3) + 6112);
                                                if (v115 != NULL) {
                                                    v116 = v115->f0x0_64;
                                                    if (v116 <= v111 && v115->f0x8_64 > v111) goto L_b394;
                                                }
                                                v117 = (void *)a2->f0x1838_64;
                                                v118 = a2->f0x1834_32;
                                                if (v118 == 0) {
                                                    v119 = (uint64_t)v117;
                                                } else {
                                                    v120 = v118;
                                                    v119 = (uint64_t)v117;
                                                    do {
                                                        v121 = v120 >> 1;
                                                        v122 = (void *)(v119 + (v121 << 4));
                                                        v123 = *(uint64_u *)v122;
                                                        v120 = v123 > v111 ? v121 : ~v121 + v120;
                                                        v119 = v123 <= v111 ? (uint64_t)v122 + 16 : v119;
                                                    } while ((int64_t)v120 > 0);
                                                }
                                                local_68 = v114;
                                                v124 = (struct s_143e13b80_41 *)(v119 == ((uint64_t)v118 << 4) + (uint64_t)v117 ? ((uint64_t)(v118 - 1) << 4) + (uint64_t)v117 : v119 - 16);
                                                for (;;) {
                                                    v125 = *(uint32_u *)local_90;
                                                    if (v125 == 0) goto continue_b386;
                                                    v126 = v124->f0x8_32;
                                                    v128 = ((v126 >> 16) ^ v126) * 0x85ebca6b;
                                                    v127 = v125 - 1;
                                                    v129 = ((v128 >> 13) ^ v128) * 0xc2b2ae35;
                                                    v131 = ((v129 >> 16) ^ v129) & v127;
                                                    v130 = a2->f0x1828_64;
                                                    v132 = (void *)(v130 + v131 * 104);
                                                    v133 = *(uint32_u *)v132;
                                                    if (v133 != v126) {
                                                        local_60 = (uint64_t)v124;
                                                        v134 = v133;
                                                        for (;;) {
                                                            if (v134 == 0) {
                                                                if (__builtin_expect(!!(a2->f0x1824_32 == v125 * 75 / 100), 0)) {
                                                                    v124 = (struct s_143e13b80_41 *)local_60;
                                                                    goto continue_b386;
                                                                }
                                                                *(uint32_u *)v132 = v126;
                                                                a2->f0x1824_32 = a2->f0x1824_32 + 1;
                                                                v130 = a2->f0x1828_64;
                                                                v135 = a2->f0x1820_32;
                                                                v136 = (uint32_t)(((uint64_t)v132 - v130) >> 3) * 0xc4ec4ec5;
                                                                if (v135 == v136) {
                                                                    v137 = v136;
                                                                } else {
                                                                    v137 = v136;
                                                                    for (;;) {
                                                                        if (*(uint32_u *)(v130 + (uint64_t)(uint32_t)v137 * 104) != 0) break;
                                                                        v138 = (uint32_t)v137 + 1;
                                                                        if (__builtin_expect(!!(v135 == v138), 0)) {
                                                                            v137 = v135;
                                                                            break;
                                                                        }
                                                                        v137 = v138;
                                                                    }
                                                                }
                                                                v139 = local_68;
                                                                *(v256_u *)(v130 + (uint64_t)(uint32_t)v137 * 104 + 72) = v256(0, 0, 0, 0);
                                                                goto break_b392;
                                                            }
                                                            v131 = ((uint32_t)(((uint64_t)v132 - v130 + 104) >> 3) * 0xc4ec4ec5) & v127;
                                                            v132 = (void *)(v130 + v131 * 104);
                                                            v140 = *(uint32_u *)v132;
                                                            if (v140 == v126) break;
                                                            v134 = v140;
                                                        }
                                                    }
                                                    v139 = local_68;
                                                    if (__builtin_expect(!!(v125 == (uint32_t)v131), 1)) {
                                                        v137 = v125;
                                                        break;
                                                    }
                                                    for (;;) {
                                                        v137 = (uint32_t)v131;
                                                        if (*(uint32_u *)(v130 + v137 * 104) != 0) break;
                                                        v141 = (uint32_t)v131 + 1;
                                                        if (v125 == v141) {
                                                            v137 = v125;
                                                            goto break_b392;
                                                        }
                                                        v131 = v141;
                                                    }
                                                    break;
                                                continue_b386:
                                                    sub_141d83dd0(local_90, v125 << 1);
                                                }
                                            break_b392:
                                                v142 = (void *)(v130 + (uint64_t)(uint32_t)v137 * 104);
                                                v115 = v142 + 8;
                                                *(ptr_u *)((void *)a2 + (v139 << 3) + 6112) = v115;
                                                v116 = v115->f0x0_64;
                                                if (v116 > v111 || *(uint64_u *)(v142 + 16) <= v111) goto continue_b364;
                                            L_b394:
                                                v143 = v115->f0x18_64;
                                                v144 = (v111 - v116) / v143;
                                                v145 = (uint64_t)(v144 >> 5) << 2;
                                                if (!((*(uint32_u *)(v115->f0x40_64 + v145) >> (v144 & 0x1f)) & 1)) goto continue_b364;
                                                v146 = v115->f0x26_8;
                                                v147 = v115->f0x24_16;
                                                if (v111 != (-v146 & (v146 + (v116 + v147 + v144 * v143) - 1)) - v147) goto continue_b364;
                                                v148 = (uint32_t)1 << ((uint8_t)v144 & 0x1f);
                                                v149 = v115->f0x50_64 + v145;
                                                if ((*(uint32_u *)v149 & v148) != 0) goto continue_b364;
                                                v150 = atomic_or32(v149, v148);
                                                v151 = v115->f0x28_64;
                                                if (((uint32_t)v151 & 7) == 1) goto continue_b364;
                                                v152 = (void *)a1->f0x8_64;
                                                v153 = v152 == NULL;
                                                if (!v153) {
                                                    v154 = (void *)a1->f0x0_64;
                                                    if ((uint64_t)v154 != (uint64_t)v152 + 2048) goto L_b400;
                                                }
                                                if (!v153) {
                                                    *(uint64_u *)v152 = 127;
                                                }
                                                sub_145086330(a1);
                                                v154 = (void *)a1->f0x0_64;
                                            L_b400:
                                                a1->f0x0_64 = (uint64_t)v154 + 16;
                                                *(uint64_u *)v154 = v111;
                                                *(uint64_u *)(v154 + 8) = v151;
                                            } else {
                                                sub_143e0e290(a2, v111, a1);
                                                *(uint64_u *)v110 = v111;
                                            }
                                        }
                                    continue_b364:
                                        if (v109 != v1) {
                                            v109 = v109 + 1;
                                        } else {
                                            break;
                                        }
                                    }
                                    v108 = v108 + (local_80 << 3);
                                } while ((uint64_t)v108 != local_78);
                            }
                        } else if (v102 == 3) {
                            v155 = ((uint32_t)v101 >> 3) & 0x1ff;
                            v156 = v4->f0x8_32 * (uint64_t)v155;
                            if (v156 != 0) {
                                v157 = (v101 >> 12) & 0x7ffffffffffff;
                                local_80 = v157;
                                if (((v155 == 0) | (v157 == 0)) == 0) {
                                    local_70 = (uint64_t)v4 + (v156 << 3) + 40;
                                    v158 = (void *)v4 + 40;
                                    do {
                                        v159 = local_80;
                                        v1 = 0;
                                        for (;;) {
                                            if (((uint8_t)v159 & 1) != 0) {
                                                v160 = (uint64_t)v158 + (v1 << 3);
                                                v161 = *(uint64_u *)v160;
                                                if (v161 != 0) {
                                                    if (a2->f0x50_64 > v161) {
                                                        if (a2->f0x48_64 <= v161) {
                                                            v162 = *(uint64_u *)v161;
                                                            if (((uint8_t)v162 & 1) != 0) {
                                                                *(uint64_u *)v160 = v162 & 0xfffffffffffffff8;
                                                            } else {
                                                                v163 = *(uint64_u *)&g_14abce178;
                                                                if (((uint8_t)v162 & 2) != 0) {
                                                                    if (((v163 <= v160) & (v163 + 0x1fffff >= v160)) == 0 && v163 <= v160 && v163 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v160) {
                                                                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((v160 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                                                                    }
                                                                } else if (v163 > v161 || v163 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= v161) {
                                                                    if (a2->f0x18d0_64 <= v161 && a2->f0x18d8_64 > v161) {
                                                                        v164 = *(int32_u *)local_88;
                                                                        v165 = *(ptr_u *)((void *)a2 + (v164 << 3) + 6112);
                                                                        local_78 = v164;
                                                                        if (v165 != NULL) {
                                                                            v166 = v165->f0x0_64;
                                                                            if (v166 <= v161 && v165->f0x8_64 > v161) goto L_b339;
                                                                        }
                                                                        v167 = (void *)a2->f0x1838_64;
                                                                        v168 = a2->f0x1834_32;
                                                                        if (v168 == 0) {
                                                                            v169 = (uint64_t)v167;
                                                                        } else {
                                                                            v170 = v168;
                                                                            v169 = (uint64_t)v167;
                                                                            do {
                                                                                v171 = v170 >> 1;
                                                                                v172 = (void *)(v169 + (v171 << 4));
                                                                                v173 = *(uint64_u *)v172;
                                                                                v170 = v173 > v161 ? v171 : ~v171 + v170;
                                                                                v169 = v173 <= v161 ? (uint64_t)v172 + 16 : v169;
                                                                            } while ((int64_t)v170 > 0);
                                                                        }
                                                                        v174 = v169 == ((uint64_t)v168 << 4) + (uint64_t)v167 ? ((uint64_t)(v168 - 1) << 4) + (uint64_t)v167 : v169 - 16;
                                                                        for (;;) {
                                                                            v175 = *(uint32_u *)local_90;
                                                                            if (v175 == 0) goto continue_b327;
                                                                            v176 = *(uint32_u *)(v174 + 8);
                                                                            v178 = ((v176 >> 16) ^ v176) * 0x85ebca6b;
                                                                            v177 = v175 - 1;
                                                                            v179 = ((v178 >> 13) ^ v178) * 0xc2b2ae35;
                                                                            v181 = ((v179 >> 16) ^ v179) & v177;
                                                                            v180 = a2->f0x1828_64;
                                                                            v182 = (void *)(v180 + v181 * 104);
                                                                            v183 = *(uint32_u *)v182;
                                                                            if (__builtin_expect(!!(v183 != v176), 0)) {
                                                                                v184 = v183;
                                                                                for (;;) {
                                                                                    if (v184 == 0) {
                                                                                        if (a2->f0x1824_32 == v175 * 75 / 100) goto continue_b327;
                                                                                        *(uint32_u *)v182 = v176;
                                                                                        a2->f0x1824_32 = a2->f0x1824_32 + 1;
                                                                                        v180 = a2->f0x1828_64;
                                                                                        v185 = a2->f0x1820_32;
                                                                                        v186 = (uint32_t)(((uint64_t)v182 - v180) >> 3) * 0xc4ec4ec5;
                                                                                        if (v185 == v186) {
                                                                                            v187 = v186;
                                                                                        } else {
                                                                                            v187 = v186;
                                                                                            for (;;) {
                                                                                                if (*(uint32_u *)(v180 + (uint64_t)(uint32_t)v187 * 104) != 0) break;
                                                                                                v188 = (uint32_t)v187 + 1;
                                                                                                if (v185 == v188) {
                                                                                                    v187 = v185;
                                                                                                    break;
                                                                                                }
                                                                                                v187 = v188;
                                                                                            }
                                                                                        }
                                                                                        *(v256_u *)(v180 + (uint64_t)(uint32_t)v187 * 104 + 72) = v256(0, 0, 0, 0);
                                                                                        goto break_b337;
                                                                                    }
                                                                                    v181 = ((uint32_t)(((uint64_t)v182 - v180 + 104) >> 3) * 0xc4ec4ec5) & v177;
                                                                                    v182 = (void *)(v180 + v181 * 104);
                                                                                    v189 = *(uint32_u *)v182;
                                                                                    if (v189 == v176) break;
                                                                                    v184 = v189;
                                                                                }
                                                                            }
                                                                            for (;;) {
                                                                                if (__builtin_expect(!!(v175 == (uint32_t)v181), 1)) {
                                                                                    v187 = v175;
                                                                                    goto break_b337;
                                                                                }
                                                                                v187 = (uint32_t)v181;
                                                                                if (*(uint32_u *)(v180 + v187 * 104) != 0) goto break_b337;
                                                                                v181 = (uint32_t)v181 + 1;
                                                                            }
                                                                        continue_b327:
                                                                            sub_141d83dd0(local_90, v175 << 1);
                                                                        }
                                                                    break_b337:
                                                                        v190 = (void *)(v180 + (uint64_t)(uint32_t)v187 * 104);
                                                                        v165 = v190 + 8;
                                                                        *(ptr_u *)((void *)a2 + (local_78 << 3) + 6112) = v165;
                                                                        v166 = v165->f0x0_64;
                                                                        if (v166 > v161 || *(uint64_u *)(v190 + 16) <= v161) goto L_b305;
                                                                    L_b339:
                                                                        v191 = v165->f0x18_64;
                                                                        v192 = (v161 - v166) / v191;
                                                                        v193 = (uint64_t)(v192 >> 5) << 2;
                                                                        if ((*(uint32_u *)(v165->f0x40_64 + v193) >> (v192 & 0x1f)) & 1) {
                                                                            v194 = v165->f0x26_8;
                                                                            v195 = v165->f0x24_16;
                                                                            if (v161 == (-v194 & (v194 + (v166 + v195 + v192 * v191) - 1)) - v195) {
                                                                                v196 = (uint32_t)1 << ((uint8_t)v192 & 0x1f);
                                                                                v197 = v165->f0x50_64 + v193;
                                                                                if ((*(uint32_u *)v197 & v196) == 0) {
                                                                                    v198 = atomic_or32(v197, v196);
                                                                                    v199 = v165->f0x28_64;
                                                                                    if (((uint32_t)v199 & 7) != 1) {
                                                                                        v200 = (void *)a1->f0x8_64;
                                                                                        v201 = v200 == NULL;
                                                                                        if (!v201) {
                                                                                            v202 = (void *)a1->f0x0_64;
                                                                                            if ((uint64_t)v202 != (uint64_t)v200 + 2048) goto L_b345;
                                                                                        }
                                                                                        if (!v201) {
                                                                                            *(uint64_u *)v200 = 127;
                                                                                        }
                                                                                        sub_145086330(a1);
                                                                                        v202 = (void *)a1->f0x0_64;
                                                                                    L_b345:
                                                                                        a1->f0x0_64 = (uint64_t)v202 + 16;
                                                                                        *(uint64_u *)v202 = v161;
                                                                                        *(uint64_u *)(v202 + 8) = v199;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                } else {
                                                                    sub_143e0e290(a2, v161, a1);
                                                                    *(uint64_u *)v160 = v161;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        L_b305:
                                            if (v159 < 2) break;
                                            v1 = v1 + 1;
                                            if (v1 >= v155) break;
                                            v159 = v159 >> 1;
                                        }
                                        v158 = v158 + ((uint64_t)v155 << 3);
                                    } while ((uint64_t)v158 != local_70);
                                }
                            }
                        } else if (v102 == 2) {
                            v203 = ((v101 >> 3) & 0xfffffffffffffff) * v4->f0x8_32;
                            if (v203 != 0) {
                                v204 = (uint64_t)v4 + (v203 << 3) + 40;
                                v205 = (uint64_t)v4 + 40;
                                do {
                                    v206 = *(uint64_u *)v205;
                                    if (v206 == 0) goto continue_b247;
                                    if (a2->f0x50_64 <= v206) goto continue_b247;
                                    if (a2->f0x48_64 > v206) goto continue_b247;
                                    v207 = *(uint64_u *)v206;
                                    if (((uint8_t)v207 & 1) != 0) {
                                        *(uint64_u *)v205 = v207 & 0xfffffffffffffff8;
                                    } else {
                                        v208 = *(uint64_u *)&g_14abce178;
                                        if (((uint8_t)v207 & 2) != 0) {
                                            if (((v208 <= v205) & (v208 + 0x1fffff >= v205)) == 0 && v208 <= v205 && v208 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v205) {
                                                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((v205 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                                            }
                                        } else if (v208 > v206 || v208 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= v206) {
                                            if (a2->f0x18d0_64 > v206 || a2->f0x18d8_64 <= v206) goto continue_b247;
                                            v209 = (uint64_t)a2 + ((int64_t)*(int32_u *)local_88 << 3) + 6112;
                                            v210 = *(ptr_u *)v209;
                                            if (v210 != NULL) {
                                                v211 = v210->f0x0_64;
                                                if (v211 <= v206 && v210->f0x8_64 > v206) goto L_b281;
                                            }
                                            v212 = (void *)a2->f0x1838_64;
                                            v213 = a2->f0x1834_32;
                                            if (v213 == 0) {
                                                v214 = (uint64_t)v212;
                                            } else {
                                                v215 = v213;
                                                v214 = (uint64_t)v212;
                                                do {
                                                    v216 = v215 >> 1;
                                                    v217 = (void *)(v214 + (v216 << 4));
                                                    v218 = *(uint64_u *)v217;
                                                    v215 = v218 > v206 ? v216 : ~v216 + v215;
                                                    v214 = v218 <= v206 ? (uint64_t)v217 + 16 : v214;
                                                } while ((int64_t)v215 > 0);
                                            }
                                            v1 = v214 == ((uint64_t)v213 << 4) + (uint64_t)v212 ? ((uint64_t)(v213 - 1) << 4) + (uint64_t)v212 : v214 - 16;
                                            for (;;) {
                                                v219 = *(uint32_u *)local_90;
                                                if (v219 == 0) goto continue_b269;
                                                v220 = *(uint32_u *)(v1 + 8);
                                                v221 = v219 - 1;
                                                v222 = ((v220 >> 16) ^ v220) * 0x85ebca6b;
                                                v223 = ((v222 >> 13) ^ v222) * 0xc2b2ae35;
                                                v224 = a2->f0x1828_64;
                                                v225 = ((v223 >> 16) ^ v223) & v221;
                                                v226 = (void *)(v224 + v225 * 104);
                                                v227 = *(uint32_u *)v226;
                                                if (v227 != v220) {
                                                    v228 = v227;
                                                    for (;;) {
                                                        if (v228 == 0) {
                                                            if (a2->f0x1824_32 == v219 * 75 / 100) goto continue_b269;
                                                            *(uint32_u *)v226 = v220;
                                                            a2->f0x1824_32 = a2->f0x1824_32 + 1;
                                                            v224 = a2->f0x1828_64;
                                                            v229 = a2->f0x1820_32;
                                                            v230 = (uint32_t)(((uint64_t)v226 - v224) >> 3) * 0xc4ec4ec5;
                                                            if (v229 == v230) {
                                                                v231 = v230;
                                                            } else {
                                                                v231 = v230;
                                                                for (;;) {
                                                                    if (*(uint32_u *)(v224 + (uint64_t)(uint32_t)v231 * 104) != 0) break;
                                                                    v232 = (uint32_t)v231 + 1;
                                                                    if (v229 == v232) {
                                                                        v231 = v229;
                                                                        break;
                                                                    }
                                                                    v231 = v232;
                                                                }
                                                            }
                                                            *(v256_u *)(v224 + (uint64_t)(uint32_t)v231 * 104 + 72) = v256(0, 0, 0, 0);
                                                            goto break_b279;
                                                        }
                                                        v225 = ((uint32_t)(((uint64_t)v226 - v224 + 104) >> 3) * 0xc4ec4ec5) & v221;
                                                        v226 = (void *)(v224 + v225 * 104);
                                                        v233 = *(uint32_u *)v226;
                                                        if (v233 == v220) break;
                                                        v228 = v233;
                                                    }
                                                }
                                                for (;;) {
                                                    if (v219 == (uint32_t)v225) {
                                                        v231 = v219;
                                                        goto break_b279;
                                                    }
                                                    v231 = (uint32_t)v225;
                                                    if (*(uint32_u *)(v224 + v231 * 104) != 0) goto break_b279;
                                                    v225 = (uint32_t)v225 + 1;
                                                }
                                            continue_b269:
                                                sub_141d83dd0(local_90, v219 << 1);
                                            }
                                        break_b279:
                                            v234 = (void *)(v224 + (uint64_t)(uint32_t)v231 * 104);
                                            v210 = v234 + 8;
                                            *(ptr_u *)v209 = v210;
                                            v211 = v210->f0x0_64;
                                            if (v211 > v206 || *(uint64_u *)(v234 + 16) <= v206) goto continue_b247;
                                        L_b281:
                                            v235 = v210->f0x18_64;
                                            v236 = (v206 - v211) / v235;
                                            v237 = (uint64_t)(v236 >> 5) << 2;
                                            if (!((*(uint32_u *)(v210->f0x40_64 + v237) >> (v236 & 0x1f)) & 1)) goto continue_b247;
                                            v238 = v210->f0x26_8;
                                            v239 = v210->f0x24_16;
                                            if (v206 != (-v238 & (v238 + (v211 + v239 + v236 * v235) - 1)) - v239) goto continue_b247;
                                            v240 = (uint32_t)1 << ((uint8_t)v236 & 0x1f);
                                            v241 = v210->f0x50_64 + v237;
                                            if ((*(uint32_u *)v241 & v240) != 0) goto continue_b247;
                                            v242 = atomic_or32(v241, v240);
                                            v243 = v210->f0x28_64;
                                            if (((uint32_t)v243 & 7) == 1) goto continue_b247;
                                            v244 = (void *)a1->f0x8_64;
                                            v245 = v244 == NULL;
                                            if (!v245) {
                                                v246 = (void *)a1->f0x0_64;
                                                if ((uint64_t)v246 != (uint64_t)v244 + 2048) goto L_b287;
                                            }
                                            if (!v245) {
                                                *(uint64_u *)v244 = 127;
                                            }
                                            sub_145086330(a1);
                                            v246 = (void *)a1->f0x0_64;
                                        L_b287:
                                            a1->f0x0_64 = (uint64_t)v246 + 16;
                                            *(uint64_u *)v246 = v206;
                                            *(uint64_u *)(v246 + 8) = v243;
                                        } else {
                                            sub_143e0e290(a2, v206, a1);
                                            *(uint64_u *)v205 = v206;
                                        }
                                    }
                                continue_b247:
                                    v205 = v205 + 8;
                                } while (v205 != v204);
                            }
                        }
                    } else if (v4->f0x8_32 != 0) {
                        v247 = (uint64_t)v4 + 40;
                        v248 = 0;
                        do {
                            v249 = *(uint64_u *)v247;
                            if (v249 == 0) goto continue_b77;
                            if (a2->f0x50_64 <= v249) goto continue_b77;
                            if (a2->f0x48_64 > v249) goto continue_b77;
                            v250 = *(uint64_u *)v249;
                            if (((uint8_t)v250 & 1) != 0) {
                                *(uint64_u *)v247 = v250 & 0xfffffffffffffff8;
                            } else {
                                v251 = *(uint64_u *)&g_14abce178;
                                if (((uint8_t)v250 & 2) != 0) {
                                    if (((v251 <= v247) & (v251 + 0x1fffff >= v247)) == 0 && v251 <= v247 && v251 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v247) {
                                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((v247 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                                    }
                                } else if (v251 > v249 || v251 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= v249) {
                                    if (a2->f0x18d0_64 > v249 || a2->f0x18d8_64 <= v249) goto continue_b77;
                                    v252 = (uint64_t)a2 + ((int64_t)*(int32_u *)local_88 << 3) + 6112;
                                    v253 = *(ptr_u *)v252;
                                    if (v253 != NULL) {
                                        v254 = v253->f0x0_64;
                                        if (v254 <= v249 && v253->f0x8_64 > v249) goto L_b111;
                                    }
                                    v255 = (void *)a2->f0x1838_64;
                                    v256 = a2->f0x1834_32;
                                    if (v256 == 0) {
                                        v257 = (uint64_t)v255;
                                    } else {
                                        v258 = v256;
                                        v257 = (uint64_t)v255;
                                        do {
                                            v259 = v258 >> 1;
                                            v260 = (void *)(v257 + (v259 << 4));
                                            v261 = *(uint64_u *)v260;
                                            v258 = v261 > v249 ? v259 : ~v259 + v258;
                                            v257 = v261 <= v249 ? (uint64_t)v260 + 16 : v257;
                                        } while ((int64_t)v258 > 0);
                                    }
                                    v262 = v257 == ((uint64_t)v256 << 4) + (uint64_t)v255 ? ((uint64_t)(v256 - 1) << 4) + (uint64_t)v255 : v257 - 16;
                                    for (;;) {
                                        v263 = *(uint32_u *)local_90;
                                        if (v263 == 0) goto continue_b99;
                                        v264 = *(uint32_u *)(v262 + 8);
                                        v265 = v263 - 1;
                                        v266 = ((v264 >> 16) ^ v264) * 0x85ebca6b;
                                        v267 = ((v266 >> 13) ^ v266) * 0xc2b2ae35;
                                        v268 = a2->f0x1828_64;
                                        v269 = ((v267 >> 16) ^ v267) & v265;
                                        v270 = (void *)(v268 + v269 * 104);
                                        v271 = *(uint32_u *)v270;
                                        if (v271 != v264) {
                                            v272 = v271;
                                            for (;;) {
                                                if (v272 == 0) {
                                                    if (a2->f0x1824_32 == v263 * 75 / 100) goto continue_b99;
                                                    *(uint32_u *)v270 = v264;
                                                    a2->f0x1824_32 = a2->f0x1824_32 + 1;
                                                    v268 = a2->f0x1828_64;
                                                    v273 = a2->f0x1820_32;
                                                    v274 = (uint32_t)(((uint64_t)v270 - v268) >> 3) * 0xc4ec4ec5;
                                                    if (v273 == v274) {
                                                        v275 = v274;
                                                    } else {
                                                        v275 = v274;
                                                        for (;;) {
                                                            if (*(uint32_u *)(v268 + (uint64_t)(uint32_t)v275 * 104) != 0) break;
                                                            v276 = (uint32_t)v275 + 1;
                                                            if (v273 == v276) {
                                                                v275 = v273;
                                                                break;
                                                            }
                                                            v275 = v276;
                                                        }
                                                    }
                                                    *(v256_u *)(v268 + (uint64_t)(uint32_t)v275 * 104 + 72) = v256(0, 0, 0, 0);
                                                    goto break_b109;
                                                }
                                                v269 = ((uint32_t)(((uint64_t)v270 - v268 + 104) >> 3) * 0xc4ec4ec5) & v265;
                                                v270 = (void *)(v268 + v269 * 104);
                                                v277 = *(uint32_u *)v270;
                                                if (v277 == v264) break;
                                                v272 = v277;
                                            }
                                        }
                                        for (;;) {
                                            if (__builtin_expect(!!(v263 == (uint32_t)v269), 1)) {
                                                v275 = v263;
                                                goto break_b109;
                                            }
                                            v275 = (uint32_t)v269;
                                            if (*(uint32_u *)(v268 + v275 * 104) != 0) goto break_b109;
                                            v269 = (uint32_t)v269 + 1;
                                        }
                                    continue_b99:
                                        sub_141d83dd0(local_90, v263 << 1);
                                    }
                                break_b109:
                                    v278 = (void *)(v268 + (uint64_t)(uint32_t)v275 * 104);
                                    v253 = v278 + 8;
                                    *(ptr_u *)v252 = v253;
                                    v254 = v253->f0x0_64;
                                    if (v254 > v249 || *(uint64_u *)(v278 + 16) <= v249) goto continue_b77;
                                L_b111:
                                    v279 = v253->f0x18_64;
                                    v280 = (v249 - v254) / v279;
                                    v281 = (uint64_t)(v280 >> 5) << 2;
                                    if (!((*(uint32_u *)(v253->f0x40_64 + v281) >> (v280 & 0x1f)) & 1)) goto continue_b77;
                                    v282 = v253->f0x26_8;
                                    v283 = v253->f0x24_16;
                                    if (v249 != (-v282 & (v282 + (v254 + v283 + v280 * v279) - 1)) - v283) goto continue_b77;
                                    v284 = (uint32_t)1 << ((uint8_t)v280 & 0x1f);
                                    v285 = v253->f0x50_64 + v281;
                                    if ((*(uint32_u *)v285 & v284) != 0) goto continue_b77;
                                    v286 = atomic_or32(v285, v284);
                                    v287 = v253->f0x28_64;
                                    if (((uint32_t)v287 & 7) == 1) goto continue_b77;
                                    v288 = (void *)a1->f0x8_64;
                                    v289 = v288 == NULL;
                                    if (!v289) {
                                        v290 = (void *)a1->f0x0_64;
                                        if ((uint64_t)v290 != (uint64_t)v288 + 2048) goto L_b117;
                                    }
                                    if (!v289) {
                                        *(uint64_u *)v288 = 127;
                                    }
                                    sub_145086330(a1);
                                    v290 = (void *)a1->f0x0_64;
                                L_b117:
                                    a1->f0x0_64 = (uint64_t)v290 + 16;
                                    *(uint64_u *)v290 = v249;
                                    *(uint64_u *)(v290 + 8) = v287;
                                } else {
                                    sub_143e0e290(a2, v249, a1);
                                    *(uint64_u *)v247 = v249;
                                }
                            }
                        continue_b77:
                            v291 = v248 + 1;
                            v247 = v247 + 8;
                            v248 = v291;
                        } while (v248 < v4->f0x8_32);
                        v1 = v291;
                    }
                    break;
                default:
                    __unreachable();
                }
            }
        L_b61:
            v292 = local_58;
            v3 = v292 + 1;
            v1 = (v1 & 0xffffffffffffff00) | (uint8_t)(v292 < 63);
            if (v292 == 63) {
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            continue;
        L_b122:
            v293 = (v5 >> 12) & 0x7ffffffffffff;
            v294 = (uint64_t)v4 + (v52 << 3);
            for (;;) {
                if (((uint8_t)v293 & 1) == 0) goto continue_b133;
                v295 = *(uint64_u *)v294;
                if (v295 == 0) goto continue_b133;
                if (a2->f0x50_64 <= v295) goto continue_b133;
                if (a2->f0x48_64 > v295) goto continue_b133;
                v296 = *(uint64_u *)v295;
                if (((uint8_t)v296 & 1) != 0) {
                    *(uint64_u *)v294 = v296 & 0xfffffffffffffff8;
                } else {
                    v297 = *(uint64_u *)&g_14abce178;
                    if (((uint8_t)v296 & 2) != 0) {
                        if (((v297 <= v294) & (v297 + 0x1fffff >= v294)) == 0 && v297 <= v294 && v297 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v294) {
                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((v294 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                        }
                    } else if (v297 > v295 || v297 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= v295) {
                        if (a2->f0x18d0_64 > v295 || a2->f0x18d8_64 <= v295) goto continue_b133;
                        v298 = (uint64_t)a2 + ((int64_t)*(int32_u *)local_88 << 3) + 6112;
                        v299 = *(ptr_u *)v298;
                        if (v299 != NULL) {
                            v300 = v299->f0x0_64;
                            if (v300 <= v295 && v299->f0x8_64 > v295) goto L_b167;
                        }
                        v301 = (void *)a2->f0x1838_64;
                        v302 = a2->f0x1834_32;
                        if (v302 == 0) {
                            v303 = (uint64_t)v301;
                        } else {
                            v304 = v302;
                            v303 = (uint64_t)v301;
                            do {
                                v305 = v304 >> 1;
                                v306 = (void *)(v303 + (v305 << 4));
                                v307 = *(uint64_u *)v306;
                                v304 = v307 > v295 ? v305 : ~v305 + v304;
                                v303 = v307 <= v295 ? (uint64_t)v306 + 16 : v303;
                            } while ((int64_t)v304 > 0);
                        }
                        v1 = v303 == ((uint64_t)v302 << 4) + (uint64_t)v301 ? ((uint64_t)(v302 - 1) << 4) + (uint64_t)v301 : v303 - 16;
                        for (;;) {
                            v308 = *(uint32_u *)local_90;
                            if (v308 == 0) goto continue_b155;
                            v309 = *(uint32_u *)(v1 + 8);
                            v310 = v308 - 1;
                            v311 = ((v309 >> 16) ^ v309) * 0x85ebca6b;
                            v312 = ((v311 >> 13) ^ v311) * 0xc2b2ae35;
                            v313 = a2->f0x1828_64;
                            v314 = ((v312 >> 16) ^ v312) & v310;
                            v315 = (void *)(v313 + v314 * 104);
                            v316 = *(uint32_u *)v315;
                            if (v316 != v309) {
                                v317 = v316;
                                for (;;) {
                                    if (v317 == 0) {
                                        if (a2->f0x1824_32 == v308 * 75 / 100) goto continue_b155;
                                        *(uint32_u *)v315 = v309;
                                        a2->f0x1824_32 = a2->f0x1824_32 + 1;
                                        v313 = a2->f0x1828_64;
                                        v318 = a2->f0x1820_32;
                                        v319 = (uint32_t)(((uint64_t)v315 - v313) >> 3) * 0xc4ec4ec5;
                                        if (v318 == v319) {
                                            v320 = v319;
                                        } else {
                                            v320 = v319;
                                            for (;;) {
                                                if (*(uint32_u *)(v313 + (uint64_t)(uint32_t)v320 * 104) != 0) break;
                                                v321 = (uint32_t)v320 + 1;
                                                if (v318 == v321) {
                                                    v320 = v318;
                                                    break;
                                                }
                                                v320 = v321;
                                            }
                                        }
                                        *(v256_u *)(v313 + (uint64_t)(uint32_t)v320 * 104 + 72) = v256(0, 0, 0, 0);
                                        goto break_b165;
                                    }
                                    v314 = ((uint32_t)(((uint64_t)v315 - v313 + 104) >> 3) * 0xc4ec4ec5) & v310;
                                    v315 = (void *)(v313 + v314 * 104);
                                    v322 = *(uint32_u *)v315;
                                    if (v322 == v309) break;
                                    v317 = v322;
                                }
                            }
                            for (;;) {
                                if (v308 == (uint32_t)v314) {
                                    v320 = v308;
                                    goto break_b165;
                                }
                                v320 = (uint32_t)v314;
                                if (*(uint32_u *)(v313 + v320 * 104) != 0) goto break_b165;
                                v314 = (uint32_t)v314 + 1;
                            }
                        continue_b155:
                            sub_141d83dd0(local_90, v308 << 1);
                        }
                    break_b165:
                        v323 = (void *)(v313 + (uint64_t)(uint32_t)v320 * 104);
                        v299 = v323 + 8;
                        *(ptr_u *)v298 = v299;
                        v300 = v299->f0x0_64;
                        if (v300 > v295 || *(uint64_u *)(v323 + 16) <= v295) goto continue_b133;
                    L_b167:
                        v324 = v299->f0x18_64;
                        v325 = (v295 - v300) / v324;
                        v326 = (uint64_t)(v325 >> 5) << 2;
                        if (!((*(uint32_u *)(v299->f0x40_64 + v326) >> (v325 & 0x1f)) & 1)) goto continue_b133;
                        v327 = v299->f0x26_8;
                        v328 = v299->f0x24_16;
                        if (v295 != (-v327 & (v327 + (v300 + v328 + v325 * v324) - 1)) - v328) goto continue_b133;
                        v329 = (uint32_t)1 << ((uint8_t)v325 & 0x1f);
                        v330 = v299->f0x50_64 + v326;
                        if ((*(uint32_u *)v330 & v329) != 0) goto continue_b133;
                        v331 = atomic_or32(v330, v329);
                        v332 = v299->f0x28_64;
                        if (((uint32_t)v332 & 7) == 1) goto continue_b133;
                        v333 = (void *)a1->f0x8_64;
                        v334 = v333 == NULL;
                        if (__builtin_expect(!!(!v334), 0)) {
                            v335 = (void *)a1->f0x0_64;
                            if ((uint64_t)v335 != (uint64_t)v333 + 2048) goto L_b173;
                        }
                        if (!v334) {
                            *(uint64_u *)v333 = 127;
                        }
                        sub_145086330(a1);
                        v335 = (void *)a1->f0x0_64;
                    L_b173:
                        a1->f0x0_64 = (uint64_t)v335 + 16;
                        *(uint64_u *)v335 = v295;
                        *(uint64_u *)(v335 + 8) = v332;
                    } else {
                        sub_143e0e290(a2, v295, a1);
                        *(uint64_u *)v294 = v295;
                    }
                }
            continue_b133:
                if (v293 > 1) {
                    v293 = v293 >> 1;
                    v294 = v294 + 8;
                } else {
                    break;
                }
            }
            goto L_b61;
        } while (a1->f0x8_64 != 0);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

uint64_t sub_143e15780(void *a1, struct s_143e15780_1 *a2, struct s_143e15780_2 *a3)
{
    uint64_t v1, v3, v5, v8, v9, v10, v12, v13, v19, v20, v25, v28, v29, v30, v31, v32, v34, v36;
    int64_t v2;
    struct s_143e15780_34 *v4;
    void *v6, *v11, *v38, *v40;
    int32_t v7, v14, v15, v16, v17, v18, v21, v22, v23, v24, v26, v27, v33, v35, v37;
    bool v39;

    v1 = *(uint64_u *)a1;
    v2 = *(uint64_u *)v1;
    if (((uint8_t)v2 & 1) != 0) {
        v2 = (uint64_t)v2 & 0xfffffffffffffff8;
        *(uint64_u *)a1 = v2;
    } else {
        if (((uint8_t)v2 & 2) != 0) {
            return v2;
        }
        v2 = *(uint64_u *)&g_14abce178;
        if ((uint64_t)v2 <= v1) {
            v2 = v2 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
            if ((uint64_t)v2 > v1) {
                v2 = sub_143e11b30(a3, v1, a2);
                *(uint64_u *)a1 = v1;
                return v2;
            }
        }
        if (a3->f0x18d0_64 > v1 || a3->f0x18d8_64 <= v1) {
            return v2;
        }
        v3 = (uint64_t)a3 + ((int64_t)*(int32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084) << 3) + 6112;
        v4 = *(ptr_u *)v3;
        if (v4 != NULL) {
            v5 = v4->f0x0_64;
            if (v5 <= v1 && v4->f0x8_64 > v1) goto L_b35;
        }
        v6 = (void *)a3->f0x1838_64;
        v7 = a3->f0x1834_32;
        if (v7 == 0) {
            v8 = (uint64_t)v6;
        } else {
            v9 = v7;
            v8 = (uint64_t)v6;
            do {
                v10 = v9 >> 1;
                v11 = (void *)(v8 + (v10 << 4));
                v12 = *(uint64_u *)v11;
                v9 = v12 > v1 ? v10 : ~v10 + v9;
                v8 = v12 <= v1 ? (uint64_t)v11 + 16 : v8;
            } while ((int64_t)v9 > 0);
        }
        v13 = v8 == ((uint64_t)v7 << 4) + (uint64_t)v6 ? ((uint64_t)(v7 - 1) << 4) + (uint64_t)v6 : v8 - 16;
        for (;;) {
            v14 = a3->f0x1820_32;
            if (v14 == 0) goto continue_b23;
            v15 = *(uint32_u *)(v13 + 8);
            v16 = v14 - 1;
            v17 = ((v15 >> 16) ^ v15) * 0x85ebca6b;
            v18 = ((v17 >> 13) ^ v17) * 0xc2b2ae35;
            v19 = ((v18 >> 16) ^ v18) & v16;
            v2 = a3->f0x1828_64;
            v20 = v2 + v19 * 104;
            v21 = *(uint32_u *)v20;
            if (v21 != v15) {
                v22 = v21;
                for (;;) {
                    if (__builtin_expect(!!(v22 == 0), 1)) {
                        if (a3->f0x1824_32 == v14 * 75 / 100) goto continue_b23;
                        *(uint32_u *)v20 = v15;
                        a3->f0x1824_32 = a3->f0x1824_32 + 1;
                        v2 = a3->f0x1828_64;
                        v23 = a3->f0x1820_32;
                        v24 = (uint32_t)((v20 - v2) >> 3) * 0xc4ec4ec5;
                        if (v23 == v24) {
                            v25 = v24;
                        } else {
                            v25 = v24;
                            for (;;) {
                                if (*(uint32_u *)(v2 + (uint64_t)(uint32_t)v25 * 104) != 0) break;
                                v26 = (uint32_t)v25 + 1;
                                if (v23 == v26) {
                                    v25 = v23;
                                    break;
                                }
                                v25 = v26;
                            }
                        }
                        *(v256_u *)(v2 + (uint64_t)(uint32_t)v25 * 104 + 72) = v256(0, 0, 0, 0);
                        goto break_b33;
                    }
                    v19 = ((uint32_t)((v20 - v2 + 104) >> 3) * 0xc4ec4ec5) & v16;
                    v20 = v2 + v19 * 104;
                    v27 = *(uint32_u *)v20;
                    if (v27 == v15) break;
                    v22 = v27;
                }
            }
            for (;;) {
                if (__builtin_expect(!!(v14 == (uint32_t)v19), 1)) {
                    v25 = v14;
                    goto break_b33;
                }
                v25 = (uint32_t)v19;
                if (*(uint32_u *)(v2 + v25 * 104) != 0) goto break_b33;
                v19 = (uint32_t)v19 + 1;
            }
        continue_b23:
            sub_141d83dd0((void *)a3 + 6176, v14 << 1);
        }
    break_b33:
        v28 = v2 + (uint64_t)(uint32_t)v25 * 104;
        v4 = (struct s_143e15780_34 *)(v28 + 8);
        *(ptr_u *)v3 = v4;
        v5 = v4->f0x0_64;
        if (v5 > v1 || *(uint64_u *)(v28 + 16) <= v1) {
            return v2;
        }
    L_b35:
        v29 = v4->f0x18_64;
        v2 = (v1 - v5) / v29;
        v30 = (uint64_t)((uint32_t)v2 >> 5) << 2;
        if (!((*(uint32_u *)(v4->f0x40_64 + v30) >> ((uint32_t)v2 & 0x1f)) & 1)) {
            return v2;
        }
        v31 = v4->f0x26_8;
        v32 = v4->f0x24_16;
        if (v1 != (-v31 & (v31 + (v5 + v32 + (uint32_t)v2 * v29) - 1)) - v32) {
            return v2;
        }
        v33 = (uint32_t)1 << ((uint8_t)v2 & 0x1f);
        v34 = v4->f0x50_64 + v30;
        if ((*(uint32_u *)v34 & v33) != 0) {
            return v33;
        }
        v35 = atomic_or32(v34, v33);
        v36 = v4->f0x28_64;
        v37 = (uint32_t)v36 & 7;
        if (__builtin_expect(!!(v37 == 1), 0)) {
            return v37;
        }
        v38 = (void *)a2->f0x8_64;
        v39 = v38 == NULL;
        if (!v39) {
            v40 = (void *)a2->f0x0_64;
            if ((uint64_t)v40 != (uint64_t)v38 + 2048) goto L_b41;
        }
        if (!v39) {
            *(uint64_u *)v38 = 127;
        }
        sub_145086330(a2);
        v40 = (void *)a2->f0x0_64;
    L_b41:
        v2 = (uint64_t)v40 + 16;
        a2->f0x0_64 = v2;
        *(uint64_u *)v40 = v1;
        *(uint64_u *)(v40 + 8) = v36;
    }
    return v2;
}

uint64_t sub_143e15ac0(struct s_143e15ac0_0 *a1, void *a2, struct s_143e15ac0_2 *a3, struct s_143e15ac0_3 *a4)
{
    uint64_t v1, v3, v4, v7, v8, v9, v10, v11, v13, v16, v17, v18, v20, v21, v27, v33, v38, v39, v40,
        v41, v43, v45, v50, v51, v52, v54, v55, v56, v57, v58, v59, v61, v64, v65, v66, v68, v69, v75,
        v76, v82, v86, v88, v89, v90, v92, v94, v98, v99, v101, v102, v104, v105, v106, v108, v109, v110,
        v111, v112, v113, v115, v118, v119, v120, v122, v123, v129, v130, v136, v140, v142, v143, v144,
        v146, v148, v153, v154, v157, v158, v159, v160, v161, v162, v164, v167, v168, v169, v171, v172,
        v178, v179, v185, v189, v190, v191, v192, v194, v196, v201, v203, v204, v205, v206, v208, v211,
        v212, v213, v215, v216, v222, v223, v229, v233, v234, v235, v236, v238, v240, v246, v248, v249,
        v250, v252, v255, v256, v257, v259, v260, v266, v267, v273, v277, v278, v279, v280, v282, v284,
        v290, v291, v292, v293, v294, v295, v296, v297, v299, v302, v303, v304, v306, v307, v313, v314,
        v320, v325, v327, v328, v329, v331, v333;
    struct s_143e15ac0_33 *v2;
    void *v5, *v6, *v14, *v19, *v28, *v37, *v47, *v49, *v53, *v62, *v67, *v77, *v85, *v95, *v97, *v107,
        *v116, *v121, *v131, *v139, *v149, *v151, *v155, *v156, *v165, *v170, *v180, *v188, *v198, *v200,
        *v202, *v209, *v214, *v224, *v232, *v242, *v244, *v245, *v253, *v258, *v268, *v276, *v286, *v288,
        *v300, *v305, *v315, *v324, *v334, *v336;
    struct s_143e15ac0_34 *v12;
    uint32_t v15, v22, v23, v24, v25, v26, v29, v30, v31, v32, v34, v35, v36, v42, v44, v46, v63, v70,
        v71, v72, v73, v74, v78, v79, v80, v81, v83, v84, v87, v91, v93, v100, v103, v117, v124, v125,
        v126, v127, v128, v132, v133, v134, v135, v137, v138, v141, v145, v147, v152, v166, v173, v174,
        v175, v176, v177, v181, v182, v183, v184, v186, v187, v193, v195, v197, v210, v217, v218, v219,
        v220, v221, v225, v226, v227, v228, v230, v231, v237, v239, v241, v247, v254, v261, v262, v263,
        v264, v265, v269, v270, v271, v272, v274, v275, v281, v283, v285, v289, v301, v308, v309, v310,
        v311, v312, v316, v317, v318, v319, v321, v322, v323, v326, v330, v332;
    bool v48, v96, v150, v199, v243, v287, v335;
    struct s_143e15ac0_37 *v60;
    struct s_143e15ac0_40 *v114;
    struct s_143e15ac0_39 *v163;
    struct s_143e15ac0_38 *v207;
    struct s_143e15ac0_35 *v251;
    struct s_143e15ac0_36 *v298;
    uint64_t local_70;
    uint64_t local_68;

    v1 = *(uint64_u *)a2;
    v2 = (struct s_143e15ac0_33 *)((uint64_t)((uint32_t)v1 & 7) - 2);
    if (__builtin_expect(!!((uint64_t)v2 > 3), 1)) {
        return (uint64_t)v2;
    }
    v3 = *(int32_u *)(g_14675b63c + ((uint64_t)v2 << 2)) + (uint64_t)g_14675b63c;
    switch ((uint64_t)v2) {
    case 0:
        v4 = (v1 >> 3) & 0xfffffffffffffff;
        if (__builtin_expect(!!(v4 == 0), 1)) {
            return v3;
        }
        v5 = (void *)a1 + 8;
        v6 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084);
        v7 = 0;
        v2 = (struct s_143e15ac0_33 *)v6;
        do {
            v8 = (uint64_t)v5 + (v7 << 3);
            v9 = *(uint64_u *)v8;
            if (v9 == 0) goto continue_b13;
            if (a4->f0x50_64 <= v9) goto continue_b13;
            if (a4->f0x48_64 > v9) goto continue_b13;
            v10 = *(uint64_u *)v9;
            if (((uint8_t)v10 & 1) != 0) {
                *(uint64_u *)v8 = v10 & 0xfffffffffffffff8;
            } else {
                v2 = *(ptr_u *)&g_14abce178;
                if (((uint8_t)v10 & 2) != 0) {
                    if ((((uint64_t)v2 <= v8) & ((uint64_t)v2 + 0x1fffff >= v8)) != 0 || (uint64_t)v2 > v8) goto continue_b13;
                    v2 = (void *)v2 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                    if ((uint64_t)v2 > v8) {
                        v2 = *(ptr_u *)&g_14abce1f8;
                        *(uint8_t *)((void *)v2 + (((v8 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                    }
                } else {
                    if ((uint64_t)v2 <= v9) {
                        v2 = (void *)v2 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                        if ((uint64_t)v2 > v9) {
                            v2 = (struct s_143e15ac0_33 *)sub_143e11b30(a4, v9, a3);
                            *(uint64_u *)v8 = v9;
                            goto continue_b13;
                        }
                    }
                    if (a4->f0x18d0_64 > v9 || a4->f0x18d8_64 <= v9) goto continue_b13;
                    v11 = (uint64_t)a4 + ((int64_t)*(int32_u *)v6 << 3) + 6112;
                    v12 = *(ptr_u *)v11;
                    if (v12 != NULL) {
                        v13 = v12->f0x0_64;
                        if (v13 <= v9 && v12->f0x8_64 > v9) goto L_b43;
                    }
                    v14 = (void *)a4->f0x1838_64;
                    v15 = a4->f0x1834_32;
                    if (v15 == 0) {
                        v16 = (uint64_t)v14;
                    } else {
                        v17 = v15;
                        v16 = (uint64_t)v14;
                        do {
                            v18 = v17 >> 1;
                            v19 = (void *)(v16 + (v18 << 4));
                            v20 = *(uint64_u *)v19;
                            v17 = v20 > v9 ? v18 : ~v18 + v17;
                            v16 = v20 <= v9 ? (uint64_t)v19 + 16 : v16;
                        } while ((int64_t)v17 > 0);
                    }
                    v21 = v16 == ((uint64_t)v15 << 4) + (uint64_t)v14 ? ((uint64_t)(v15 - 1) << 4) + (uint64_t)v14 : v16 - 16;
                    for (;;) {
                    continue_b28:
                        v22 = a4->f0x1820_32;
                        if (v22 != 0) {
                            v23 = *(uint32_u *)(v21 + 8);
                            v24 = v22 - 1;
                            v25 = ((v23 >> 16) ^ v23) * 0x85ebca6b;
                            v26 = ((v25 >> 13) ^ v25) * 0xc2b2ae35;
                            v2 = (struct s_143e15ac0_33 *)a4->f0x1828_64;
                            v27 = ((v26 >> 16) ^ v26) & v24;
                            v28 = (void *)v2 + v27 * 104;
                            v29 = *(uint32_u *)v28;
                            if (v29 != v23) {
                                v30 = v29;
                                for (;;) {
                                    if (__builtin_expect(!!(v30 == 0), 1)) {
                                        if (a4->f0x1824_32 == v22 * 75 / 100) {
                                            sub_141d83dd0((void *)a4 + 6176, v22 << 1);
                                            goto continue_b28;
                                        }
                                        *(uint32_u *)v28 = v23;
                                        a4->f0x1824_32 = a4->f0x1824_32 + 1;
                                        v2 = (struct s_143e15ac0_33 *)a4->f0x1828_64;
                                        v31 = a4->f0x1820_32;
                                        v32 = (uint32_t)(((uint64_t)v28 - (uint64_t)v2) >> 3) * 0xc4ec4ec5;
                                        if (v31 == v32) {
                                            v33 = v32;
                                        } else {
                                            v33 = v32;
                                            for (;;) {
                                                if (*(uint32_u *)((void *)v2 + (uint64_t)(uint32_t)v33 * 104) != 0) break;
                                                v34 = (uint32_t)v33 + 1;
                                                if (v31 == v34) {
                                                    v33 = v31;
                                                    break;
                                                }
                                                v33 = v34;
                                            }
                                        }
                                        *(v256_u *)((void *)v2 + (uint64_t)(uint32_t)v33 * 104 + 72) = v256(0, 0, 0, 0);
                                        goto break_b41;
                                    }
                                    v27 = ((uint32_t)(((uint64_t)v28 - (uint64_t)v2 + 104) >> 3) * 0xc4ec4ec5) & v24;
                                    v28 = (void *)v2 + v27 * 104;
                                    v35 = *(uint32_u *)v28;
                                    if (v35 == v23) break;
                                    v30 = v35;
                                }
                            }
                            if (__builtin_expect(!!(v22 == (uint32_t)v27), 1)) {
                                v33 = v22;
                                break;
                            }
                            for (;;) {
                                v33 = (uint32_t)v27;
                                if (*(uint32_u *)((void *)v2 + v33 * 104) != 0) break;
                                v36 = (uint32_t)v27 + 1;
                                if (v22 == v36) {
                                    v33 = v22;
                                    goto break_b41;
                                }
                                v27 = v36;
                            }
                            break;
                        }
                        sub_141d83dd0((void *)a4 + 6176, v22 << 1);
                    }
                break_b41:
                    v37 = (void *)v2 + (uint64_t)(uint32_t)v33 * 104;
                    v12 = v37 + 8;
                    *(ptr_u *)v11 = v12;
                    v13 = v12->f0x0_64;
                    if (v13 > v9 || *(uint64_u *)(v37 + 16) <= v9) goto continue_b13;
                L_b43:
                    v38 = v12->f0x18_64;
                    v2 = (struct s_143e15ac0_33 *)((v9 - v13) / v38);
                    v39 = (uint64_t)((uint32_t)(uint64_t)v2 >> 5) << 2;
                    if (!((*(uint32_u *)(v12->f0x40_64 + v39) >> ((uint32_t)(uint64_t)v2 & 0x1f)) & 1)) goto continue_b13;
                    v40 = v12->f0x26_8;
                    v41 = v12->f0x24_16;
                    if (v9 != (-v40 & (v40 + (v13 + v41 + (uint32_t)(uint64_t)v2 * v38) - 1)) - v41) goto continue_b13;
                    v42 = (uint32_t)1 << ((uint8_t)(uint64_t)v2 & 0x1f);
                    v43 = v12->f0x50_64 + v39;
                    if ((*(uint32_u *)v43 & v42) != 0) {
                        v2 = (struct s_143e15ac0_33 *)(uint64_t)v42;
                        goto continue_b13;
                    }
                    v44 = atomic_or32(v43, v42);
                    v45 = v12->f0x28_64;
                    v46 = (uint32_t)v45 & 7;
                    if (v46 == 1) {
                        v2 = (struct s_143e15ac0_33 *)(uint64_t)v46;
                        goto continue_b13;
                    }
                    v47 = (void *)a3->f0x8_64;
                    v48 = v47 == NULL;
                    if (!v48) {
                        v49 = (void *)a3->f0x0_64;
                        if ((uint64_t)v49 != (uint64_t)v47 + 2048) goto L_b49;
                    }
                    if (v48) {
                        sub_145086330(a3);
                        v49 = (void *)a3->f0x0_64;
                    } else {
                        *(uint64_u *)v47 = 127;
                        sub_145086330(a3);
                        v49 = (void *)a3->f0x0_64;
                    }
                L_b49:
                    v2 = v49 + 16;
                    a3->f0x0_64 = (uint64_t)v2;
                    *(uint64_u *)v49 = v9;
                    *(uint64_u *)(v49 + 8) = v45;
                }
            }
        continue_b13:
            v7 = v7 + 1;
        } while (v7 != v4);
        break;
    case 1:
        v50 = 1;
        goto L_b118;
    case 2:
        v51 = ((uint32_t)v1 >> 16) & 0x3ff;
        v52 = (v1 >> 26) & 0x3ff;
        v2 = (struct s_143e15ac0_33 *)((uint64_t (*)(FD_ANYARGS))sub_1406e0920)(v1, 60);
        if (__builtin_expect(!!(v51 > v52), 1)) {
            return (uint64_t)v2;
        }
        v53 = (void *)a1 + 8;
        v54 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084;
        for (;;) {
            if (!((*(uint64_u *)((void *)v2 + (v51 >> 6 << 3)) >> (v51 & 0x3f)) & 1)) goto continue_b187;
            v55 = (uint64_t)v53 + (v51 << 3);
            v56 = *(uint64_u *)v55;
            if (v56 == 0) goto continue_b187;
            if (a4->f0x50_64 <= v56) goto continue_b187;
            if (a4->f0x48_64 > v56) goto continue_b187;
            v57 = *(uint64_u *)v56;
            if (((uint8_t)v57 & 1) != 0) {
                *(uint64_u *)v55 = v57 & 0xfffffffffffffff8;
            } else {
                v58 = *(uint64_u *)&g_14abce178;
                if (((uint8_t)v57 & 2) != 0) {
                    if (((v58 <= v55) & (v58 + 0x1fffff >= v55)) == 0 && v58 <= v55 && v58 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v55) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((v55 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                    }
                } else if (v58 > v56 || v58 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= v56) {
                    if (a4->f0x18d0_64 > v56 || a4->f0x18d8_64 <= v56) goto continue_b187;
                    v59 = (uint64_t)a4 + ((int64_t)*(int32_u *)v54 << 3) + 6112;
                    v60 = *(ptr_u *)v59;
                    if (v60 != NULL) {
                        v61 = v60->f0x0_64;
                        if (v61 <= v56 && v60->f0x8_64 > v56) goto L_b221;
                    }
                    v62 = (void *)a4->f0x1838_64;
                    v63 = a4->f0x1834_32;
                    if (__builtin_expect(!!(v63 == 0), 0)) {
                        v64 = (uint64_t)v62;
                    } else {
                        v65 = v63;
                        v64 = (uint64_t)v62;
                        do {
                            v66 = v65 >> 1;
                            v67 = (void *)(v64 + (v66 << 4));
                            v68 = *(uint64_u *)v67;
                            v65 = v68 > v56 ? v66 : ~v66 + v65;
                            v64 = v68 <= v56 ? (uint64_t)v67 + 16 : v64;
                        } while ((int64_t)v65 > 0);
                    }
                    v69 = v64 == ((uint64_t)v63 << 4) + (uint64_t)v62 ? ((uint64_t)(v63 - 1) << 4) + (uint64_t)v62 : v64 - 16;
                    for (;;) {
                    continue_b202:
                        v70 = a4->f0x1820_32;
                        if (v70 == 0) {
                            sub_141d83dd0((void *)a4 + 6176, v70 << 1);
                        } else {
                            v71 = *(uint32_u *)(v69 + 8);
                            v72 = v70 - 1;
                            v73 = ((v71 >> 16) ^ v71) * 0x85ebca6b;
                            v74 = ((v73 >> 13) ^ v73) * 0xc2b2ae35;
                            v75 = a4->f0x1828_64;
                            v76 = ((v74 >> 16) ^ v74) & v72;
                            v77 = (void *)(v75 + v76 * 104);
                            v78 = *(uint32_u *)v77;
                            if (v78 != v71) {
                                v79 = v78;
                                for (;;) {
                                    if (v79 == 0) {
                                        if (a4->f0x1824_32 == v70 * 75 / 100) {
                                            sub_141d83dd0((void *)a4 + 6176, v70 << 1);
                                            goto continue_b202;
                                        }
                                        *(uint32_u *)v77 = v71;
                                        a4->f0x1824_32 = a4->f0x1824_32 + 1;
                                        v75 = a4->f0x1828_64;
                                        v80 = a4->f0x1820_32;
                                        v81 = (uint32_t)(((uint64_t)v77 - v75) >> 3) * 0xc4ec4ec5;
                                        if (v80 == v81) {
                                            v82 = v81;
                                        } else {
                                            v82 = v81;
                                            for (;;) {
                                                if (*(uint32_u *)(v75 + (uint64_t)(uint32_t)v82 * 104) != 0) break;
                                                v83 = (uint32_t)v82 + 1;
                                                if (v80 == v83) {
                                                    v82 = v80;
                                                    break;
                                                }
                                                v82 = v83;
                                            }
                                        }
                                        *(v256_u *)(v75 + (uint64_t)(uint32_t)v82 * 104 + 72) = v256(0, 0, 0, 0);
                                        goto break_b219;
                                    }
                                    v76 = ((uint32_t)(((uint64_t)v77 - v75 + 104) >> 3) * 0xc4ec4ec5) & v72;
                                    v77 = (void *)(v75 + v76 * 104);
                                    v84 = *(uint32_u *)v77;
                                    if (v84 == v71) break;
                                    v79 = v84;
                                }
                            }
                            for (;;) {
                                if (v70 == (uint32_t)v76) {
                                    v82 = v70;
                                    goto break_b219;
                                }
                                v82 = (uint32_t)v76;
                                if (*(uint32_u *)(v75 + v82 * 104) != 0) goto break_b219;
                                v76 = (uint32_t)v76 + 1;
                            }
                        }
                    }
                break_b219:
                    v85 = (void *)(v75 + (uint64_t)(uint32_t)v82 * 104);
                    v60 = v85 + 8;
                    *(ptr_u *)v59 = v60;
                    v61 = v60->f0x0_64;
                    if (v61 > v56 || *(uint64_u *)(v85 + 16) <= v56) goto continue_b187;
                L_b221:
                    v86 = v60->f0x18_64;
                    v87 = (v56 - v61) / v86;
                    v88 = (uint64_t)(v87 >> 5) << 2;
                    if (!((*(uint32_u *)(v60->f0x40_64 + v88) >> (v87 & 0x1f)) & 1)) goto continue_b187;
                    v89 = v60->f0x26_8;
                    v90 = v60->f0x24_16;
                    if (v56 != (-v89 & (v89 + (v61 + v90 + v87 * v86) - 1)) - v90) goto continue_b187;
                    v91 = (uint32_t)1 << ((uint8_t)v87 & 0x1f);
                    v92 = v60->f0x50_64 + v88;
                    if ((*(uint32_u *)v92 & v91) != 0) goto continue_b187;
                    v93 = atomic_or32(v92, v91);
                    v94 = v60->f0x28_64;
                    if (((uint32_t)v94 & 7) == 1) goto continue_b187;
                    v95 = (void *)a3->f0x8_64;
                    v96 = v95 == NULL;
                    if (!v96) {
                        v97 = (void *)a3->f0x0_64;
                        if ((uint64_t)v97 != (uint64_t)v95 + 2048) goto L_b227;
                    }
                    if (v96) {
                        sub_145086330(a3);
                        v97 = (void *)a3->f0x0_64;
                    } else {
                        *(uint64_u *)v95 = 127;
                        sub_145086330(a3);
                        v97 = (void *)a3->f0x0_64;
                    }
                L_b227:
                    a3->f0x0_64 = (uint64_t)v97 + 16;
                    *(uint64_u *)v97 = v56;
                    *(uint64_u *)(v97 + 8) = v94;
                } else {
                    sub_143e11b30(a4, v56, a3);
                    *(uint64_u *)v55 = v56;
                }
            }
        continue_b187:
            v98 = v51 + 1;
            if (v51 != v52) {
                v51 = v98;
            } else {
                break;
            }
        }
        v2 = (struct s_143e15ac0_33 *)v98;
        break;
    case 3:
        if (__builtin_expect(!!(((uint32_t)v1 & 0xff8) != 0), 0)) {
            v50 = 3;
            goto L_b118;
        }
        if (__builtin_expect(!!((a1->f0x14_8 & 1) == 0), 0)) {
            v99 = a1->f0x18_64;
            v100 = (uint32_t)v99 & 7;
            if (__builtin_expect(!!(v100 == 4), 0)) {
                v101 = ((uint32_t)v99 >> 3) & 0x1fff;
                v102 = ((uint64_t (*)(FD_ANYARGS))sub_1406e0920)(v99, 60);
                v2 = (struct s_143e15ac0_33 *)(a1->f0x8_32 * v101);
                if (v2 == NULL) {
                    return (uint64_t)v2;
                }
                v103 = ((uint32_t)v99 >> 16) & 0x3ff;
                v104 = (v99 >> 26) & 0x3ff;
                if (__builtin_expect(!!(v103 > (uint32_t)v104), 0)) {
                    return (uint64_t)v2;
                }
                v105 = (uint64_t)a1 + ((uint64_t)v2 << 3) + 40;
                v106 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084;
                v107 = (void *)a1 + 40;
                do {
                    v108 = v103;
                    for (;;) {
                        if (!((*(uint64_u *)(v102 + (v108 >> 6 << 3)) >> (v108 & 0x3f)) & 1)) goto continue_b362;
                        v109 = (uint64_t)v107 + (v108 << 3);
                        v110 = *(uint64_u *)v109;
                        if (v110 == 0) goto continue_b362;
                        if (a4->f0x50_64 <= v110) goto continue_b362;
                        if (a4->f0x48_64 > v110) goto continue_b362;
                        v111 = *(uint64_u *)v110;
                        if (((uint8_t)v111 & 1) != 0) {
                            *(uint64_u *)v109 = v111 & 0xfffffffffffffff8;
                        } else {
                            v112 = *(uint64_u *)&g_14abce178;
                            if (((uint8_t)v111 & 2) != 0) {
                                if (((v112 <= v109) & (v112 + 0x1fffff >= v109)) == 0 && v112 <= v109 && v112 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v109) {
                                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((v109 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                                }
                            } else if (v112 > v110 || v112 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= v110) {
                                if (a4->f0x18d0_64 > v110 || a4->f0x18d8_64 <= v110) goto continue_b362;
                                v113 = (uint64_t)a4 + ((int64_t)*(int32_u *)v106 << 3) + 6112;
                                v114 = *(ptr_u *)v113;
                                if (v114 != NULL) {
                                    v115 = v114->f0x0_64;
                                    if (v115 <= v110 && v114->f0x8_64 > v110) goto L_b396;
                                }
                                v116 = (void *)a4->f0x1838_64;
                                v117 = a4->f0x1834_32;
                                if (v117 == 0) {
                                    v118 = (uint64_t)v116;
                                } else {
                                    v119 = v117;
                                    v118 = (uint64_t)v116;
                                    do {
                                        v120 = v119 >> 1;
                                        v121 = (void *)(v118 + (v120 << 4));
                                        v122 = *(uint64_u *)v121;
                                        v119 = v122 > v110 ? v120 : ~v120 + v119;
                                        v118 = v122 <= v110 ? (uint64_t)v121 + 16 : v118;
                                    } while ((int64_t)v119 > 0);
                                }
                                v123 = v118 == ((uint64_t)v117 << 4) + (uint64_t)v116 ? ((uint64_t)(v117 - 1) << 4) + (uint64_t)v116 : v118 - 16;
                                for (;;) {
                                continue_b377:
                                    v124 = a4->f0x1820_32;
                                    if (v124 == 0) {
                                        sub_141d83dd0((void *)a4 + 6176, v124 << 1);
                                    } else {
                                        v125 = *(uint32_u *)(v123 + 8);
                                        v126 = v124 - 1;
                                        v127 = ((v125 >> 16) ^ v125) * 0x85ebca6b;
                                        v128 = ((v127 >> 13) ^ v127) * 0xc2b2ae35;
                                        v129 = a4->f0x1828_64;
                                        v130 = ((v128 >> 16) ^ v128) & v126;
                                        v131 = (void *)(v129 + v130 * 104);
                                        v132 = *(uint32_u *)v131;
                                        if (v132 != v125) {
                                            v133 = v132;
                                            for (;;) {
                                                if (__builtin_expect(!!(v133 == 0), 1)) {
                                                    if (__builtin_expect(!!(a4->f0x1824_32 == v124 * 75 / 100), 0)) {
                                                        sub_141d83dd0((void *)a4 + 6176, v124 << 1);
                                                        goto continue_b377;
                                                    }
                                                    *(uint32_u *)v131 = v125;
                                                    a4->f0x1824_32 = a4->f0x1824_32 + 1;
                                                    v129 = a4->f0x1828_64;
                                                    v134 = a4->f0x1820_32;
                                                    v135 = (uint32_t)(((uint64_t)v131 - v129) >> 3) * 0xc4ec4ec5;
                                                    if (v134 == v135) {
                                                        v136 = v135;
                                                    } else {
                                                        v136 = v135;
                                                        for (;;) {
                                                            if (*(uint32_u *)(v129 + (uint64_t)(uint32_t)v136 * 104) != 0) break;
                                                            v137 = (uint32_t)v136 + 1;
                                                            if (v134 == v137) {
                                                                v136 = v134;
                                                                break;
                                                            }
                                                            v136 = v137;
                                                        }
                                                    }
                                                    *(v256_u *)(v129 + (uint64_t)(uint32_t)v136 * 104 + 72) = v256(0, 0, 0, 0);
                                                    goto break_b394;
                                                }
                                                v130 = ((uint32_t)(((uint64_t)v131 - v129 + 104) >> 3) * 0xc4ec4ec5) & v126;
                                                v131 = (void *)(v129 + v130 * 104);
                                                v138 = *(uint32_u *)v131;
                                                if (v138 == v125) break;
                                                v133 = v138;
                                            }
                                        }
                                        for (;;) {
                                            if (v124 == (uint32_t)v130) {
                                                v136 = v124;
                                                goto break_b394;
                                            }
                                            v136 = (uint32_t)v130;
                                            if (*(uint32_u *)(v129 + v136 * 104) != 0) goto break_b394;
                                            v130 = (uint32_t)v130 + 1;
                                        }
                                    }
                                }
                            break_b394:
                                v139 = (void *)(v129 + (uint64_t)(uint32_t)v136 * 104);
                                v114 = v139 + 8;
                                *(ptr_u *)v113 = v114;
                                v115 = v114->f0x0_64;
                                if (v115 > v110 || *(uint64_u *)(v139 + 16) <= v110) goto continue_b362;
                            L_b396:
                                v140 = v114->f0x18_64;
                                v141 = (v110 - v115) / v140;
                                v142 = (uint64_t)(v141 >> 5) << 2;
                                if (!((*(uint32_u *)(v114->f0x40_64 + v142) >> (v141 & 0x1f)) & 1)) goto continue_b362;
                                v143 = v114->f0x26_8;
                                v144 = v114->f0x24_16;
                                if (v110 != (-v143 & (v143 + (v115 + v144 + v141 * v140) - 1)) - v144) goto continue_b362;
                                v145 = (uint32_t)1 << ((uint8_t)v141 & 0x1f);
                                v146 = v114->f0x50_64 + v142;
                                if ((*(uint32_u *)v146 & v145) != 0) goto continue_b362;
                                v147 = atomic_or32(v146, v145);
                                v148 = v114->f0x28_64;
                                if (((uint32_t)v148 & 7) == 1) goto continue_b362;
                                v149 = (void *)a3->f0x8_64;
                                v150 = v149 == NULL;
                                if (!v150) {
                                    v151 = (void *)a3->f0x0_64;
                                    if ((uint64_t)v151 != (uint64_t)v149 + 2048) goto L_b402;
                                }
                                if (v150) {
                                    sub_145086330(a3);
                                    v151 = (void *)a3->f0x0_64;
                                } else {
                                    *(uint64_u *)v149 = 127;
                                    sub_145086330(a3);
                                    v151 = (void *)a3->f0x0_64;
                                }
                            L_b402:
                                a3->f0x0_64 = (uint64_t)v151 + 16;
                                *(uint64_u *)v151 = v110;
                                *(uint64_u *)(v151 + 8) = v148;
                            } else {
                                sub_143e11b30(a4, v110, a3);
                                *(uint64_u *)v109 = v110;
                            }
                        }
                    continue_b362:
                        if (v108 != v104) {
                            v108 = v108 + 1;
                        } else {
                            break;
                        }
                    }
                    v107 = v107 + (v101 << 3);
                } while ((uint64_t)v107 != v105);
                v2 = (struct s_143e15ac0_33 *)v101;
            } else if (v100 == 3) {
                v152 = ((uint32_t)v99 >> 3) & 0x1ff;
                v2 = (struct s_143e15ac0_33 *)(a1->f0x8_32 * (uint64_t)v152);
                if (v2 == NULL) {
                    return (uint64_t)v2;
                }
                v153 = (v99 >> 12) & 0x7ffffffffffff;
                if (__builtin_expect(!!(((v152 == 0) | (v153 == 0)) != 0), 1)) {
                    return (uint64_t)v2;
                }
                v154 = (uint64_t)a1 + ((uint64_t)v2 << 3) + 40;
                v155 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084);
                v156 = (void *)a1 + 40;
                v2 = (struct s_143e15ac0_33 *)v155;
                do {
                    v157 = v153;
                    v158 = 0;
                    do {
                        if (((uint8_t)v157 & 1) != 0) {
                            v159 = (uint64_t)v156 + (v158 << 3);
                            v160 = *(uint64_u *)v159;
                            if (v160 != 0) {
                                if (a4->f0x50_64 > v160) {
                                    if (a4->f0x48_64 <= v160) {
                                        v161 = *(uint64_u *)v160;
                                        if (((uint8_t)v161 & 1) != 0) {
                                            *(uint64_u *)v159 = v161 & 0xfffffffffffffff8;
                                        } else {
                                            v2 = *(ptr_u *)&g_14abce178;
                                            if (((uint8_t)v161 & 2) != 0) {
                                                if (__builtin_expect(!!((((uint64_t)v2 <= v159) & ((uint64_t)v2 + 0x1fffff >= v159)) == 0 && (uint64_t)v2 <= v159), 1)) {
                                                    v2 = (void *)v2 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                                                    if ((uint64_t)v2 > v159) {
                                                        v2 = *(ptr_u *)&g_14abce1f8;
                                                        *(uint8_t *)((void *)v2 + (((v159 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                                                    }
                                                }
                                            } else {
                                                if ((uint64_t)v2 <= v160) {
                                                    v2 = (void *)v2 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                                                    if ((uint64_t)v2 > v160) {
                                                        v2 = (struct s_143e15ac0_33 *)sub_143e11b30(a4, v160, a3);
                                                        *(uint64_u *)v159 = v160;
                                                        goto L_b303;
                                                    }
                                                }
                                                if (a4->f0x18d0_64 <= v160 && a4->f0x18d8_64 > v160) {
                                                    v2 = (struct s_143e15ac0_33 *)(uint64_t)*(int32_u *)v155;
                                                    v162 = (uint64_t)a4 + ((uint64_t)v2 << 3) + 6112;
                                                    v163 = *(ptr_u *)v162;
                                                    if (v163 != NULL) {
                                                        v164 = v163->f0x0_64;
                                                        if (v164 <= v160 && v163->f0x8_64 > v160) goto L_b336;
                                                    }
                                                    v165 = (void *)a4->f0x1838_64;
                                                    v166 = a4->f0x1834_32;
                                                    if (v166 == 0) {
                                                        v167 = (uint64_t)v165;
                                                    } else {
                                                        v168 = v166;
                                                        v167 = (uint64_t)v165;
                                                        do {
                                                            v169 = v168 >> 1;
                                                            v170 = (void *)(v167 + (v169 << 4));
                                                            v171 = *(uint64_u *)v170;
                                                            v168 = v171 > v160 ? v169 : ~v169 + v168;
                                                            v167 = v171 <= v160 ? (uint64_t)v170 + 16 : v167;
                                                        } while ((int64_t)v168 > 0);
                                                    }
                                                    v172 = v167 == ((uint64_t)v166 << 4) + (uint64_t)v165 ? ((uint64_t)(v166 - 1) << 4) + (uint64_t)v165 : v167 - 16;
                                                    for (;;) {
                                                    continue_b317:
                                                        v173 = a4->f0x1820_32;
                                                        if (v173 == 0) {
                                                            sub_141d83dd0((void *)a4 + 6176, v173 << 1);
                                                        } else {
                                                            v174 = *(uint32_u *)(v172 + 8);
                                                            v175 = v173 - 1;
                                                            v176 = ((v174 >> 16) ^ v174) * 0x85ebca6b;
                                                            v177 = ((v176 >> 13) ^ v176) * 0xc2b2ae35;
                                                            v178 = a4->f0x1828_64;
                                                            v179 = ((v177 >> 16) ^ v177) & v175;
                                                            v180 = (void *)(v178 + v179 * 104);
                                                            v181 = *(uint32_u *)v180;
                                                            if (v181 != v174) {
                                                                v182 = v181;
                                                                for (;;) {
                                                                    if (__builtin_expect(!!(v182 == 0), 1)) {
                                                                        if (__builtin_expect(!!(a4->f0x1824_32 == v173 * 75 / 100), 0)) {
                                                                            sub_141d83dd0((void *)a4 + 6176, v173 << 1);
                                                                            goto continue_b317;
                                                                        }
                                                                        *(uint32_u *)v180 = v174;
                                                                        a4->f0x1824_32 = a4->f0x1824_32 + 1;
                                                                        v178 = a4->f0x1828_64;
                                                                        v183 = a4->f0x1820_32;
                                                                        v184 = (uint32_t)(((uint64_t)v180 - v178) >> 3) * 0xc4ec4ec5;
                                                                        if (__builtin_expect(!!(v183 == v184), 0)) {
                                                                            v185 = v184;
                                                                        } else {
                                                                            v185 = v184;
                                                                            for (;;) {
                                                                                if (*(uint32_u *)(v178 + (uint64_t)(uint32_t)v185 * 104) != 0) break;
                                                                                v186 = (uint32_t)v185 + 1;
                                                                                if (v183 == v186) {
                                                                                    v185 = v183;
                                                                                    break;
                                                                                }
                                                                                v185 = v186;
                                                                            }
                                                                        }
                                                                        *(v256_u *)(v178 + (uint64_t)(uint32_t)v185 * 104 + 72) = v256(0, 0, 0, 0);
                                                                        goto break_b334;
                                                                    }
                                                                    v179 = ((uint32_t)(((uint64_t)v180 - v178 + 104) >> 3) * 0xc4ec4ec5) & v175;
                                                                    v180 = (void *)(v178 + v179 * 104);
                                                                    v187 = *(uint32_u *)v180;
                                                                    if (v187 == v174) break;
                                                                    v182 = v187;
                                                                }
                                                            }
                                                            for (;;) {
                                                                if (v173 == (uint32_t)v179) {
                                                                    v185 = v173;
                                                                    goto break_b334;
                                                                }
                                                                v185 = (uint32_t)v179;
                                                                if (*(uint32_u *)(v178 + v185 * 104) != 0) goto break_b334;
                                                                v179 = (uint32_t)v179 + 1;
                                                            }
                                                        }
                                                    }
                                                break_b334:
                                                    v188 = (void *)(v178 + (uint64_t)(uint32_t)v185 * 104);
                                                    v163 = v188 + 8;
                                                    *(ptr_u *)v162 = v163;
                                                    v164 = v163->f0x0_64;
                                                    if (v164 > v160 || *(uint64_u *)(v188 + 16) <= v160) goto L_b303;
                                                L_b336:
                                                    v189 = v163->f0x18_64;
                                                    v2 = (struct s_143e15ac0_33 *)((v160 - v164) / v189);
                                                    v190 = (uint64_t)((uint32_t)(uint64_t)v2 >> 5) << 2;
                                                    if ((*(uint32_u *)(v163->f0x40_64 + v190) >> ((uint32_t)(uint64_t)v2 & 0x1f)) & 1) {
                                                        v191 = v163->f0x26_8;
                                                        v192 = v163->f0x24_16;
                                                        if (v160 == (-v191 & (v191 + (v164 + v192 + (uint32_t)(uint64_t)v2 * v189) - 1)) - v192) {
                                                            v193 = (uint32_t)1 << ((uint8_t)(uint64_t)v2 & 0x1f);
                                                            v194 = v163->f0x50_64 + v190;
                                                            if ((*(uint32_u *)v194 & v193) != 0) {
                                                                v2 = (struct s_143e15ac0_33 *)(uint64_t)v193;
                                                            } else {
                                                                v195 = atomic_or32(v194, v193);
                                                                v196 = v163->f0x28_64;
                                                                v197 = (uint32_t)v196 & 7;
                                                                if (v197 == 1) {
                                                                    v2 = (struct s_143e15ac0_33 *)(uint64_t)v197;
                                                                } else {
                                                                    v198 = (void *)a3->f0x8_64;
                                                                    v199 = v198 == NULL;
                                                                    if (!v199) {
                                                                        v200 = (void *)a3->f0x0_64;
                                                                        if ((uint64_t)v200 != (uint64_t)v198 + 2048) goto L_b342;
                                                                    }
                                                                    if (v199) {
                                                                        sub_145086330(a3);
                                                                        v200 = (void *)a3->f0x0_64;
                                                                    } else {
                                                                        *(uint64_u *)v198 = 127;
                                                                        sub_145086330(a3);
                                                                        v200 = (void *)a3->f0x0_64;
                                                                    }
                                                                L_b342:
                                                                    v2 = v200 + 16;
                                                                    a3->f0x0_64 = (uint64_t)v2;
                                                                    *(uint64_u *)v200 = v160;
                                                                    *(uint64_u *)(v200 + 8) = v196;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    L_b303:
                        if (v157 < 2) break;
                        v158 = v158 + 1;
                        v157 = v157 >> 1;
                    } while (v158 < v152);
                    v156 = v156 + ((uint64_t)v152 << 3);
                } while ((uint64_t)v156 != v154);
            } else {
                if (v100 != 2) {
                    return v100;
                }
                v2 = (struct s_143e15ac0_33 *)(((v99 >> 3) & 0xfffffffffffffff) * a1->f0x8_32);
                if (v2 == NULL) {
                    return (uint64_t)v2;
                }
                v201 = (uint64_t)a1 + ((uint64_t)v2 << 3) + 40;
                v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v202 = (void *)v2 + 4084;
                v203 = (uint64_t)a1 + 40;
                do {
                    v204 = *(uint64_u *)v203;
                    if (v204 == 0) goto continue_b245;
                    if (a4->f0x50_64 <= v204) goto continue_b245;
                    if (a4->f0x48_64 > v204) goto continue_b245;
                    v205 = *(uint64_u *)v204;
                    if (__builtin_expect(!!(((uint8_t)v205 & 1) != 0), 1)) {
                        *(uint64_u *)v203 = v205 & 0xfffffffffffffff8;
                    } else {
                        v2 = *(ptr_u *)&g_14abce178;
                        if (((uint8_t)v205 & 2) != 0) {
                            if ((((uint64_t)v2 <= v203) & ((uint64_t)v2 + 0x1fffff >= v203)) != 0 || (uint64_t)v2 > v203) goto continue_b245;
                            v2 = (void *)v2 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                            if ((uint64_t)v2 > v203) {
                                v2 = (struct s_143e15ac0_33 *)(((v203 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff);
                                *(uint8_t *)((void *)v2 + *(uint64_u *)&g_14abce1f8) = 1;
                            }
                        } else {
                            if ((uint64_t)v2 <= v204) {
                                v2 = (void *)v2 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                                if ((uint64_t)v2 > v204) {
                                    v2 = (struct s_143e15ac0_33 *)sub_143e11b30(a4, v204, a3);
                                    *(uint64_u *)v203 = v204;
                                    goto continue_b245;
                                }
                            }
                            if (a4->f0x18d0_64 > v204 || a4->f0x18d8_64 <= v204) goto continue_b245;
                            v2 = (struct s_143e15ac0_33 *)(uint64_t)*(int32_u *)v202;
                            v206 = (uint64_t)a4 + ((uint64_t)v2 << 3) + 6112;
                            v207 = *(ptr_u *)v206;
                            local_70 = (uint64_t)v2;
                            if (v207 != NULL) {
                                v208 = v207->f0x0_64;
                                if (v208 <= v204 && v207->f0x8_64 > v204) goto L_b279;
                            }
                            v209 = (void *)a4->f0x1838_64;
                            v210 = a4->f0x1834_32;
                            if (v210 == 0) {
                                v211 = (uint64_t)v209;
                            } else {
                                v212 = v210;
                                v211 = (uint64_t)v209;
                                do {
                                    v213 = v212 >> 1;
                                    v214 = (void *)(v211 + (v213 << 4));
                                    v215 = *(uint64_u *)v214;
                                    v212 = v215 > v204 ? v213 : ~v213 + v212;
                                    v211 = v215 <= v204 ? (uint64_t)v214 + 16 : v211;
                                } while ((int64_t)v212 > 0);
                            }
                            v216 = v211 == ((uint64_t)v210 << 4) + (uint64_t)v209 ? ((uint64_t)(v210 - 1) << 4) + (uint64_t)v209 : v211 - 16;
                            local_68 = v216;
                            for (;;) {
                            continue_b260:
                                v217 = a4->f0x1820_32;
                                if (v217 == 0) {
                                    sub_141d83dd0((void *)a4 + 6176, v217 << 1);
                                } else {
                                    v218 = v217 - 1;
                                    v219 = *(uint32_u *)(v216 + 8);
                                    v220 = ((v219 >> 16) ^ v219) * 0x85ebca6b;
                                    v221 = ((v220 >> 13) ^ v220) * 0xc2b2ae35;
                                    v222 = a4->f0x1828_64;
                                    v223 = ((v221 >> 16) ^ v221) & v218;
                                    v224 = (void *)(v222 + v223 * 104);
                                    v225 = *(uint32_u *)v224;
                                    if (v225 != v219) {
                                        v226 = v225;
                                        for (;;) {
                                            if (__builtin_expect(!!(v226 == 0), 1)) {
                                                if (a4->f0x1824_32 == v217 * 75 / 100) {
                                                    sub_141d83dd0((void *)a4 + 6176, v217 << 1);
                                                    goto continue_b260;
                                                }
                                                *(uint32_u *)v224 = v219;
                                                a4->f0x1824_32 = a4->f0x1824_32 + 1;
                                                v222 = a4->f0x1828_64;
                                                v227 = a4->f0x1820_32;
                                                v228 = (uint32_t)(((uint64_t)v224 - v222) >> 3) * 0xc4ec4ec5;
                                                if (v227 == v228) {
                                                    v229 = v228;
                                                } else {
                                                    v229 = v228;
                                                    for (;;) {
                                                        if (*(uint32_u *)(v222 + (uint64_t)(uint32_t)v229 * 104) != 0) break;
                                                        v230 = (uint32_t)v229 + 1;
                                                        if (v227 == v230) {
                                                            v229 = v227;
                                                            break;
                                                        }
                                                        v229 = v230;
                                                    }
                                                }
                                                *(v256_u *)(v222 + (uint64_t)(uint32_t)v229 * 104 + 72) = v256(0, 0, 0, 0);
                                                goto break_b277;
                                            }
                                            v223 = ((uint32_t)(((uint64_t)v224 - v222 + 104) >> 3) * 0xc4ec4ec5) & v218;
                                            v224 = (void *)(v222 + v223 * 104);
                                            v231 = *(uint32_u *)v224;
                                            if (v231 == v219) break;
                                            v226 = v231;
                                        }
                                    }
                                    for (;;) {
                                        if (v217 == (uint32_t)v223) {
                                            v229 = v217;
                                            goto break_b277;
                                        }
                                        v229 = (uint32_t)v223;
                                        if (*(uint32_u *)(v222 + v229 * 104) != 0) goto break_b277;
                                        v223 = (uint32_t)v223 + 1;
                                    }
                                }
                            }
                        break_b277:
                            v232 = (void *)(v222 + (uint64_t)(uint32_t)v229 * 104);
                            v207 = v232 + 8;
                            *(ptr_u *)v206 = v207;
                            v208 = v207->f0x0_64;
                            if (v208 > v204 || *(uint64_u *)(v232 + 16) <= v204) goto continue_b245;
                        L_b279:
                            v233 = v207->f0x18_64;
                            v2 = (struct s_143e15ac0_33 *)((v204 - v208) / v233);
                            v234 = (uint64_t)((uint32_t)(uint64_t)v2 >> 5) << 2;
                            if (!((*(uint32_u *)(v207->f0x40_64 + v234) >> ((uint32_t)(uint64_t)v2 & 0x1f)) & 1)) goto continue_b245;
                            v235 = v207->f0x26_8;
                            v236 = v207->f0x24_16;
                            if (v204 != (-v235 & (v235 + (v208 + v236 + (uint32_t)(uint64_t)v2 * v233) - 1)) - v236) goto continue_b245;
                            v237 = (uint32_t)1 << ((uint8_t)(uint64_t)v2 & 0x1f);
                            v238 = v207->f0x50_64 + v234;
                            if ((*(uint32_u *)v238 & v237) != 0) {
                                v2 = (struct s_143e15ac0_33 *)(uint64_t)v237;
                                goto continue_b245;
                            }
                            v239 = atomic_or32(v238, v237);
                            v240 = v207->f0x28_64;
                            local_70 = v240;
                            v241 = (uint32_t)v240 & 7;
                            if (v241 == 1) {
                                v2 = (struct s_143e15ac0_33 *)(uint64_t)v241;
                                goto continue_b245;
                            }
                            v242 = (void *)a3->f0x8_64;
                            v243 = v242 == NULL;
                            if (!v243) {
                                v244 = (void *)a3->f0x0_64;
                                if ((uint64_t)v244 != (uint64_t)v242 + 2048) goto L_b285;
                            }
                            if (v243) {
                                sub_145086330(a3);
                                v244 = (void *)a3->f0x0_64;
                            } else {
                                *(uint64_u *)v242 = 127;
                                sub_145086330(a3);
                                v244 = (void *)a3->f0x0_64;
                            }
                        L_b285:
                            v2 = v244 + 16;
                            a3->f0x0_64 = (uint64_t)v2;
                            *(uint64_u *)v244 = v204;
                            *(uint64_u *)(v244 + 8) = v240;
                        }
                    }
                continue_b245:
                    v203 = v203 + 8;
                } while (v203 != v201);
            }
        } else {
            if (__builtin_expect(!!(a1->f0x8_32 == 0), 1)) {
                return 3;
            }
            v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v245 = (void *)v2 + 4084;
            v246 = (uint64_t)a1 + 40;
            v247 = 0;
            do {
                v248 = *(uint64_u *)v246;
                if (v248 == 0) goto continue_b73;
                if (a4->f0x50_64 <= v248) goto continue_b73;
                if (a4->f0x48_64 > v248) goto continue_b73;
                v249 = *(uint64_u *)v248;
                if (__builtin_expect(!!(((uint8_t)v249 & 1) != 0), 1)) {
                    *(uint64_u *)v246 = v249 & 0xfffffffffffffff8;
                } else {
                    v2 = *(ptr_u *)&g_14abce178;
                    if (((uint8_t)v249 & 2) != 0) {
                        if ((((uint64_t)v2 <= v246) & ((uint64_t)v2 + 0x1fffff >= v246)) != 0 || (uint64_t)v2 > v246) goto continue_b73;
                        v2 = (void *)v2 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                        if ((uint64_t)v2 > v246) {
                            v2 = (struct s_143e15ac0_33 *)(((v246 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff);
                            *(uint8_t *)((void *)v2 + *(uint64_u *)&g_14abce1f8) = 1;
                        }
                    } else {
                        if ((uint64_t)v2 <= v248) {
                            v2 = (void *)v2 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                            if ((uint64_t)v2 > v248) {
                                v2 = (struct s_143e15ac0_33 *)sub_143e11b30(a4, v248, a3);
                                *(uint64_u *)v246 = v248;
                                goto continue_b73;
                            }
                        }
                        if (a4->f0x18d0_64 > v248 || a4->f0x18d8_64 <= v248) goto continue_b73;
                        v2 = (struct s_143e15ac0_33 *)(uint64_t)*(int32_u *)v245;
                        v250 = (uint64_t)a4 + ((uint64_t)v2 << 3) + 6112;
                        v251 = *(ptr_u *)v250;
                        local_70 = (uint64_t)v2;
                        if (v251 != NULL) {
                            v252 = v251->f0x0_64;
                            if (v252 <= v248 && v251->f0x8_64 > v248) goto L_b107;
                        }
                        v253 = (void *)a4->f0x1838_64;
                        v254 = a4->f0x1834_32;
                        if (v254 == 0) {
                            v255 = (uint64_t)v253;
                        } else {
                            v256 = v254;
                            v255 = (uint64_t)v253;
                            do {
                                v257 = v256 >> 1;
                                v258 = (void *)(v255 + (v257 << 4));
                                v259 = *(uint64_u *)v258;
                                v256 = v259 > v248 ? v257 : ~v257 + v256;
                                v255 = v259 <= v248 ? (uint64_t)v258 + 16 : v255;
                            } while ((int64_t)v256 > 0);
                        }
                        v260 = v255 == ((uint64_t)v254 << 4) + (uint64_t)v253 ? ((uint64_t)(v254 - 1) << 4) + (uint64_t)v253 : v255 - 16;
                        local_68 = v260;
                        for (;;) {
                        continue_b88:
                            v261 = a4->f0x1820_32;
                            if (v261 == 0) {
                                sub_141d83dd0((void *)a4 + 6176, v261 << 1);
                            } else {
                                v262 = v261 - 1;
                                v263 = *(uint32_u *)(v260 + 8);
                                v264 = ((v263 >> 16) ^ v263) * 0x85ebca6b;
                                v265 = ((v264 >> 13) ^ v264) * 0xc2b2ae35;
                                v266 = a4->f0x1828_64;
                                v267 = ((v265 >> 16) ^ v265) & v262;
                                v268 = (void *)(v266 + v267 * 104);
                                v269 = *(uint32_u *)v268;
                                if (v269 != v263) {
                                    v270 = v269;
                                    for (;;) {
                                        if (__builtin_expect(!!(v270 == 0), 1)) {
                                            if (a4->f0x1824_32 == v261 * 75 / 100) {
                                                sub_141d83dd0((void *)a4 + 6176, v261 << 1);
                                                goto continue_b88;
                                            }
                                            *(uint32_u *)v268 = v263;
                                            a4->f0x1824_32 = a4->f0x1824_32 + 1;
                                            v266 = a4->f0x1828_64;
                                            v271 = a4->f0x1820_32;
                                            v272 = (uint32_t)(((uint64_t)v268 - v266) >> 3) * 0xc4ec4ec5;
                                            if (v271 == v272) {
                                                v273 = v272;
                                            } else {
                                                v273 = v272;
                                                for (;;) {
                                                    if (*(uint32_u *)(v266 + (uint64_t)(uint32_t)v273 * 104) != 0) break;
                                                    v274 = (uint32_t)v273 + 1;
                                                    if (v271 == v274) {
                                                        v273 = v271;
                                                        break;
                                                    }
                                                    v273 = v274;
                                                }
                                            }
                                            *(v256_u *)(v266 + (uint64_t)(uint32_t)v273 * 104 + 72) = v256(0, 0, 0, 0);
                                            goto break_b105;
                                        }
                                        v267 = ((uint32_t)(((uint64_t)v268 - v266 + 104) >> 3) * 0xc4ec4ec5) & v262;
                                        v268 = (void *)(v266 + v267 * 104);
                                        v275 = *(uint32_u *)v268;
                                        if (v275 == v263) break;
                                        v270 = v275;
                                    }
                                }
                                for (;;) {
                                    if (v261 == (uint32_t)v267) {
                                        v273 = v261;
                                        goto break_b105;
                                    }
                                    v273 = (uint32_t)v267;
                                    if (*(uint32_u *)(v266 + v273 * 104) != 0) goto break_b105;
                                    v267 = (uint32_t)v267 + 1;
                                }
                            }
                        }
                    break_b105:
                        v276 = (void *)(v266 + (uint64_t)(uint32_t)v273 * 104);
                        v251 = v276 + 8;
                        *(ptr_u *)v250 = v251;
                        v252 = v251->f0x0_64;
                        if (v252 > v248 || *(uint64_u *)(v276 + 16) <= v248) goto continue_b73;
                    L_b107:
                        v277 = v251->f0x18_64;
                        v2 = (struct s_143e15ac0_33 *)((v248 - v252) / v277);
                        v278 = (uint64_t)((uint32_t)(uint64_t)v2 >> 5) << 2;
                        if (!((*(uint32_u *)(v251->f0x40_64 + v278) >> ((uint32_t)(uint64_t)v2 & 0x1f)) & 1)) goto continue_b73;
                        v279 = v251->f0x26_8;
                        v280 = v251->f0x24_16;
                        if (v248 != (-v279 & (v279 + (v252 + v280 + (uint32_t)(uint64_t)v2 * v277) - 1)) - v280) goto continue_b73;
                        v281 = (uint32_t)1 << ((uint8_t)(uint64_t)v2 & 0x1f);
                        v282 = v251->f0x50_64 + v278;
                        if ((*(uint32_u *)v282 & v281) != 0) {
                            v2 = (struct s_143e15ac0_33 *)(uint64_t)v281;
                            goto continue_b73;
                        }
                        v283 = atomic_or32(v282, v281);
                        v284 = v251->f0x28_64;
                        local_70 = v284;
                        v285 = (uint32_t)v284 & 7;
                        if (v285 == 1) {
                            v2 = (struct s_143e15ac0_33 *)(uint64_t)v285;
                            goto continue_b73;
                        }
                        v286 = (void *)a3->f0x8_64;
                        v287 = v286 == NULL;
                        if (!v287) {
                            v288 = (void *)a3->f0x0_64;
                            if ((uint64_t)v288 != (uint64_t)v286 + 2048) goto L_b113;
                        }
                        if (v287) {
                            sub_145086330(a3);
                            v288 = (void *)a3->f0x0_64;
                        } else {
                            *(uint64_u *)v286 = 127;
                            sub_145086330(a3);
                            v288 = (void *)a3->f0x0_64;
                        }
                    L_b113:
                        v2 = v288 + 16;
                        a3->f0x0_64 = (uint64_t)v2;
                        *(uint64_u *)v288 = v248;
                        *(uint64_u *)(v288 + 8) = v284;
                    }
                }
            continue_b73:
                v289 = v247 + 1;
                v246 = v246 + 8;
                v247 = v289;
            } while (v247 < a1->f0x8_32);
        }
        break;
    default:
        __unreachable();
    }
    return (uint64_t)v2;
L_b118:
    v290 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084;
    v291 = (v1 >> 12) & 0x7ffffffffffff;
    v292 = (uint64_t)a1 + (v50 << 3);
    for (;;) {
        if (((uint8_t)v291 & 1) == 0) goto continue_b129;
        v293 = *(uint64_u *)v292;
        if (v293 == 0) goto continue_b129;
        if (a4->f0x50_64 <= v293) goto continue_b129;
        if (a4->f0x48_64 > v293) goto continue_b129;
        v294 = *(uint64_u *)v293;
        if (((uint8_t)v294 & 1) != 0) {
            *(uint64_u *)v292 = v294 & 0xfffffffffffffff8;
        } else {
            v295 = *(uint64_u *)&g_14abce178;
            if (((uint8_t)v294 & 2) != 0) {
                if (((v295 <= v292) & (v295 + 0x1fffff >= v292)) == 0 && v295 <= v292 && v295 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v292) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((v292 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                }
            } else if (v295 > v293 || v295 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= v293) {
                if (a4->f0x18d0_64 > v293 || a4->f0x18d8_64 <= v293) goto continue_b129;
                v296 = *(int32_u *)v290;
                v297 = (uint64_t)a4 + (v296 << 3) + 6112;
                v298 = *(ptr_u *)v297;
                local_70 = v296;
                if (v298 != NULL) {
                    v299 = v298->f0x0_64;
                    if (v299 <= v293 && v298->f0x8_64 > v293) goto L_b160;
                }
                v300 = (void *)a4->f0x1838_64;
                v301 = a4->f0x1834_32;
                if (v301 == 0) {
                    v302 = (uint64_t)v300;
                } else {
                    v303 = v301;
                    v302 = (uint64_t)v300;
                    do {
                        v304 = v303 >> 1;
                        v305 = (void *)(v302 + (v304 << 4));
                        v306 = *(uint64_u *)v305;
                        v303 = v306 > v293 ? v304 : ~v304 + v303;
                        v302 = v306 <= v293 ? (uint64_t)v305 + 16 : v302;
                    } while ((int64_t)v303 > 0);
                }
                v307 = v302 == ((uint64_t)v301 << 4) + (uint64_t)v300 ? ((uint64_t)(v301 - 1) << 4) + (uint64_t)v300 : v302 - 16;
                local_68 = v307;
                for (;;) {
                continue_b144:
                    v308 = a4->f0x1820_32;
                    if (v308 != 0) {
                        v309 = *(uint32_u *)(v307 + 8);
                        v310 = v308 - 1;
                        v311 = ((v309 >> 16) ^ v309) * 0x85ebca6b;
                        v312 = ((v311 >> 13) ^ v311) * 0xc2b2ae35;
                        v313 = a4->f0x1828_64;
                        v314 = ((v312 >> 16) ^ v312) & v310;
                        v315 = (void *)(v313 + v314 * 104);
                        v316 = *(uint32_u *)v315;
                        if (v316 != v309) {
                            v317 = v316;
                            for (;;) {
                                if (v317 == 0) {
                                    if (a4->f0x1824_32 == v308 * 75 / 100) {
                                        sub_141d83dd0((void *)a4 + 6176, v308 << 1);
                                        goto continue_b144;
                                    }
                                    *(uint32_u *)v315 = v309;
                                    a4->f0x1824_32 = a4->f0x1824_32 + 1;
                                    v313 = a4->f0x1828_64;
                                    v318 = a4->f0x1820_32;
                                    v319 = (uint32_t)(((uint64_t)v315 - v313) >> 3) * 0xc4ec4ec5;
                                    if (v318 == v319) {
                                        v320 = v319;
                                    } else {
                                        v320 = v319;
                                        for (;;) {
                                            if (*(uint32_u *)(v313 + (uint64_t)(uint32_t)v320 * 104) != 0) break;
                                            v321 = (uint32_t)v320 + 1;
                                            if (v318 == v321) {
                                                v320 = v318;
                                                break;
                                            }
                                            v320 = v321;
                                        }
                                    }
                                    *(v256_u *)(v313 + (uint64_t)(uint32_t)v320 * 104 + 72) = v256(0, 0, 0, 0);
                                    goto break_b158;
                                }
                                v314 = ((uint32_t)(((uint64_t)v315 - v313 + 104) >> 3) * 0xc4ec4ec5) & v310;
                                v315 = (void *)(v313 + v314 * 104);
                                v322 = *(uint32_u *)v315;
                                if (v322 == v309) break;
                                v317 = v322;
                            }
                        }
                        if (v308 == (uint32_t)v314) {
                            v320 = v308;
                            break;
                        }
                        for (;;) {
                            v320 = (uint32_t)v314;
                            if (*(uint32_u *)(v313 + v320 * 104) != 0) break;
                            v323 = (uint32_t)v314 + 1;
                            if (v308 == v323) {
                                v320 = v308;
                                goto break_b158;
                            }
                            v314 = v323;
                        }
                        break;
                    }
                    sub_141d83dd0((void *)a4 + 6176, v308 << 1);
                }
            break_b158:
                v324 = (void *)(v313 + (uint64_t)(uint32_t)v320 * 104);
                v298 = v324 + 8;
                *(ptr_u *)v297 = v298;
                v299 = v298->f0x0_64;
                if (v299 > v293 || *(uint64_u *)(v324 + 16) <= v293) goto continue_b129;
            L_b160:
                v325 = v298->f0x18_64;
                v326 = (v293 - v299) / v325;
                v327 = (uint64_t)(v326 >> 5) << 2;
                if (!((*(uint32_u *)(v298->f0x40_64 + v327) >> (v326 & 0x1f)) & 1)) goto continue_b129;
                v328 = v298->f0x26_8;
                v329 = v298->f0x24_16;
                if (v293 != (-v328 & (v328 + (v299 + v329 + v326 * v325) - 1)) - v329) goto continue_b129;
                v330 = (uint32_t)1 << ((uint8_t)v326 & 0x1f);
                v331 = v298->f0x50_64 + v327;
                if ((*(uint32_u *)v331 & v330) != 0) goto continue_b129;
                v332 = atomic_or32(v331, v330);
                v333 = v298->f0x28_64;
                local_70 = v333;
                if (((uint32_t)v333 & 7) == 1) goto continue_b129;
                v334 = (void *)a3->f0x8_64;
                v335 = v334 == NULL;
                if (!v335) {
                    v336 = (void *)a3->f0x0_64;
                    if ((uint64_t)v336 != (uint64_t)v334 + 2048) goto L_b166;
                }
                if (v335) {
                    sub_145086330(a3);
                    v336 = (void *)a3->f0x0_64;
                } else {
                    *(uint64_u *)v334 = 127;
                    sub_145086330(a3);
                    v336 = (void *)a3->f0x0_64;
                }
            L_b166:
                a3->f0x0_64 = (uint64_t)v336 + 16;
                *(uint64_u *)v336 = v293;
                *(uint64_u *)(v336 + 8) = v333;
            } else {
                sub_143e11b30(a4, v293, a3);
                *(uint64_u *)v292 = v293;
            }
        }
    continue_b129:
        v2 = (struct s_143e15ac0_33 *)(v291 >> 1);
        if (v291 > 1) {
            v291 = (uint64_t)v2;
            v292 = v292 + 8;
        } else {
            break;
        }
    }
    return (uint64_t)v2;
}

int8_t sub_143e17740(struct s_143e17740_0 *a1, struct s_143e17740_1 *a2)
{
    uint64_t v1, v3, v4, v5, v7, v8, v9, v10, v11, v12, v14, v17, v18, v19, v21, v22, v28, v29, v30, v35,
        v38, v39, v41, v42, v43, v45, v47, v50, v51, v52, v53, v54, v56, v57, v58, v59, v60, v62, v65,
        v66, v67, v69, v70, v76, v77, v78, v83, v85, v88, v89, v91, v92, v93, v95, v97, v100, v101, v103,
        v104, v105, v106, v108, v111, v112, v113, v115, v116, v122, v123, v124, v129, v132, v133, v135,
        v136, v137, v139, v141, v144, v146, v148, v149, v150, v151, v152, v153, v154, v156, v159, v160,
        v161, v163, v164, v170, v171, v172, v177, v180, v181, v183, v184, v185, v187, v189, v192, v194,
        v195, v197, v198, v199, v200, v201, v202, v203, v205, v208, v209, v210, v212, v219, v220, v221,
        v226, v228, v231, v232, v234, v235, v236, v238, v240, v243, v244, v245, v246, v247, v248, v249,
        v251, v252, v253, v254, v255, v256, v258, v261, v262, v263, v265, v272, v273, v274, v279, v281,
        v284, v285, v287, v288, v289, v291, v293, v296, v297, v298, v299, v300, v301, v302, v304, v307,
        v308, v309, v311, v312, v318, v319, v320, v325, v328, v329, v331, v332, v333, v335, v337, v340;
    struct s_143e17740_33 *v2;
    void *v6, *v15, *v20, *v48, *v55, *v63, *v68, *v98, *v109, *v114, *v142, *v157, *v162, *v190, *v196,
        *v206, *v211, *v241, *v250, *v259, *v264, *v294, *v305, *v310, *v338;
    struct s_143e17740_34 *v13;
    uint32_t v16, v23, v24, v25, v26, v27, v31, v32, v33, v34, v36, v37, v40, v44, v46, v64, v71, v72,
        v73, v74, v75, v79, v80, v81, v82, v84, v86, v87, v90, v94, v96, v102, v110, v117, v118, v119,
        v120, v121, v125, v126, v127, v128, v130, v131, v134, v138, v140, v145, v147, v158, v165, v166,
        v167, v168, v169, v173, v174, v175, v176, v178, v179, v182, v186, v188, v193, v207, v214, v215,
        v216, v217, v218, v222, v223, v224, v225, v227, v229, v230, v233, v237, v239, v260, v267, v268,
        v269, v270, v271, v275, v276, v277, v278, v280, v282, v283, v286, v290, v292, v306, v313, v314,
        v315, v316, v317, v321, v322, v323, v324, v326, v327, v330, v334, v336;
    bool v49, v99, v143, v191, v242, v295, v339;
    struct s_143e17740_37 *v61;
    struct s_143e17740_35 *v107;
    struct s_143e17740_38 *v155;
    struct s_143e17740_39 *v204;
    struct s_143e17740_40 *v213;
    struct s_143e17740_41 *v257;
    struct s_143e17740_42 *v266;
    struct s_143e17740_36 *v303;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    if (__builtin_expect(!!(a1->f0x8_64 == 0), 1)) {
        return 1;
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    local_88 = (uint64_t)&a2->f0x1820_32;
    local_80 = v1 + 4084;
    do {
        sub_145085f20(a1, local_50);
        v2 = *(ptr_u *)local_50;
        if (v2 == NULL) {
            return 1;
        }
        v3 = *(uint64_u *)&local_50[8];
        v4 = (uint64_t)((uint32_t)v3 & 7) - 2;
        if (v4 > 3) continue;
        switch (v4) {
        case 0:
            v5 = (v3 >> 3) & 0xfffffffffffffff;
            if (v5 == 0) continue;
            v6 = (void *)v2 + 8;
            v7 = 0;
            do {
                v8 = (uint64_t)v6 + (v7 << 3);
                v9 = *(uint64_u *)v8;
                if (v9 == 0) goto continue_b16;
                if (a2->f0x50_64 <= v9) goto continue_b16;
                if (a2->f0x48_64 > v9) goto continue_b16;
                v10 = *(uint64_u *)v9;
                if (((uint8_t)v10 & 1) != 0) {
                    *(uint64_u *)v8 = v10 & 0xfffffffffffffff8;
                } else {
                    v11 = *(uint64_u *)&g_14abce178;
                    if (((uint8_t)v10 & 2) != 0) {
                        if (((v11 <= v8) & (v11 + 0x1fffff >= v8)) != 0 || v11 > v8) goto continue_b16;
                        if (v11 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v8) {
                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((v8 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                        }
                    } else {
                        if (v11 <= v9) {
                            if (v11 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v9) {
                                sub_143e11b30(a2, v9, a1);
                                *(uint64_u *)v8 = v9;
                                goto continue_b16;
                            }
                        }
                        if (a2->f0x18d0_64 > v9 || a2->f0x18d8_64 <= v9) goto continue_b16;
                        v12 = (uint64_t)a2 + ((int64_t)*(int32_u *)local_80 << 3) + 6112;
                        v13 = *(ptr_u *)v12;
                        if (v13 != NULL) {
                            v14 = v13->f0x0_64;
                            if (v14 <= v9 && v13->f0x8_64 > v9) goto L_b50;
                        }
                        v15 = (void *)a2->f0x1838_64;
                        v16 = a2->f0x1834_32;
                        if (v16 == 0) {
                            v17 = (uint64_t)v15;
                        } else {
                            v18 = v16;
                            v17 = (uint64_t)v15;
                            do {
                                v19 = v18 >> 1;
                                v20 = (void *)(v17 + (v19 << 4));
                                v21 = *(uint64_u *)v20;
                                v18 = v21 > v9 ? v19 : ~v19 + v18;
                                v17 = v21 <= v9 ? (uint64_t)v20 + 16 : v17;
                            } while ((int64_t)v18 > 0);
                        }
                        v22 = v17 == ((uint64_t)v16 << 4) + (uint64_t)v15 ? ((uint64_t)(v16 - 1) << 4) + (uint64_t)v15 : v17 - 16;
                        for (;;) {
                        continue_b31:
                            v23 = *(uint32_u *)local_88;
                            if (v23 == 0) {
                                sub_141d83dd0(local_88, v23 << 1);
                            } else {
                                v24 = *(uint32_u *)(v22 + 8);
                                v26 = ((v24 >> 16) ^ v24) * 0x85ebca6b;
                                v25 = v23 - 1;
                                v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
                                v29 = ((v27 >> 16) ^ v27) & v25;
                                v28 = a2->f0x1828_64;
                                v30 = v28 + v29 * 104;
                                v31 = *(uint32_u *)v30;
                                if (v31 != v24) {
                                    v32 = v31;
                                    for (;;) {
                                        if (__builtin_expect(!!(v32 == 0), 1)) {
                                            if (a2->f0x1824_32 == v23 * 75 / 100) {
                                                sub_141d83dd0(local_88, v23 << 1);
                                                goto continue_b31;
                                            }
                                            *(uint32_u *)v30 = v24;
                                            a2->f0x1824_32 = a2->f0x1824_32 + 1;
                                            v28 = a2->f0x1828_64;
                                            v33 = a2->f0x1820_32;
                                            v34 = (uint32_t)((v30 - v28) >> 3) * 0xc4ec4ec5;
                                            if (v33 == v34) {
                                                v35 = v34;
                                            } else {
                                                v35 = v34;
                                                for (;;) {
                                                    if (*(uint32_u *)(v28 + (uint64_t)(uint32_t)v35 * 104) != 0) break;
                                                    v36 = (uint32_t)v35 + 1;
                                                    if (v33 == v36) {
                                                        v35 = v33;
                                                        break;
                                                    }
                                                    v35 = v36;
                                                }
                                            }
                                            *(v256_u *)(v28 + (uint64_t)(uint32_t)v35 * 104 + 72) = v256(0, 0, 0, 0);
                                            goto break_b48;
                                        }
                                        v29 = ((uint32_t)((v30 - v28 + 104) >> 3) * 0xc4ec4ec5) & v25;
                                        v30 = v28 + v29 * 104;
                                        v37 = *(uint32_u *)v30;
                                        if (v37 == v24) break;
                                        v32 = v37;
                                    }
                                }
                                for (;;) {
                                    if (__builtin_expect(!!(v23 == (uint32_t)v29), 1)) {
                                        v35 = v23;
                                        goto break_b48;
                                    }
                                    v35 = (uint32_t)v29;
                                    if (*(uint32_u *)(v28 + v35 * 104) != 0) goto break_b48;
                                    v29 = (uint32_t)v29 + 1;
                                }
                            }
                        }
                    break_b48:
                        v38 = v28 + (uint64_t)(uint32_t)v35 * 104;
                        v13 = (struct s_143e17740_34 *)(v38 + 8);
                        *(ptr_u *)v12 = v13;
                        v14 = v13->f0x0_64;
                        if (v14 > v9 || *(uint64_u *)(v38 + 16) <= v9) goto continue_b16;
                    L_b50:
                        v39 = v13->f0x18_64;
                        v40 = (v9 - v14) / v39;
                        v41 = (uint64_t)(v40 >> 5) << 2;
                        if (!((*(uint32_u *)(v13->f0x40_64 + v41) >> (v40 & 0x1f)) & 1)) goto continue_b16;
                        v42 = v13->f0x26_8;
                        v43 = v13->f0x24_16;
                        if (v9 != (-v42 & (v42 + (v14 + v43 + v40 * v39) - 1)) - v43) goto continue_b16;
                        v44 = (uint32_t)1 << ((uint8_t)v40 & 0x1f);
                        v45 = v13->f0x50_64 + v41;
                        if ((*(uint32_u *)v45 & v44) != 0) goto continue_b16;
                        v46 = atomic_or32(v45, v44);
                        v47 = v13->f0x28_64;
                        if (((uint32_t)v47 & 7) == 1) goto continue_b16;
                        v48 = (void *)a1->f0x8_64;
                        v49 = v48 == NULL;
                        if (!v49) {
                            v50 = a1->f0x0_64;
                            if (v50 != (uint64_t)v48 + 2048) goto L_b56;
                        }
                        if (v49) {
                            sub_145086330(a1);
                            v50 = a1->f0x0_64;
                        } else {
                            *(uint64_u *)v48 = 127;
                            sub_145086330(a1);
                            v50 = a1->f0x0_64;
                        }
                    L_b56:
                        a1->f0x0_64 = v50 + 16;
                        *(uint64_u *)v50 = v9;
                        *(uint64_u *)(v50 + 8) = v47;
                    }
                }
            continue_b16:
                v7 = v7 + 1;
            } while (v7 != v5);
            continue;
        case 1:
            v51 = 1;
            break;
        case 2:
            v52 = ((uint32_t)v3 >> 16) & 0x3ff;
            v53 = (v3 >> 26) & 0x3ff;
            v54 = sub_1406e0920(v3);
            if (v52 > v53) continue;
            v55 = (void *)v2 + 8;
            for (;;) {
                if (!((*(uint64_u *)(v54 + (v52 >> 6 << 3)) >> (v52 & 0x3f)) & 1)) goto continue_b187;
                v56 = (uint64_t)v55 + (v52 << 3);
                v57 = *(uint64_u *)v56;
                if (v57 == 0) goto continue_b187;
                if (a2->f0x50_64 <= v57) goto continue_b187;
                if (a2->f0x48_64 > v57) goto continue_b187;
                v58 = *(uint64_u *)v57;
                if (((uint8_t)v58 & 1) != 0) {
                    *(uint64_u *)v56 = v58 & 0xfffffffffffffff8;
                } else {
                    v59 = *(uint64_u *)&g_14abce178;
                    if (((uint8_t)v58 & 2) != 0) {
                        if (((v59 <= v56) & (v59 + 0x1fffff >= v56)) == 0 && v59 <= v56 && v59 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v56) {
                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((v56 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                        }
                    } else if (v59 > v57 || v59 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= v57) {
                        if (a2->f0x18d0_64 > v57 || a2->f0x18d8_64 <= v57) goto continue_b187;
                        v60 = *(int32_u *)local_80;
                        v61 = *(ptr_u *)((void *)a2 + (v60 << 3) + 6112);
                        if (v61 != NULL) {
                            v62 = v61->f0x0_64;
                            if (v62 <= v57 && v61->f0x8_64 > v57) goto L_b218;
                        }
                        local_78 = v60;
                        v63 = (void *)a2->f0x1838_64;
                        v64 = a2->f0x1834_32;
                        if (v64 == 0) {
                            v65 = (uint64_t)v63;
                        } else {
                            v66 = v64;
                            v65 = (uint64_t)v63;
                            do {
                                v67 = v66 >> 1;
                                v68 = (void *)(v65 + (v67 << 4));
                                v69 = *(uint64_u *)v68;
                                v66 = v69 > v57 ? v67 : ~v67 + v66;
                                v65 = v69 <= v57 ? (uint64_t)v68 + 16 : v65;
                            } while ((int64_t)v66 > 0);
                        }
                        v70 = v65 == ((uint64_t)v64 << 4) + (uint64_t)v63 ? ((uint64_t)(v64 - 1) << 4) + (uint64_t)v63 : v65 - 16;
                        for (;;) {
                        continue_b202:
                            v71 = *(uint32_u *)local_88;
                            if (v71 != 0) {
                                v72 = *(uint32_u *)(v70 + 8);
                                v73 = v71 - 1;
                                v74 = ((v72 >> 16) ^ v72) * 0x85ebca6b;
                                v75 = ((v74 >> 13) ^ v74) * 0xc2b2ae35;
                                v76 = a2->f0x1828_64;
                                v77 = ((v75 >> 16) ^ v75) & v73;
                                v78 = v76 + v77 * 104;
                                v79 = *(uint32_u *)v78;
                                if (v79 != v72) {
                                    v80 = v79;
                                    for (;;) {
                                        if (__builtin_expect(!!(v80 == 0), 1)) {
                                            if (__builtin_expect(!!(a2->f0x1824_32 == v71 * 75 / 100), 0)) {
                                                sub_141d83dd0(local_88, v71 << 1);
                                                goto continue_b202;
                                            }
                                            *(uint32_u *)v78 = v72;
                                            a2->f0x1824_32 = a2->f0x1824_32 + 1;
                                            v76 = a2->f0x1828_64;
                                            v81 = a2->f0x1820_32;
                                            v82 = (uint32_t)((v78 - v76) >> 3) * 0xc4ec4ec5;
                                            if (v81 == v82) {
                                                v83 = v82;
                                            } else {
                                                v83 = v82;
                                                for (;;) {
                                                    if (*(uint32_u *)(v76 + (uint64_t)(uint32_t)v83 * 104) != 0) break;
                                                    v84 = (uint32_t)v83 + 1;
                                                    if (v81 == v84) {
                                                        v83 = v81;
                                                        break;
                                                    }
                                                    v83 = v84;
                                                }
                                            }
                                            *(v256_u *)(v76 + (uint64_t)(uint32_t)v83 * 104 + 72) = v256(0, 0, 0, 0);
                                            v85 = local_78;
                                            goto break_b216;
                                        }
                                        v77 = ((uint32_t)((v78 - v76 + 104) >> 3) * 0xc4ec4ec5) & v73;
                                        v78 = v76 + v77 * 104;
                                        v86 = *(uint32_u *)v78;
                                        if (v86 == v72) break;
                                        v80 = v86;
                                    }
                                }
                                if (v71 == (uint32_t)v77) {
                                    v83 = v71;
                                    v85 = local_78;
                                    break;
                                }
                                v85 = local_78;
                                for (;;) {
                                    v83 = (uint32_t)v77;
                                    if (*(uint32_u *)(v76 + v83 * 104) != 0) break;
                                    v87 = (uint32_t)v77 + 1;
                                    if (v71 == v87) {
                                        v83 = v71;
                                        goto break_b216;
                                    }
                                    v77 = v87;
                                }
                                break;
                            }
                            sub_141d83dd0(local_88, v71 << 1);
                        }
                    break_b216:
                        v88 = v76 + (uint64_t)(uint32_t)v83 * 104;
                        v61 = (struct s_143e17740_37 *)(v88 + 8);
                        *(ptr_u *)((void *)a2 + (v85 << 3) + 6112) = v61;
                        v62 = v61->f0x0_64;
                        if (v62 > v57 || *(uint64_u *)(v88 + 16) <= v57) goto continue_b187;
                    L_b218:
                        v89 = v61->f0x18_64;
                        v90 = (v57 - v62) / v89;
                        v91 = (uint64_t)(v90 >> 5) << 2;
                        if (!((*(uint32_u *)(v61->f0x40_64 + v91) >> (v90 & 0x1f)) & 1)) goto continue_b187;
                        v92 = v61->f0x26_8;
                        v93 = v61->f0x24_16;
                        if (v57 != (-v92 & (v92 + (v62 + v93 + v90 * v89) - 1)) - v93) goto continue_b187;
                        v94 = (uint32_t)1 << ((uint8_t)v90 & 0x1f);
                        v95 = v61->f0x50_64 + v91;
                        if ((*(uint32_u *)v95 & v94) != 0) goto continue_b187;
                        v96 = atomic_or32(v95, v94);
                        v97 = v61->f0x28_64;
                        if (((uint32_t)v97 & 7) == 1) goto continue_b187;
                        v98 = (void *)a1->f0x8_64;
                        v99 = v98 == NULL;
                        if (!v99) {
                            v100 = a1->f0x0_64;
                            if (v100 != (uint64_t)v98 + 2048) goto L_b224;
                        }
                        if (v99) {
                            sub_145086330(a1);
                            v100 = a1->f0x0_64;
                        } else {
                            *(uint64_u *)v98 = 127;
                            sub_145086330(a1);
                            v100 = a1->f0x0_64;
                        }
                    L_b224:
                        a1->f0x0_64 = v100 + 16;
                        *(uint64_u *)v100 = v57;
                        *(uint64_u *)(v100 + 8) = v97;
                    } else {
                        sub_143e11b30(a2, v57, a1);
                        *(uint64_u *)v56 = v57;
                    }
                }
            continue_b187:
                if (__builtin_expect(!!(v52 != v53), 0)) {
                    v52 = v52 + 1;
                } else {
                    break;
                }
            }
            continue;
        case 3:
            if (__builtin_expect(!!(((uint32_t)v3 & 0xff8) != 0), 0)) {
                v51 = 3;
                break;
            }
            if (__builtin_expect(!!((v2->f0x14_8 & 1) != 0), 1)) {
                if (v2->f0x8_32 == 0) continue;
                v101 = (uint64_t)v2 + 40;
                v102 = 0;
                do {
                    v103 = *(uint64_u *)v101;
                    if (v103 == 0) goto continue_b76;
                    if (a2->f0x50_64 <= v103) goto continue_b76;
                    if (a2->f0x48_64 > v103) goto continue_b76;
                    v104 = *(uint64_u *)v103;
                    if (__builtin_expect(!!(((uint8_t)v104 & 1) != 0), 0)) {
                        *(uint64_u *)v101 = v104 & 0xfffffffffffffff8;
                    } else {
                        v105 = *(uint64_u *)&g_14abce178;
                        if (((uint8_t)v104 & 2) != 0) {
                            if (((v105 <= v101) & (v105 + 0x1fffff >= v101)) != 0 || v105 > v101) goto continue_b76;
                            if (v105 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v101) {
                                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((v101 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                            }
                        } else {
                            if (__builtin_expect(!!(v105 <= v103), 1)) {
                                if (__builtin_expect(!!(v105 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v103), 1)) {
                                    sub_143e11b30(a2, v103, a1);
                                    *(uint64_u *)v101 = v103;
                                    goto continue_b76;
                                }
                            }
                            if (a2->f0x18d0_64 > v103 || a2->f0x18d8_64 <= v103) goto continue_b76;
                            v106 = (uint64_t)a2 + ((int64_t)*(int32_u *)local_80 << 3) + 6112;
                            v107 = *(ptr_u *)v106;
                            if (v107 != NULL) {
                                v108 = v107->f0x0_64;
                                if (v108 <= v103 && v107->f0x8_64 > v103) goto L_b110;
                            }
                            v109 = (void *)a2->f0x1838_64;
                            v110 = a2->f0x1834_32;
                            if (v110 == 0) {
                                v111 = (uint64_t)v109;
                            } else {
                                v112 = v110;
                                v111 = (uint64_t)v109;
                                do {
                                    v113 = v112 >> 1;
                                    v114 = (void *)(v111 + (v113 << 4));
                                    v115 = *(uint64_u *)v114;
                                    v112 = v115 > v103 ? v113 : ~v113 + v112;
                                    v111 = v115 <= v103 ? (uint64_t)v114 + 16 : v111;
                                } while ((int64_t)v112 > 0);
                            }
                            v116 = v111 == ((uint64_t)v110 << 4) + (uint64_t)v109 ? ((uint64_t)(v110 - 1) << 4) + (uint64_t)v109 : v111 - 16;
                            for (;;) {
                            continue_b91:
                                v117 = *(uint32_u *)local_88;
                                if (v117 == 0) {
                                    sub_141d83dd0(local_88, v117 << 1);
                                } else {
                                    v118 = *(uint32_u *)(v116 + 8);
                                    v119 = v117 - 1;
                                    v120 = ((v118 >> 16) ^ v118) * 0x85ebca6b;
                                    v121 = ((v120 >> 13) ^ v120) * 0xc2b2ae35;
                                    v122 = a2->f0x1828_64;
                                    v123 = ((v121 >> 16) ^ v121) & v119;
                                    v124 = v122 + v123 * 104;
                                    v125 = *(uint32_u *)v124;
                                    if (v125 != v118) {
                                        v126 = v125;
                                        for (;;) {
                                            if (__builtin_expect(!!(v126 == 0), 1)) {
                                                if (__builtin_expect(!!(a2->f0x1824_32 == v117 * 75 / 100), 0)) {
                                                    sub_141d83dd0(local_88, v117 << 1);
                                                    goto continue_b91;
                                                }
                                                *(uint32_u *)v124 = v118;
                                                a2->f0x1824_32 = a2->f0x1824_32 + 1;
                                                v122 = a2->f0x1828_64;
                                                v127 = a2->f0x1820_32;
                                                v128 = (uint32_t)((v124 - v122) >> 3) * 0xc4ec4ec5;
                                                if (v127 == v128) {
                                                    v129 = v128;
                                                } else {
                                                    v129 = v128;
                                                    for (;;) {
                                                        if (*(uint32_u *)(v122 + (uint64_t)(uint32_t)v129 * 104) != 0) break;
                                                        v130 = (uint32_t)v129 + 1;
                                                        if (v127 == v130) {
                                                            v129 = v127;
                                                            break;
                                                        }
                                                        v129 = v130;
                                                    }
                                                }
                                                *(v256_u *)(v122 + (uint64_t)(uint32_t)v129 * 104 + 72) = v256(0, 0, 0, 0);
                                                goto break_b108;
                                            }
                                            v123 = ((uint32_t)((v124 - v122 + 104) >> 3) * 0xc4ec4ec5) & v119;
                                            v124 = v122 + v123 * 104;
                                            v131 = *(uint32_u *)v124;
                                            if (v131 == v118) break;
                                            v126 = v131;
                                        }
                                    }
                                    for (;;) {
                                        if (v117 == (uint32_t)v123) {
                                            v129 = v117;
                                            goto break_b108;
                                        }
                                        v129 = (uint32_t)v123;
                                        if (*(uint32_u *)(v122 + v129 * 104) != 0) goto break_b108;
                                        v123 = (uint32_t)v123 + 1;
                                    }
                                }
                            }
                        break_b108:
                            v132 = v122 + (uint64_t)(uint32_t)v129 * 104;
                            v107 = (struct s_143e17740_35 *)(v132 + 8);
                            *(ptr_u *)v106 = v107;
                            v108 = v107->f0x0_64;
                            if (v108 > v103 || *(uint64_u *)(v132 + 16) <= v103) goto continue_b76;
                        L_b110:
                            v133 = v107->f0x18_64;
                            v134 = (v103 - v108) / v133;
                            v135 = (uint64_t)(v134 >> 5) << 2;
                            if (!((*(uint32_u *)(v107->f0x40_64 + v135) >> (v134 & 0x1f)) & 1)) goto continue_b76;
                            v136 = v107->f0x26_8;
                            v137 = v107->f0x24_16;
                            if (v103 != (-v136 & (v136 + (v108 + v137 + v134 * v133) - 1)) - v137) goto continue_b76;
                            v138 = (uint32_t)1 << ((uint8_t)v134 & 0x1f);
                            v139 = v107->f0x50_64 + v135;
                            if ((*(uint32_u *)v139 & v138) != 0) goto continue_b76;
                            v140 = atomic_or32(v139, v138);
                            v141 = v107->f0x28_64;
                            if (((uint32_t)v141 & 7) == 1) goto continue_b76;
                            v142 = (void *)a1->f0x8_64;
                            v143 = v142 == NULL;
                            if (!v143) {
                                v144 = a1->f0x0_64;
                                if (v144 != (uint64_t)v142 + 2048) goto L_b116;
                            }
                            if (v143) {
                                sub_145086330(a1);
                                v144 = a1->f0x0_64;
                            } else {
                                *(uint64_u *)v142 = 127;
                                sub_145086330(a1);
                                v144 = a1->f0x0_64;
                            }
                        L_b116:
                            a1->f0x0_64 = v144 + 16;
                            *(uint64_u *)v144 = v103;
                            *(uint64_u *)(v144 + 8) = v141;
                        }
                    }
                continue_b76:
                    v145 = v102 + 1;
                    v101 = v101 + 8;
                    v102 = v145;
                } while (v102 < v2->f0x8_32);
                continue;
            }
            v146 = v2->f0x18_64;
            v147 = (uint32_t)v146 & 7;
            if (v147 != 4) {
                if (v147 != 3) {
                    if (v147 != 2) continue;
                    v148 = ((v146 >> 3) & 0xfffffffffffffff) * v2->f0x8_32;
                    if (v148 == 0) continue;
                    v149 = (uint64_t)v2 + (v148 << 3) + 40;
                    v150 = (uint64_t)v2 + 40;
                    do {
                        v151 = *(uint64_u *)v150;
                        if (v151 == 0) goto continue_b248;
                        if (a2->f0x50_64 <= v151) goto continue_b248;
                        if (a2->f0x48_64 > v151) goto continue_b248;
                        v152 = *(uint64_u *)v151;
                        if (((uint8_t)v152 & 1) != 0) {
                            *(uint64_u *)v150 = v152 & 0xfffffffffffffff8;
                        } else {
                            v153 = *(uint64_u *)&g_14abce178;
                            if (((uint8_t)v152 & 2) != 0) {
                                if (((v153 <= v150) & (v153 + 0x1fffff >= v150)) != 0 || v153 > v150) goto continue_b248;
                                if (v153 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v150) {
                                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((v150 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                                }
                            } else {
                                if (v153 <= v151) {
                                    if (v153 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v151) {
                                        sub_143e11b30(a2, v151, a1);
                                        *(uint64_u *)v150 = v151;
                                        goto continue_b248;
                                    }
                                }
                                if (a2->f0x18d0_64 > v151 || a2->f0x18d8_64 <= v151) goto continue_b248;
                                v154 = (uint64_t)a2 + ((int64_t)*(int32_u *)local_80 << 3) + 6112;
                                v155 = *(ptr_u *)v154;
                                if (v155 != NULL) {
                                    v156 = v155->f0x0_64;
                                    if (v156 <= v151 && v155->f0x8_64 > v151) goto L_b282;
                                }
                                v157 = (void *)a2->f0x1838_64;
                                v158 = a2->f0x1834_32;
                                if (v158 == 0) {
                                    v159 = (uint64_t)v157;
                                } else {
                                    v160 = v158;
                                    v159 = (uint64_t)v157;
                                    do {
                                        v161 = v160 >> 1;
                                        v162 = (void *)(v159 + (v161 << 4));
                                        v163 = *(uint64_u *)v162;
                                        v160 = v163 > v151 ? v161 : ~v161 + v160;
                                        v159 = v163 <= v151 ? (uint64_t)v162 + 16 : v159;
                                    } while ((int64_t)v160 > 0);
                                }
                                v164 = v159 == ((uint64_t)v158 << 4) + (uint64_t)v157 ? ((uint64_t)(v158 - 1) << 4) + (uint64_t)v157 : v159 - 16;
                                for (;;) {
                                continue_b263:
                                    v165 = *(uint32_u *)local_88;
                                    if (v165 == 0) {
                                        sub_141d83dd0(local_88, v165 << 1);
                                    } else {
                                        v166 = *(uint32_u *)(v164 + 8);
                                        v167 = v165 - 1;
                                        v168 = ((v166 >> 16) ^ v166) * 0x85ebca6b;
                                        v169 = ((v168 >> 13) ^ v168) * 0xc2b2ae35;
                                        v170 = a2->f0x1828_64;
                                        v171 = ((v169 >> 16) ^ v169) & v167;
                                        v172 = v170 + v171 * 104;
                                        v173 = *(uint32_u *)v172;
                                        if (v173 != v166) {
                                            v174 = v173;
                                            for (;;) {
                                                if (__builtin_expect(!!(v174 == 0), 1)) {
                                                    if (a2->f0x1824_32 == v165 * 75 / 100) {
                                                        sub_141d83dd0(local_88, v165 << 1);
                                                        goto continue_b263;
                                                    }
                                                    *(uint32_u *)v172 = v166;
                                                    a2->f0x1824_32 = a2->f0x1824_32 + 1;
                                                    v170 = a2->f0x1828_64;
                                                    v175 = a2->f0x1820_32;
                                                    v176 = (uint32_t)((v172 - v170) >> 3) * 0xc4ec4ec5;
                                                    if (v175 == v176) {
                                                        v177 = v176;
                                                    } else {
                                                        v177 = v176;
                                                        for (;;) {
                                                            if (*(uint32_u *)(v170 + (uint64_t)(uint32_t)v177 * 104) != 0) break;
                                                            v178 = (uint32_t)v177 + 1;
                                                            if (v175 == v178) {
                                                                v177 = v175;
                                                                break;
                                                            }
                                                            v177 = v178;
                                                        }
                                                    }
                                                    *(v256_u *)(v170 + (uint64_t)(uint32_t)v177 * 104 + 72) = v256(0, 0, 0, 0);
                                                    goto break_b280;
                                                }
                                                v171 = ((uint32_t)((v172 - v170 + 104) >> 3) * 0xc4ec4ec5) & v167;
                                                v172 = v170 + v171 * 104;
                                                v179 = *(uint32_u *)v172;
                                                if (v179 == v166) break;
                                                v174 = v179;
                                            }
                                        }
                                        for (;;) {
                                            if (__builtin_expect(!!(v165 == (uint32_t)v171), 1)) {
                                                v177 = v165;
                                                goto break_b280;
                                            }
                                            v177 = (uint32_t)v171;
                                            if (*(uint32_u *)(v170 + v177 * 104) != 0) goto break_b280;
                                            v171 = (uint32_t)v171 + 1;
                                        }
                                    }
                                }
                            break_b280:
                                v180 = v170 + (uint64_t)(uint32_t)v177 * 104;
                                v155 = (struct s_143e17740_38 *)(v180 + 8);
                                *(ptr_u *)v154 = v155;
                                v156 = v155->f0x0_64;
                                if (v156 > v151 || *(uint64_u *)(v180 + 16) <= v151) goto continue_b248;
                            L_b282:
                                v181 = v155->f0x18_64;
                                v182 = (v151 - v156) / v181;
                                v183 = (uint64_t)(v182 >> 5) << 2;
                                if (!((*(uint32_u *)(v155->f0x40_64 + v183) >> (v182 & 0x1f)) & 1)) goto continue_b248;
                                v184 = v155->f0x26_8;
                                v185 = v155->f0x24_16;
                                if (v151 != (-v184 & (v184 + (v156 + v185 + v182 * v181) - 1)) - v185) goto continue_b248;
                                v186 = (uint32_t)1 << ((uint8_t)v182 & 0x1f);
                                v187 = v155->f0x50_64 + v183;
                                if ((*(uint32_u *)v187 & v186) != 0) goto continue_b248;
                                v188 = atomic_or32(v187, v186);
                                v189 = v155->f0x28_64;
                                if (((uint32_t)v189 & 7) == 1) goto continue_b248;
                                v190 = (void *)a1->f0x8_64;
                                v191 = v190 == NULL;
                                if (!v191) {
                                    v192 = a1->f0x0_64;
                                    if (v192 != (uint64_t)v190 + 2048) goto L_b288;
                                }
                                if (v191) {
                                    sub_145086330(a1);
                                    v192 = a1->f0x0_64;
                                } else {
                                    *(uint64_u *)v190 = 127;
                                    sub_145086330(a1);
                                    v192 = a1->f0x0_64;
                                }
                            L_b288:
                                a1->f0x0_64 = v192 + 16;
                                *(uint64_u *)v192 = v151;
                                *(uint64_u *)(v192 + 8) = v189;
                            }
                        }
                    continue_b248:
                        v150 = v150 + 8;
                    } while (v150 != v149);
                    continue;
                }
                v193 = ((uint32_t)v146 >> 3) & 0x1ff;
                v194 = v2->f0x8_32 * (uint64_t)v193;
                if (v194 == 0) continue;
                v195 = (v146 >> 12) & 0x7ffffffffffff;
                local_78 = v195;
                if (((v193 == 0) | (v195 == 0)) != 0) continue;
                local_60 = (uint64_t)v2 + (v194 << 3) + 40;
                v196 = (void *)v2 + 40;
                do {
                    v197 = local_78;
                    v198 = 0;
                    do {
                        if (((uint8_t)v197 & 1) != 0) {
                            v199 = (uint64_t)v196 + (v198 << 3);
                            v200 = *(uint64_u *)v199;
                            if (v200 != 0) {
                                if (a2->f0x50_64 > v200) {
                                    if (a2->f0x48_64 <= v200) {
                                        v201 = *(uint64_u *)v200;
                                        if (((uint8_t)v201 & 1) != 0) {
                                            *(uint64_u *)v199 = v201 & 0xfffffffffffffff8;
                                        } else {
                                            v202 = *(uint64_u *)&g_14abce178;
                                            if (((uint8_t)v201 & 2) != 0) {
                                                if (((v202 <= v199) & (v202 + 0x1fffff >= v199)) == 0 && v202 <= v199) {
                                                    if (v202 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v199) {
                                                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((v199 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                                                    }
                                                }
                                            } else {
                                                if (v202 <= v200) {
                                                    if (v202 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v200) {
                                                        sub_143e11b30(a2, v200, a1);
                                                        *(uint64_u *)v199 = v200;
                                                        goto L_b306;
                                                    }
                                                }
                                                if (a2->f0x18d0_64 <= v200 && a2->f0x18d8_64 > v200) {
                                                    v203 = *(int32_u *)local_80;
                                                    v204 = *(ptr_u *)((void *)a2 + (v203 << 3) + 6112);
                                                    if (v204 != NULL) {
                                                        v205 = v204->f0x0_64;
                                                        if (v205 <= v200 && v204->f0x8_64 > v200) goto L_b337;
                                                    }
                                                    local_68 = v203;
                                                    v206 = (void *)a2->f0x1838_64;
                                                    v207 = a2->f0x1834_32;
                                                    if (v207 == 0) {
                                                        v208 = (uint64_t)v206;
                                                    } else {
                                                        v209 = v207;
                                                        v208 = (uint64_t)v206;
                                                        do {
                                                            v210 = v209 >> 1;
                                                            v211 = (void *)(v208 + (v210 << 4));
                                                            v212 = *(uint64_u *)v211;
                                                            v209 = v212 > v200 ? v210 : ~v210 + v209;
                                                            v208 = v212 <= v200 ? (uint64_t)v211 + 16 : v208;
                                                        } while ((int64_t)v209 > 0);
                                                    }
                                                    v213 = (struct s_143e17740_40 *)(v208 == ((uint64_t)v207 << 4) + (uint64_t)v206 ? ((uint64_t)(v207 - 1) << 4) + (uint64_t)v206 : v208 - 16);
                                                    for (;;) {
                                                    continue_b321:
                                                        v214 = *(uint32_u *)local_88;
                                                        if (v214 != 0) {
                                                            v215 = v213->f0x8_32;
                                                            v216 = v214 - 1;
                                                            v217 = ((v215 >> 16) ^ v215) * 0x85ebca6b;
                                                            v218 = ((v217 >> 13) ^ v217) * 0xc2b2ae35;
                                                            v219 = a2->f0x1828_64;
                                                            v220 = ((v218 >> 16) ^ v218) & v216;
                                                            v221 = v219 + v220 * 104;
                                                            v222 = *(uint32_u *)v221;
                                                            if (__builtin_expect(!!(v222 != v215), 0)) {
                                                                local_70 = (uint64_t)v213;
                                                                v223 = v222;
                                                                for (;;) {
                                                                    if (v223 == 0) {
                                                                        if (a2->f0x1824_32 == v214 * 75 / 100) {
                                                                            v213 = (struct s_143e17740_40 *)local_70;
                                                                            sub_141d83dd0(local_88, v214 << 1);
                                                                            goto continue_b321;
                                                                        }
                                                                        *(uint32_u *)v221 = v215;
                                                                        a2->f0x1824_32 = a2->f0x1824_32 + 1;
                                                                        v219 = a2->f0x1828_64;
                                                                        v224 = a2->f0x1820_32;
                                                                        v225 = (uint32_t)((v221 - v219) >> 3) * 0xc4ec4ec5;
                                                                        if (v224 == v225) {
                                                                            v226 = v225;
                                                                        } else {
                                                                            v226 = v225;
                                                                            for (;;) {
                                                                                if (*(uint32_u *)(v219 + (uint64_t)(uint32_t)v226 * 104) != 0) break;
                                                                                v227 = (uint32_t)v226 + 1;
                                                                                if (v224 == v227) {
                                                                                    v226 = v224;
                                                                                    break;
                                                                                }
                                                                                v226 = v227;
                                                                            }
                                                                        }
                                                                        *(v256_u *)(v219 + (uint64_t)(uint32_t)v226 * 104 + 72) = v256(0, 0, 0, 0);
                                                                        v228 = local_68;
                                                                        goto break_b335;
                                                                    }
                                                                    v220 = ((uint32_t)((v221 - v219 + 104) >> 3) * 0xc4ec4ec5) & v216;
                                                                    v221 = v219 + v220 * 104;
                                                                    v229 = *(uint32_u *)v221;
                                                                    if (v229 == v215) break;
                                                                    v223 = v229;
                                                                }
                                                            }
                                                            if (v214 == (uint32_t)v220) {
                                                                v226 = v214;
                                                                v228 = local_68;
                                                                break;
                                                            }
                                                            v228 = local_68;
                                                            for (;;) {
                                                                v226 = (uint32_t)v220;
                                                                if (*(uint32_u *)(v219 + v226 * 104) != 0) break;
                                                                v230 = (uint32_t)v220 + 1;
                                                                if (v214 == v230) {
                                                                    v226 = v214;
                                                                    goto break_b335;
                                                                }
                                                                v220 = v230;
                                                            }
                                                            break;
                                                        }
                                                        sub_141d83dd0(local_88, v214 << 1);
                                                    }
                                                break_b335:
                                                    v231 = v219 + (uint64_t)(uint32_t)v226 * 104;
                                                    v204 = (struct s_143e17740_39 *)(v231 + 8);
                                                    *(ptr_u *)((void *)a2 + (v228 << 3) + 6112) = v204;
                                                    v205 = v204->f0x0_64;
                                                    if (v205 > v200 || *(uint64_u *)(v231 + 16) <= v200) goto L_b306;
                                                L_b337:
                                                    v232 = v204->f0x18_64;
                                                    v233 = (v200 - v205) / v232;
                                                    v234 = (uint64_t)(v233 >> 5) << 2;
                                                    if ((*(uint32_u *)(v204->f0x40_64 + v234) >> (v233 & 0x1f)) & 1) {
                                                        v235 = v204->f0x26_8;
                                                        v236 = v204->f0x24_16;
                                                        if (v200 == (-v235 & (v235 + (v205 + v236 + v233 * v232) - 1)) - v236) {
                                                            v237 = (uint32_t)1 << ((uint8_t)v233 & 0x1f);
                                                            v238 = v204->f0x50_64 + v234;
                                                            if ((*(uint32_u *)v238 & v237) == 0) {
                                                                v239 = atomic_or32(v238, v237);
                                                                v240 = v204->f0x28_64;
                                                                if (((uint32_t)v240 & 7) != 1) {
                                                                    v241 = (void *)a1->f0x8_64;
                                                                    v242 = v241 == NULL;
                                                                    if (!v242) {
                                                                        v243 = a1->f0x0_64;
                                                                        if (v243 != (uint64_t)v241 + 2048) goto L_b343;
                                                                    }
                                                                    if (v242) {
                                                                        sub_145086330(a1);
                                                                        v243 = a1->f0x0_64;
                                                                    } else {
                                                                        *(uint64_u *)v241 = 127;
                                                                        sub_145086330(a1);
                                                                        v243 = a1->f0x0_64;
                                                                    }
                                                                L_b343:
                                                                    a1->f0x0_64 = v243 + 16;
                                                                    *(uint64_u *)v243 = v200;
                                                                    *(uint64_u *)(v243 + 8) = v240;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    L_b306:
                        if (v197 < 2) break;
                        v198 = v198 + 1;
                        v197 = v197 >> 1;
                    } while (v198 < v193);
                    v196 = v196 + ((uint64_t)v193 << 3);
                } while ((uint64_t)v196 != local_60);
                continue;
            }
            v244 = ((uint32_t)v146 >> 3) & 0x1fff;
            v245 = ((uint32_t)v146 >> 16) & 0x3ff;
            v246 = (v146 >> 26) & 0x3ff;
            v247 = ((uint64_t (*)(FD_ANYARGS))sub_1406e0920)(v146, 16);
            v248 = v2->f0x8_32;
            local_78 = v244;
            local_60 = v245;
            v249 = v248 * v244;
            if (((v245 > v246) | (v249 == 0)) != 0) continue;
            local_68 = (uint64_t)v2 + (v249 << 3) + 40;
            v250 = (void *)v2 + 40;
            do {
                v251 = local_60;
                for (;;) {
                    if (!((*(uint64_u *)(v247 + (v251 >> 6 << 3)) >> (v251 & 0x3f)) & 1)) goto continue_b368;
                    v252 = (uint64_t)v250 + (v251 << 3);
                    v253 = *(uint64_u *)v252;
                    if (v253 == 0) goto continue_b368;
                    if (a2->f0x50_64 <= v253) goto continue_b368;
                    if (a2->f0x48_64 > v253) goto continue_b368;
                    v254 = *(uint64_u *)v253;
                    if (((uint8_t)v254 & 1) != 0) {
                        *(uint64_u *)v252 = v254 & 0xfffffffffffffff8;
                    } else {
                        v255 = *(uint64_u *)&g_14abce178;
                        if (((uint8_t)v254 & 2) != 0) {
                            if (((v255 <= v252) & (v255 + 0x1fffff >= v252)) == 0 && v255 <= v252 && v255 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v252) {
                                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((v252 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                            }
                        } else if (v255 > v253 || v255 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= v253) {
                            if (a2->f0x18d0_64 > v253 || a2->f0x18d8_64 <= v253) goto continue_b368;
                            v256 = *(int32_u *)local_80;
                            v257 = *(ptr_u *)((void *)a2 + (v256 << 3) + 6112);
                            if (v257 != NULL) {
                                v258 = v257->f0x0_64;
                                if (v258 <= v253 && v257->f0x8_64 > v253) goto L_b399;
                            }
                            local_70 = v256;
                            v259 = (void *)a2->f0x1838_64;
                            v260 = a2->f0x1834_32;
                            if (v260 == 0) {
                                v261 = (uint64_t)v259;
                            } else {
                                v262 = v260;
                                v261 = (uint64_t)v259;
                                do {
                                    v263 = v262 >> 1;
                                    v264 = (void *)(v261 + (v263 << 4));
                                    v265 = *(uint64_u *)v264;
                                    v262 = v265 > v253 ? v263 : ~v263 + v262;
                                    v261 = v265 <= v253 ? (uint64_t)v264 + 16 : v261;
                                } while ((int64_t)v262 > 0);
                            }
                            v266 = (struct s_143e17740_42 *)(v261 == ((uint64_t)v260 << 4) + (uint64_t)v259 ? ((uint64_t)(v260 - 1) << 4) + (uint64_t)v259 : v261 - 16);
                            for (;;) {
                            continue_b383:
                                v267 = *(uint32_u *)local_88;
                                if (v267 != 0) {
                                    v268 = v266->f0x8_32;
                                    v269 = v267 - 1;
                                    v270 = ((v268 >> 16) ^ v268) * 0x85ebca6b;
                                    v271 = ((v270 >> 13) ^ v270) * 0xc2b2ae35;
                                    v272 = a2->f0x1828_64;
                                    v273 = ((v271 >> 16) ^ v271) & v269;
                                    v274 = v272 + v273 * 104;
                                    v275 = *(uint32_u *)v274;
                                    if (__builtin_expect(!!(v275 != v268), 0)) {
                                        local_58 = (uint64_t)v266;
                                        v276 = v275;
                                        for (;;) {
                                            if (v276 == 0) {
                                                if (a2->f0x1824_32 == v267 * 75 / 100) {
                                                    v266 = (struct s_143e17740_42 *)local_58;
                                                    sub_141d83dd0(local_88, v267 << 1);
                                                    goto continue_b383;
                                                }
                                                *(uint32_u *)v274 = v268;
                                                a2->f0x1824_32 = a2->f0x1824_32 + 1;
                                                v272 = a2->f0x1828_64;
                                                v277 = a2->f0x1820_32;
                                                v278 = (uint32_t)((v274 - v272) >> 3) * 0xc4ec4ec5;
                                                if (v277 == v278) {
                                                    v279 = v278;
                                                } else {
                                                    v279 = v278;
                                                    for (;;) {
                                                        if (*(uint32_u *)(v272 + (uint64_t)(uint32_t)v279 * 104) != 0) break;
                                                        v280 = (uint32_t)v279 + 1;
                                                        if (v277 == v280) {
                                                            v279 = v277;
                                                            break;
                                                        }
                                                        v279 = v280;
                                                    }
                                                }
                                                *(v256_u *)(v272 + (uint64_t)(uint32_t)v279 * 104 + 72) = v256(0, 0, 0, 0);
                                                v281 = local_70;
                                                goto break_b397;
                                            }
                                            v273 = ((uint32_t)((v274 - v272 + 104) >> 3) * 0xc4ec4ec5) & v269;
                                            v274 = v272 + v273 * 104;
                                            v282 = *(uint32_u *)v274;
                                            if (v282 == v268) break;
                                            v276 = v282;
                                        }
                                    }
                                    if (v267 == (uint32_t)v273) {
                                        v279 = v267;
                                        v281 = local_70;
                                        break;
                                    }
                                    v281 = local_70;
                                    for (;;) {
                                        v279 = (uint32_t)v273;
                                        if (*(uint32_u *)(v272 + v279 * 104) != 0) break;
                                        v283 = (uint32_t)v273 + 1;
                                        if (v267 == v283) {
                                            v279 = v267;
                                            goto break_b397;
                                        }
                                        v273 = v283;
                                    }
                                    break;
                                }
                                sub_141d83dd0(local_88, v267 << 1);
                            }
                        break_b397:
                            v284 = v272 + (uint64_t)(uint32_t)v279 * 104;
                            v257 = (struct s_143e17740_41 *)(v284 + 8);
                            *(ptr_u *)((void *)a2 + (v281 << 3) + 6112) = v257;
                            v258 = v257->f0x0_64;
                            if (v258 > v253 || *(uint64_u *)(v284 + 16) <= v253) goto continue_b368;
                        L_b399:
                            v285 = v257->f0x18_64;
                            v286 = (v253 - v258) / v285;
                            v287 = (uint64_t)(v286 >> 5) << 2;
                            if (!((*(uint32_u *)(v257->f0x40_64 + v287) >> (v286 & 0x1f)) & 1)) goto continue_b368;
                            v288 = v257->f0x26_8;
                            v289 = v257->f0x24_16;
                            if (v253 != (-v288 & (v288 + (v258 + v289 + v286 * v285) - 1)) - v289) goto continue_b368;
                            v290 = (uint32_t)1 << ((uint8_t)v286 & 0x1f);
                            v291 = v257->f0x50_64 + v287;
                            if ((*(uint32_u *)v291 & v290) != 0) goto continue_b368;
                            v292 = atomic_or32(v291, v290);
                            v293 = v257->f0x28_64;
                            if (((uint32_t)v293 & 7) == 1) goto continue_b368;
                            v294 = (void *)a1->f0x8_64;
                            v295 = v294 == NULL;
                            if (!v295) {
                                v296 = a1->f0x0_64;
                                if (v296 != (uint64_t)v294 + 2048) goto L_b405;
                            }
                            if (v295) {
                                sub_145086330(a1);
                                v296 = a1->f0x0_64;
                            } else {
                                *(uint64_u *)v294 = 127;
                                sub_145086330(a1);
                                v296 = a1->f0x0_64;
                            }
                        L_b405:
                            a1->f0x0_64 = v296 + 16;
                            *(uint64_u *)v296 = v253;
                            *(uint64_u *)(v296 + 8) = v293;
                        } else {
                            sub_143e11b30(a2, v253, a1);
                            *(uint64_u *)v252 = v253;
                        }
                    }
                continue_b368:
                    if (__builtin_expect(!!(v251 != v246), 1)) {
                        v251 = v251 + 1;
                    } else {
                        break;
                    }
                }
                v250 = v250 + (local_78 << 3);
            } while ((uint64_t)v250 != local_68);
            continue;
        default:
            __unreachable();
        }
        v297 = (v3 >> 12) & 0x7ffffffffffff;
        v298 = (uint64_t)v2 + (v51 << 3);
        for (;;) {
            if (((uint8_t)v297 & 1) == 0) goto continue_b132;
            v299 = *(uint64_u *)v298;
            if (v299 == 0) goto continue_b132;
            if (a2->f0x50_64 <= v299) goto continue_b132;
            if (a2->f0x48_64 > v299) goto continue_b132;
            v300 = *(uint64_u *)v299;
            if (((uint8_t)v300 & 1) != 0) {
                *(uint64_u *)v298 = v300 & 0xfffffffffffffff8;
            } else {
                v301 = *(uint64_u *)&g_14abce178;
                if (((uint8_t)v300 & 2) != 0) {
                    if (((v301 <= v298) & (v301 + 0x1fffff >= v298)) == 0 && v301 <= v298 && v301 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v298) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((v298 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                    }
                } else if (v301 > v299 || v301 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= v299) {
                    if (a2->f0x18d0_64 > v299 || a2->f0x18d8_64 <= v299) goto continue_b132;
                    v302 = (uint64_t)a2 + ((int64_t)*(int32_u *)local_80 << 3) + 6112;
                    v303 = *(ptr_u *)v302;
                    if (v303 != NULL) {
                        v304 = v303->f0x0_64;
                        if (v304 <= v299 && v303->f0x8_64 > v299) goto L_b166;
                    }
                    v305 = (void *)a2->f0x1838_64;
                    v306 = a2->f0x1834_32;
                    if (__builtin_expect(!!(v306 == 0), 0)) {
                        v307 = (uint64_t)v305;
                    } else {
                        v308 = v306;
                        v307 = (uint64_t)v305;
                        do {
                            v309 = v308 >> 1;
                            v310 = (void *)(v307 + (v309 << 4));
                            v311 = *(uint64_u *)v310;
                            v308 = v311 > v299 ? v309 : ~v309 + v308;
                            v307 = v311 <= v299 ? (uint64_t)v310 + 16 : v307;
                        } while ((int64_t)v308 > 0);
                    }
                    v312 = v307 == ((uint64_t)v306 << 4) + (uint64_t)v305 ? ((uint64_t)(v306 - 1) << 4) + (uint64_t)v305 : v307 - 16;
                    for (;;) {
                    continue_b147:
                        v313 = *(uint32_u *)local_88;
                        if (!(v313 == 0)) {
                            v314 = *(uint32_u *)(v312 + 8);
                            v315 = v313 - 1;
                            v316 = ((v314 >> 16) ^ v314) * 0x85ebca6b;
                            v317 = ((v316 >> 13) ^ v316) * 0xc2b2ae35;
                            v318 = a2->f0x1828_64;
                            v319 = ((v317 >> 16) ^ v317) & v315;
                            v320 = v318 + v319 * 104;
                            v321 = *(uint32_u *)v320;
                            if (v321 != v314) {
                                v322 = v321;
                                for (;;) {
                                    if (v322 == 0) {
                                        if (a2->f0x1824_32 == v313 * 75 / 100) {
                                            sub_141d83dd0(local_88, v313 << 1);
                                            goto continue_b147;
                                        }
                                        *(uint32_u *)v320 = v314;
                                        a2->f0x1824_32 = a2->f0x1824_32 + 1;
                                        v318 = a2->f0x1828_64;
                                        v323 = a2->f0x1820_32;
                                        v324 = (uint32_t)((v320 - v318) >> 3) * 0xc4ec4ec5;
                                        if (v323 == v324) {
                                            v325 = v324;
                                        } else {
                                            v325 = v324;
                                            for (;;) {
                                                if (*(uint32_u *)(v318 + (uint64_t)(uint32_t)v325 * 104) != 0) break;
                                                v326 = (uint32_t)v325 + 1;
                                                if (v323 == v326) {
                                                    v325 = v323;
                                                    break;
                                                }
                                                v325 = v326;
                                            }
                                        }
                                        *(v256_u *)(v318 + (uint64_t)(uint32_t)v325 * 104 + 72) = v256(0, 0, 0, 0);
                                        goto break_b164;
                                    }
                                    v319 = ((uint32_t)((v320 - v318 + 104) >> 3) * 0xc4ec4ec5) & v315;
                                    v320 = v318 + v319 * 104;
                                    v327 = *(uint32_u *)v320;
                                    if (v327 == v314) break;
                                    v322 = v327;
                                }
                            }
                            for (;;) {
                                if (v313 == (uint32_t)v319) {
                                    v325 = v313;
                                    goto break_b164;
                                }
                                v325 = (uint32_t)v319;
                                if (*(uint32_u *)(v318 + v325 * 104) != 0) goto break_b164;
                                v319 = (uint32_t)v319 + 1;
                            }
                        } else {
                            sub_141d83dd0(local_88, v313 << 1);
                        }
                    }
                break_b164:
                    v328 = v318 + (uint64_t)(uint32_t)v325 * 104;
                    v303 = (struct s_143e17740_36 *)(v328 + 8);
                    *(ptr_u *)v302 = v303;
                    v304 = v303->f0x0_64;
                    if (v304 > v299 || *(uint64_u *)(v328 + 16) <= v299) goto continue_b132;
                L_b166:
                    v329 = v303->f0x18_64;
                    v330 = (v299 - v304) / v329;
                    v331 = (uint64_t)(v330 >> 5) << 2;
                    if (!((*(uint32_u *)(v303->f0x40_64 + v331) >> (v330 & 0x1f)) & 1)) goto continue_b132;
                    v332 = v303->f0x26_8;
                    v333 = v303->f0x24_16;
                    if (v299 != (-v332 & (v332 + (v304 + v333 + v330 * v329) - 1)) - v333) goto continue_b132;
                    v334 = (uint32_t)1 << ((uint8_t)v330 & 0x1f);
                    v335 = v303->f0x50_64 + v331;
                    if ((*(uint32_u *)v335 & v334) != 0) goto continue_b132;
                    v336 = atomic_or32(v335, v334);
                    v337 = v303->f0x28_64;
                    if (((uint32_t)v337 & 7) == 1) goto continue_b132;
                    v338 = (void *)a1->f0x8_64;
                    v339 = v338 == NULL;
                    if (__builtin_expect(!!(!v339), 0)) {
                        v340 = a1->f0x0_64;
                        if (v340 != (uint64_t)v338 + 2048) goto L_b172;
                    }
                    if (v339) {
                        sub_145086330(a1);
                        v340 = a1->f0x0_64;
                    } else {
                        *(uint64_u *)v338 = 127;
                        sub_145086330(a1);
                        v340 = a1->f0x0_64;
                    }
                L_b172:
                    a1->f0x0_64 = v340 + 16;
                    *(uint64_u *)v340 = v299;
                    *(uint64_u *)(v340 + 8) = v337;
                } else {
                    sub_143e11b30(a2, v299, a1);
                    *(uint64_u *)v298 = v299;
                }
            }
        continue_b132:
            if (v297 > 1) {
                v297 = v297 >> 1;
                v298 = v298 + 8;
            } else {
                break;
            }
        }
    } while (a1->f0x8_64 != 0);
    return 1;
}

uint64_t sub_143e19350(void *a1, struct s_143e0e000_2 *a2, struct s_143e0e000_0 *a3)
{
    struct s_143e19350_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x0_64;
    if (((uint8_t)v2 & 1) != 0) {
        v2 = v2 & 0xfffffffffffffff8;
    } else {
        if (((uint8_t)v2 & 2) != 0) {
            return v2;
        }
        v2 = *(uint64_u *)&g_14abce178;
        if (v2 > (uint64_t)v1) {
            return v2;
        }
        v2 = v2 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
        if (v2 <= (uint64_t)v1) {
            return v2;
        }
        v2 = sub_143e0e000(a3, v1, a2);
    }
    *(uint64_u *)a1 = v2;
    return v2;
}

uint64_t sub_143e193b0(struct s_143e193b0_0 *a1, void *a2, struct s_143e0e000_2 *a3, struct s_143e193b0_3 *a4)
{
    uint64_t v1, v4, v5, v8, v9, v11, v12, v13, v14, v17, v18, v20, v21, v24, v26, v27, v29, v30, v32,
        v35, v37, v38, v39, v41, v42, v45, v46, v48, v50, v51, v53, v54, v56, v58, v59, v63, v65, v66,
        v69, v70;
    struct s_143e193b0_34 *v2, *v62;
    struct s_143e193b0_32 *v3, *v7;
    void *v6, *v15, *v16, *v28, *v31, *v33, *v34, *v43, *v44, *v47, *v55, *v60, *v67;
    uint32_t v10, v22, v23, v25, v40, v61, v64;
    struct s_143e193b0_33 *v19;
    struct s_143e193b0_38 *v36;
    struct s_143e193b0_37 *v49, *v52;
    struct s_143e193b0_36 *v57;
    struct s_143e193b0_35 *v68, *v71;

    v1 = *(uint64_u *)a2;
    v2 = (struct s_143e193b0_34 *)((uint64_t)((uint32_t)v1 & 7) - 2);
    if (__builtin_expect(!!((uint64_t)v2 > 3), 0)) {
        return (uint64_t)v2;
    }
    v3 = (void *)g_14675b65c + *(int32_u *)(g_14675b65c + ((uint64_t)v2 << 2));
    switch ((uint64_t)v2) {
    case 0:
        v4 = (v1 >> 3) & 0xfffffffffffffff;
        if (v4 == 0) {
            return (uint64_t)v3;
        }
        v5 = (uint64_t)&a1->f0x8_32;
        v6 = (void *)a1 + 8;
        do {
            v7 = *(ptr_u *)v5;
            if (v7 == NULL) goto continue_b18;
            if (a4->f0x50_64 <= (uint64_t)v7 || a4->f0x48_64 > (uint64_t)v7) {
                v3 = (struct s_143e193b0_32 *)a4;
                goto continue_b18;
            }
            v8 = v7->f0x0_64;
            if (((uint8_t)v8 & 1) != 0) {
                *(uint64_u *)v5 = v8 & 0xfffffffffffffff8;
                v3 = (struct s_143e193b0_32 *)a4;
            } else {
                v3 = *(ptr_u *)&g_14abce178;
                if (((uint8_t)v8 & 2) == 0) {
                    if ((uint64_t)v3 > (uint64_t)v7) goto continue_b18;
                    v3 = (void *)v3 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                    if ((uint64_t)v3 <= (uint64_t)v7) goto continue_b18;
                    v3 = (struct s_143e193b0_32 *)sub_143e0e000(a4, v7, a3);
                    *(ptr_u *)v5 = v3;
                    if (v7 != v3) goto continue_b18;
                    v3 = *(ptr_u *)&g_14abce178;
                }
                if ((((uint64_t)v3 <= v5) & ((uint64_t)v3 + 0x1fffff >= v5)) != 0 || (uint64_t)v3 > v5) goto continue_b18;
                v3 = (void *)v3 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                if ((uint64_t)v3 > v5) {
                    v3 = (struct s_143e193b0_32 *)((((uint64_t)v6 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff);
                    *(uint8_t *)((void *)v3 + *(uint64_u *)&g_14abce1f8) = 1;
                }
            }
        continue_b18:
            v5 = v5 + 8;
            v6 = v6 + 8;
            v4 = v4 - 1;
        } while (v4 != 0);
        v2 = (struct s_143e193b0_34 *)v3;
        break;
    case 1:
        v9 = 1;
        goto L_b60;
    case 2:
        v11 = (v1 >> 26) & 0x3ff;
        v10 = ((uint32_t)v1 >> 16) & 0x3ff;
        v2 = (struct s_143e193b0_34 *)((uint64_t (*)(FD_ANYARGS))sub_1406e0920)(v1, 92);
        if (v10 > v11) {
            return (uint64_t)v2;
        }
        v12 = v11 + 1;
        v13 = v10 << 3;
        v14 = v10;
        v15 = (void *)a1 + 8;
        v16 = (void *)a1 + 8;
        do {
            v17 = *(uint64_u *)((void *)v2 + (v14 >> 6 << 3));
            if (!((v17 >> (v14 & 0x3f)) & 1)) goto continue_b37;
            v18 = (uint64_t)v15 + v13;
            v19 = *(ptr_u *)v18;
            if (v19 == NULL) goto continue_b37;
            if (__builtin_expect(!!(a4->f0x50_64 <= (uint64_t)v19 || a4->f0x48_64 > (uint64_t)v19), 1)) {
                v17 = (uint64_t)a4;
                goto continue_b37;
            }
            v20 = v19->f0x0_64;
            if (((uint8_t)v20 & 1) != 0) {
                *(uint64_u *)v18 = v20 & 0xfffffffffffffff8;
                v17 = (uint64_t)a4;
            } else {
                v17 = *(uint64_u *)&g_14abce178;
                if (((uint8_t)v20 & 2) == 0) {
                    if (v17 > (uint64_t)v19) goto continue_b37;
                    v17 = v17 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                    if (v17 <= (uint64_t)v19) goto continue_b37;
                    v17 = sub_143e0e000(a4, v19, a3);
                    *(uint64_u *)v18 = v17;
                    if ((uint64_t)v19 != v17) goto continue_b37;
                    v17 = *(uint64_u *)&g_14abce178;
                }
                if (((v17 <= v18) & (v17 + 0x1fffff >= v18)) != 0 || v17 > v18) goto continue_b37;
                v17 = v17 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                if (v17 > v18) {
                    v17 = ((v13 + (uint64_t)v16 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff;
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v17) = 1;
                }
            }
        continue_b37:
            v14 = v14 + 1;
            v15 = v15 + 8;
            v16 = v16 + 8;
        } while (v12 != v14);
        v2 = (struct s_143e193b0_34 *)v17;
        break;
    case 3:
        if (__builtin_expect(!!(((uint32_t)v1 & 0xff8) != 0), 1)) {
            v9 = 3;
            goto L_b60;
        }
        if (__builtin_expect(!!((a1->f0x14_8 & 1) == 0), 0)) {
            v21 = a1->f0x18_64;
            v22 = (uint32_t)v21 & 7;
            if (__builtin_expect(!!(v22 == 4), 0)) {
                v23 = ((uint32_t)v21 >> 3) & 0x1fff;
                v24 = ((uint64_t (*)(FD_ANYARGS))sub_1406e0920)(v21, 92);
                v2 = (struct s_143e193b0_34 *)(a1->f0x8_32 * (uint64_t)v23);
                if (v2 == NULL) {
                    return (uint64_t)v2;
                }
                v25 = ((uint32_t)v21 >> 16) & 0x3ff;
                v26 = (v21 >> 26) & 0x3ff;
                if (v25 > (uint32_t)v26) {
                    return (uint64_t)v2;
                }
                v27 = (uint64_t)a1 + ((uint64_t)v2 << 3) + 40;
                v28 = (void *)a1 + 40;
                v29 = v26 + 1;
                v30 = v25 << 3;
                v2 = (struct s_143e193b0_34 *)(uint64_t)(v23 << 3);
                v31 = v28;
                do {
                    v32 = v25;
                    v33 = v28;
                    v34 = v31;
                    do {
                        if (!((*(uint64_u *)(v24 + (v32 >> 6 << 3)) >> (v32 & 0x3f)) & 1)) goto continue_b141;
                        v35 = (uint64_t)v33 + v30;
                        v36 = *(ptr_u *)v35;
                        if (v36 == NULL || a4->f0x50_64 <= (uint64_t)v36 || a4->f0x48_64 > (uint64_t)v36) goto continue_b141;
                        v37 = v36->f0x0_64;
                        if (((uint8_t)v37 & 1) != 0) {
                            *(uint64_u *)v35 = v37 & 0xfffffffffffffff8;
                        } else {
                            v38 = *(uint64_u *)&g_14abce178;
                            if (((uint8_t)v37 & 2) == 0) {
                                if (v38 > (uint64_t)v36 || v38 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= (uint64_t)v36) goto continue_b141;
                                v39 = sub_143e0e000(a4, v36, a3);
                                *(uint64_u *)v35 = v39;
                                if ((uint64_t)v36 != v39) goto continue_b141;
                                v38 = *(uint64_u *)&g_14abce178;
                            }
                            if (__builtin_expect(!!(((v38 <= v35) & (v38 + 0x1fffff >= v35)) == 0 && v38 <= v35 && v38 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v35), 1)) {
                                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((v30 + (uint64_t)v34 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                            }
                        }
                    continue_b141:
                        v32 = v32 + 1;
                        v33 = v33 + 8;
                        v34 = v34 + 8;
                    } while (v29 != v32);
                    v28 = v28 + (uint64_t)v2;
                    v31 = v31 + (uint64_t)v2;
                } while ((uint64_t)v28 != v27);
            } else if (v22 == 3) {
                v40 = ((uint32_t)v21 >> 3) & 0x1ff;
                v2 = (struct s_143e193b0_34 *)(a1->f0x8_32 * (uint64_t)v40);
                if (v2 == NULL) {
                    return (uint64_t)v2;
                }
                v41 = (v21 >> 12) & 0x7ffffffffffff;
                if (((v40 == 0) | (v41 == 0)) != 0) {
                    return (uint64_t)v2;
                }
                v42 = (uint64_t)a1 + ((uint64_t)v2 << 3) + 40;
                v43 = (void *)a1 + 40;
                v2 = (struct s_143e193b0_34 *)(uint64_t)(v40 << 3);
                v44 = v43;
                do {
                    v45 = v41;
                    v46 = (uint64_t)v43;
                    v47 = v44;
                    v48 = 1;
                    for (;;) {
                        if (__builtin_expect(!!(((uint8_t)v45 & 1) != 0), 1)) {
                            v49 = *(ptr_u *)v46;
                            if (__builtin_expect(!!(v49 != NULL && a4->f0x50_64 > (uint64_t)v49 && a4->f0x48_64 <= (uint64_t)v49), 1)) {
                                v50 = v49->f0x0_64;
                                if (((uint8_t)v50 & 1) != 0) {
                                    *(uint64_u *)v46 = v50 & 0xfffffffffffffff8;
                                } else {
                                    v51 = *(uint64_u *)&g_14abce178;
                                    if (((uint8_t)v50 & 2) == 0) {
                                        if (v51 > (uint64_t)v49 || v51 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= (uint64_t)v49) goto L_b118;
                                        v52 = (struct s_143e193b0_37 *)sub_143e0e000(a4, v49, a3);
                                        *(ptr_u *)v46 = v52;
                                        if (v49 != v52) goto L_b118;
                                        v51 = *(uint64_u *)&g_14abce178;
                                    }
                                    if (((v51 <= v46) & (v51 + 0x1fffff >= v46)) == 0 && v51 <= v46 && v51 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v46) {
                                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + ((((uint64_t)v47 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                                    }
                                }
                            }
                        }
                    L_b118:
                        if (v45 < 2) break;
                        if (v48 < v40) {
                            v45 = v45 >> 1;
                            v46 = v46 + 8;
                            v47 = v47 + 8;
                            v48 = v48 + 1;
                        } else {
                            break;
                        }
                    }
                    v43 = v43 + (uint64_t)v2;
                    v44 = v44 + (uint64_t)v2;
                } while ((uint64_t)v43 != v42);
            } else {
                if (__builtin_expect(!!(v22 != 2), 0)) {
                    return v22;
                }
                v2 = (struct s_143e193b0_34 *)(uint64_t)a1->f0x8_32;
                v53 = ((v21 >> 3) & 0xfffffffffffffff) * (uint64_t)v2;
                if (v53 == 0) {
                    return (uint64_t)v2;
                }
                v54 = (uint64_t)a1 + 40;
                v55 = (void *)v54;
                v56 = v53 << 3;
                do {
                    v57 = *(ptr_u *)v54;
                    if (v57 == NULL) goto continue_b97;
                    if (a4->f0x50_64 <= (uint64_t)v57 || a4->f0x48_64 > (uint64_t)v57) {
                        v2 = (struct s_143e193b0_34 *)a4;
                        goto continue_b97;
                    }
                    v58 = v57->f0x0_64;
                    if (((uint8_t)v58 & 1) != 0) {
                        *(uint64_u *)v54 = v58 & 0xfffffffffffffff8;
                        v2 = (struct s_143e193b0_34 *)a4;
                    } else {
                        v2 = *(ptr_u *)&g_14abce178;
                        if (((uint8_t)v58 & 2) == 0) {
                            if ((uint64_t)v2 > (uint64_t)v57) goto continue_b97;
                            v2 = (void *)v2 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                            if ((uint64_t)v2 <= (uint64_t)v57) goto continue_b97;
                            v2 = (struct s_143e193b0_34 *)sub_143e0e000(a4, v57, a3);
                            *(ptr_u *)v54 = v2;
                            if ((void *)v57 != v2) goto continue_b97;
                            v2 = *(ptr_u *)&g_14abce178;
                        }
                        if ((((uint64_t)v2 <= v54) & ((uint64_t)v2 + 0x1fffff >= v54)) != 0 || (uint64_t)v2 > v54) goto continue_b97;
                        v2 = (void *)v2 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                        if ((uint64_t)v2 > v54) {
                            v2 = (struct s_143e193b0_34 *)((((uint64_t)v55 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff);
                            *(uint8_t *)((void *)v2 + *(uint64_u *)&g_14abce1f8) = 1;
                        }
                    }
                continue_b97:
                    v54 = v54 + 8;
                    v55 = v55 + 8;
                    v56 = v56 - 8;
                } while (v56 != 0);
            }
        } else {
            if (__builtin_expect(!!(a1->f0x8_32 == 0), 0)) {
                return 3;
            }
            v59 = (uint64_t)a1 + 40;
            v60 = (void *)v59;
            v61 = 0;
            v2 = (struct s_143e193b0_34 *)3;
            do {
                v62 = *(ptr_u *)v59;
                if (v62 == NULL) goto continue_b57;
                if (a4->f0x50_64 <= (uint64_t)v62 || a4->f0x48_64 > (uint64_t)v62) {
                    v2 = (struct s_143e193b0_34 *)a4;
                    goto continue_b57;
                }
                v63 = v62->f0x0_64;
                if (((uint8_t)v63 & 1) != 0) {
                    *(uint64_u *)v59 = v63 & 0xfffffffffffffff8;
                    v2 = (struct s_143e193b0_34 *)a4;
                } else {
                    v2 = *(ptr_u *)&g_14abce178;
                    if (((uint8_t)v63 & 2) == 0) {
                        if ((uint64_t)v2 > (uint64_t)v62) goto continue_b57;
                        v2 = (void *)v2 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                        if ((uint64_t)v2 <= (uint64_t)v62) goto continue_b57;
                        v2 = (struct s_143e193b0_34 *)sub_143e0e000(a4, v62, a3);
                        *(ptr_u *)v59 = v2;
                        if (v62 != v2) goto continue_b57;
                        v2 = *(ptr_u *)&g_14abce178;
                    }
                    if ((((uint64_t)v2 <= v59) & ((uint64_t)v2 + 0x1fffff >= v59)) != 0 || (uint64_t)v2 > v59) goto continue_b57;
                    v2 = (void *)v2 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                    if ((uint64_t)v2 > v59) {
                        v2 = (struct s_143e193b0_34 *)((((uint64_t)v60 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff);
                        *(uint8_t *)((void *)v2 + *(uint64_u *)&g_14abce1f8) = 1;
                    }
                }
            continue_b57:
                v59 = v59 + 8;
                v64 = v61 + 1;
                v60 = v60 + 8;
                v61 = v64;
            } while (v61 < a1->f0x8_32);
        }
        break;
    default:
        __unreachable();
    }
    return (uint64_t)v2;
L_b60:
    v65 = (uint64_t)a1 + (v9 << 3);
    v66 = (v1 >> 12) & 0x7ffffffffffff;
    v67 = (void *)v65;
    for (;;) {
        if (((uint8_t)v66 & 1) == 0) goto continue_b76;
        v68 = *(ptr_u *)v65;
        if (v68 == NULL || a4->f0x50_64 <= (uint64_t)v68 || a4->f0x48_64 > (uint64_t)v68) goto continue_b76;
        v69 = v68->f0x0_64;
        if (((uint8_t)v69 & 1) != 0) {
            *(uint64_u *)v65 = v69 & 0xfffffffffffffff8;
        } else {
            v70 = *(uint64_u *)&g_14abce178;
            if (((uint8_t)v69 & 2) == 0) {
                if (v70 > (uint64_t)v68 || v70 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= (uint64_t)v68) goto continue_b76;
                v71 = (struct s_143e193b0_35 *)sub_143e0e000(a4, v68, a3);
                *(ptr_u *)v65 = v71;
                if (v68 != v71) goto continue_b76;
                v70 = *(uint64_u *)&g_14abce178;
            }
            if (__builtin_expect(!!(((v70 <= v65) & (v70 + 0x1fffff >= v65)) == 0 && v70 <= v65 && v70 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v65), 1)) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + ((((uint64_t)v67 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
            }
        }
    continue_b76:
        v2 = (struct s_143e193b0_34 *)(v66 >> 1);
        if (v66 <= 1) {
            return (uint64_t)v2;
        }
        v66 = (uint64_t)v2;
        v65 = v65 + 8;
        v67 = v67 + 8;
    }
}

int8_t sub_143e19d70(struct s_143e19d70_0 *a1, uint64_t a2)
{
    uint64_t rax;
    uint64_t v1, v2, v4, v6, v7, v8, v10, v11, v12, v14, v16, v17, v18, v21, v22, v24, v25, v27, v28,
        v29, v30, v31, v34, v35, v36, v38, v40, v42, v43, v44, v46, v49, v50, v52, v54, v55, v57, v58,
        v60, v61, v62, v63, v66, v67, v69, v71, v72, v75, v76;
    struct s_143e19d70_32 *v3;
    struct s_143e19d70_33 *v5;
    void *v9, *v19, *v20, *v33, *v37, *v39, *v47, *v48, *v51, *v59, *v64, *v73;
    uint32_t v13, v26, v45, v65, v68;
    struct s_143e19d70_34 *v15;
    struct s_143e19d70_35 *v23;
    struct s_143e19d70_39 *v32;
    struct s_143e19d70_40 *v41;
    struct s_143e19d70_38 *v53, *v56;
    uint8_t v70;
    struct s_143e19d70_36 *v74, *v77;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = a1->f0x8_64;
    local_88 = (uint64_t)a1;
    if (v1 == 0) {
        return 1;
    }
    local_90 = a2;
    v2 = 0;
    for (;;) {
        ((void (*)(FD_ANYARGS))sub_145085f20)(local_88, local_50,   &rax);
        v3 = *(ptr_u *)local_50;
        if (v3 == NULL) break;
        v4 = *(uint64_u *)&local_50[8];
        v5 = (struct s_143e19d70_33 *)local_90;
        local_58 = v2;
        v6 = (uint64_t)((uint32_t)v4 & 7) - 2;
        if (__builtin_expect(!!(v6 <= 3), 1)) {
            switch (v6) {
            case 0:
                v7 = (v4 >> 3) & 0xfffffffffffffff;
                v8 = (uint64_t)&v3->f0x8_32;
                v9 = (void *)v3 + 8;
                v6 = 0xfffffffffffffff;
                while (v7 != 0) {
                    v10 = *(uint64_u *)v8;
                    if (v10 == 0 || v5->f0x50_64 <= v10 || v5->f0x48_64 > v10) goto continue_b21;
                    v11 = *(uint64_u *)v10;
                    if (((uint8_t)v11 & 1) != 0) {
                        *(uint64_u *)v8 = v11 & 0xfffffffffffffff8;
                    } else {
                        v6 = *(uint64_u *)&g_14abce178;
                        if (((uint8_t)v11 & 2) == 0) {
                            if (v6 > v10) goto continue_b21;
                            v6 = v6 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                            if (v6 <= v10) goto continue_b21;
                            v6 = sub_143e0e000(v5, v10, local_88);
                            v5 = (struct s_143e19d70_33 *)local_90;
                            *(uint64_u *)v8 = v6;
                            if (v10 != v6) goto continue_b21;
                            v6 = *(uint64_u *)&g_14abce178;
                        }
                        if (((v6 <= v8) & (v6 + 0x1fffff >= v8)) != 0 || v6 > v8) goto continue_b21;
                        v6 = v6 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                        if (v6 > v8) {
                            v6 = (((uint64_t)v9 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff;
                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v6) = 1;
                        }
                    }
                continue_b21:
                    v8 = v8 + 8;
                    v9 = v9 + 8;
                    v7 = v7 - 1;
                }
                break;
            case 1:
                v12 = 1;
                goto L_b63;
            case 2:
                v14 = (v4 >> 26) & 0x3ff;
                v13 = ((uint32_t)v4 >> 16) & 0x3ff;
                v6 = sub_1406e0920(v4);
                v15 = (struct s_143e19d70_34 *)local_90;
                if (v13 <= v14) {
                    v16 = v14 + 1;
                    v17 = v13 << 3;
                    v18 = v13;
                    v19 = (void *)v3 + 8;
                    v20 = (void *)v3 + 8;
                    do {
                        v21 = *(uint64_u *)(v6 + (v18 >> 6 << 3));
                        if (!((v21 >> (v18 & 0x3f)) & 1)) goto continue_b40;
                        v22 = (uint64_t)v19 + v17;
                        v23 = *(ptr_u *)v22;
                        if (v23 == NULL || v15->f0x50_64 <= (uint64_t)v23 || v15->f0x48_64 > (uint64_t)v23) goto continue_b40;
                        v24 = v23->f0x0_64;
                        if (((uint8_t)v24 & 1) != 0) {
                            *(uint64_u *)v22 = v24 & 0xfffffffffffffff8;
                        } else {
                            v21 = *(uint64_u *)&g_14abce178;
                            if (((uint8_t)v24 & 2) == 0) {
                                if (v21 > (uint64_t)v23) goto continue_b40;
                                v21 = v21 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                                if (v21 <= (uint64_t)v23) goto continue_b40;
                                v21 = sub_143e0e000(v15, v23, local_88);
                                v15 = (struct s_143e19d70_34 *)local_90;
                                *(uint64_u *)v22 = v21;
                                if ((uint64_t)v23 != v21) goto continue_b40;
                                v21 = *(uint64_u *)&g_14abce178;
                            }
                            if (((v21 <= v22) & (v21 + 0x1fffff >= v22)) != 0 || v21 > v22) goto continue_b40;
                            v21 = v21 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                            if (v21 > v22) {
                                v21 = ((v17 + (uint64_t)v20 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff;
                                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v21) = 1;
                            }
                        }
                    continue_b40:
                        v18 = v18 + 1;
                        v19 = v19 + 8;
                        v20 = v20 + 8;
                    } while (v16 != v18);
                    v6 = v21;
                }
                break;
            case 3:
                if (((uint32_t)v4 & 0xff8) != 0) {
                    v12 = 3;
                    goto L_b63;
                }
                if ((v3->f0x14_8 & 1) == 0) {
                    v25 = v3->f0x18_64;
                    v26 = (uint32_t)v25 & 7;
                    if (__builtin_expect(!!(v26 == 4), 1)) {
                        v27 = ((uint32_t)v25 >> 3) & 0x1fff;
                        v29 = (v25 >> 26) & 0x3ff;
                        v28 = ((uint32_t)v25 >> 16) & 0x3ff;
                        v30 = ((uint64_t (*)(FD_ANYARGS))sub_1406e0920)(v25, 16);
                        v31 = v3->f0x8_32;
                        v32 = (struct s_143e19d70_39 *)local_90;
                        local_80 = v27;
                        local_68 = v28;
                        v6 = v31 * v27;
                        if (((v28 > v29) | (v6 == 0)) == 0) {
                            v33 = (void *)v3 + 40;
                            v34 = v29 + 1;
                            local_60 = (uint64_t)v3 + (v6 << 3) + 40;
                            v35 = local_68;
                            local_70 = v34;
                            v36 = (uint32_t)(v35 << 3);
                            local_80 = (uint32_t)local_80 << 3;
                            v37 = v33;
                            do {
                                v38 = local_68;
                                local_78 = (uint64_t)v37;
                                v39 = v33;
                                do {
                                    if (!((*(uint64_u *)(v30 + (v38 >> 6 << 3)) >> (v38 & 0x3f)) & 1)) goto continue_b145;
                                    v40 = (uint64_t)v39 + v36;
                                    v41 = *(ptr_u *)v40;
                                    if (v41 == NULL || v32->f0x50_64 <= (uint64_t)v41 || v32->f0x48_64 > (uint64_t)v41) goto continue_b145;
                                    v42 = v41->f0x0_64;
                                    if (((uint8_t)v42 & 1) != 0) {
                                        *(uint64_u *)v40 = v42 & 0xfffffffffffffff8;
                                    } else {
                                        v43 = *(uint64_u *)&g_14abce178;
                                        if (((uint8_t)v42 & 2) == 0) {
                                            if (v43 > (uint64_t)v41 || v43 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= (uint64_t)v41) goto continue_b145;
                                            v44 = sub_143e0e000(v32, v41, local_88);
                                            v34 = local_70;
                                            v32 = (struct s_143e19d70_39 *)local_90;
                                            *(uint64_u *)v40 = v44;
                                            if ((uint64_t)v41 != v44) goto continue_b145;
                                            v43 = *(uint64_u *)&g_14abce178;
                                        }
                                        if (__builtin_expect(!!(((v43 <= v40) & (v43 + 0x1fffff >= v40)) == 0 && v43 <= v40 && v43 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v40), 1)) {
                                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((v36 + (uint64_t)v37 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                                        }
                                    }
                                continue_b145:
                                    v38 = v38 + 1;
                                    v39 = v39 + 8;
                                    v37 = v37 + 8;
                                } while (v34 != v38);
                                v6 = local_80;
                                v33 = v33 + v6;
                                v37 = (void *)(local_78 + v6);
                            } while ((uint64_t)v33 != local_60);
                        }
                    } else if (v26 == 3) {
                        v45 = ((uint32_t)v25 >> 3) & 0x1ff;
                        v6 = v3->f0x8_32 * (uint64_t)v45;
                        if (v6 != 0) {
                            v46 = (v25 >> 12) & 0x7ffffffffffff;
                            local_70 = v46;
                            if (((v45 == 0) | (v46 == 0)) == 0) {
                                v47 = (void *)v3 + 40;
                                local_78 = (uint64_t)v3 + (v6 << 3) + 40;
                                local_80 = v45 << 3;
                                v48 = v47;
                                do {
                                    v49 = local_70;
                                    v50 = (uint64_t)v47;
                                    v51 = v48;
                                    v52 = 1;
                                    for (;;) {
                                        if (((uint8_t)v49 & 1) != 0) {
                                            v53 = *(ptr_u *)v50;
                                            if (v53 != NULL && v5->f0x50_64 > (uint64_t)v53 && v5->f0x48_64 <= (uint64_t)v53) {
                                                v54 = v53->f0x0_64;
                                                if (((uint8_t)v54 & 1) != 0) {
                                                    *(uint64_u *)v50 = v54 & 0xfffffffffffffff8;
                                                } else {
                                                    v55 = *(uint64_u *)&g_14abce178;
                                                    if (((uint8_t)v54 & 2) == 0) {
                                                        if (v55 > (uint64_t)v53 || v55 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= (uint64_t)v53) goto L_b123;
                                                        v56 = (struct s_143e19d70_38 *)sub_143e0e000(v5, v53, local_88);
                                                        v5 = (struct s_143e19d70_33 *)local_90;
                                                        *(ptr_u *)v50 = v56;
                                                        if (v53 != v56) goto L_b123;
                                                        v55 = *(uint64_u *)&g_14abce178;
                                                    }
                                                    if (((v55 <= v50) & (v55 + 0x1fffff >= v50)) == 0 && v55 <= v50 && v55 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v50) {
                                                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + ((((uint64_t)v51 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                                                    }
                                                }
                                            }
                                        }
                                    L_b123:
                                        if (v49 < 2) break;
                                        if (v52 < v45) {
                                            v49 = v49 >> 1;
                                            v50 = v50 + 8;
                                            v51 = v51 + 8;
                                            v52 = v52 + 1;
                                        } else {
                                            break;
                                        }
                                    }
                                    v6 = local_80;
                                    v47 = v47 + v6;
                                    v48 = v48 + v6;
                                } while ((uint64_t)v47 != local_78);
                            }
                        }
                    } else if (v26 != 2) {
                        v6 = v26;
                    } else {
                        v6 = v3->f0x8_32;
                        v57 = ((v25 >> 3) & 0xfffffffffffffff) * v6;
                        if (v57 != 0) {
                            v58 = (uint64_t)v3 + 40;
                            v59 = (void *)v58;
                            v60 = v57 << 3;
                            do {
                                v61 = *(uint64_u *)v58;
                                if (v61 == 0 || v5->f0x50_64 <= v61 || v5->f0x48_64 > v61) goto continue_b102;
                                v62 = *(uint64_u *)v61;
                                if (((uint8_t)v62 & 1) != 0) {
                                    *(uint64_u *)v58 = v62 & 0xfffffffffffffff8;
                                } else {
                                    v6 = *(uint64_u *)&g_14abce178;
                                    if (((uint8_t)v62 & 2) == 0) {
                                        if (v6 > v61) goto continue_b102;
                                        v6 = v6 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                                        if (v6 <= v61) goto continue_b102;
                                        v6 = sub_143e0e000(v5, v61, local_88);
                                        v5 = (struct s_143e19d70_33 *)local_90;
                                        *(uint64_u *)v58 = v6;
                                        if (v61 != v6) goto continue_b102;
                                        v6 = *(uint64_u *)&g_14abce178;
                                    }
                                    if (((v6 <= v58) & (v6 + 0x1fffff >= v58)) != 0 || v6 > v58) goto continue_b102;
                                    v6 = v6 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                                    if (v6 > v58) {
                                        v6 = (((uint64_t)v59 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff;
                                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v6) = 1;
                                    }
                                }
                            continue_b102:
                                v58 = v58 + 8;
                                v59 = v59 + 8;
                                v60 = v60 - 8;
                            } while (v60 != 0);
                        }
                    }
                } else if (v3->f0x8_32 == 0) {
                    v6 = 3;
                } else {
                    v63 = (uint64_t)v3 + 40;
                    v64 = (void *)v63;
                    v65 = 0;
                    v6 = 3;
                    do {
                        v66 = *(uint64_u *)v63;
                        if (v66 == 0 || v5->f0x50_64 <= v66 || v5->f0x48_64 > v66) goto continue_b60;
                        v67 = *(uint64_u *)v66;
                        if (((uint8_t)v67 & 1) != 0) {
                            *(uint64_u *)v63 = v67 & 0xfffffffffffffff8;
                        } else {
                            v6 = *(uint64_u *)&g_14abce178;
                            if (((uint8_t)v67 & 2) == 0) {
                                if (v6 > v66) goto continue_b60;
                                v6 = v6 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                                if (v6 <= v66) goto continue_b60;
                                v6 = sub_143e0e000(v5, v66, local_88);
                                v5 = (struct s_143e19d70_33 *)local_90;
                                *(uint64_u *)v63 = v6;
                                if (v66 != v6) goto continue_b60;
                                v6 = *(uint64_u *)&g_14abce178;
                            }
                            if (((v6 <= v63) & (v6 + 0x1fffff >= v63)) != 0 || v6 > v63) goto continue_b60;
                            v6 = v6 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                            if (v6 > v63) {
                                v6 = (((uint64_t)v64 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff;
                                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v6) = 1;
                            }
                        }
                    continue_b60:
                        v68 = v65 + 1;
                        v63 = v63 + 8;
                        v64 = v64 + 8;
                        v65 = v68;
                    } while (v65 < v3->f0x8_32);
                }
                break;
            default:
                __unreachable();
            }
        }
    L_b80:
        v69 = local_58;
        v70 = v69 < 63;
        if (v69 > 62) {
            return v70;
        }
        v2 = v69 + 1;
        if (*(uint64_u *)(local_88 + 8) == 0) {
            return v70;
        }
        continue;
    L_b63:
        v71 = (uint64_t)v3 + (v12 << 3);
        v72 = (v4 >> 12) & 0x7ffffffffffff;
        v73 = (void *)v71;
        for (;;) {
            if (((uint8_t)v72 & 1) == 0) goto continue_b79;
            v74 = *(ptr_u *)v71;
            if (v74 == NULL || v5->f0x50_64 <= (uint64_t)v74 || v5->f0x48_64 > (uint64_t)v74) goto continue_b79;
            v75 = v74->f0x0_64;
            if (((uint8_t)v75 & 1) != 0) {
                *(uint64_u *)v71 = v75 & 0xfffffffffffffff8;
            } else {
                v76 = *(uint64_u *)&g_14abce178;
                if (((uint8_t)v75 & 2) == 0) {
                    if (v76 > (uint64_t)v74 || v76 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= (uint64_t)v74) goto continue_b79;
                    v77 = (struct s_143e19d70_36 *)sub_143e0e000(v5, v74, local_88);
                    v5 = (struct s_143e19d70_33 *)local_90;
                    *(ptr_u *)v71 = v77;
                    if (v74 != v77) goto continue_b79;
                    v76 = *(uint64_u *)&g_14abce178;
                }
                if (__builtin_expect(!!(((v76 <= v71) & (v76 + 0x1fffff >= v71)) == 0 && v76 <= v71 && v76 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v71), 1)) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + ((((uint64_t)v73 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                }
            }
        continue_b79:
            v6 = v72 >> 1;
            if (v72 <= 1) goto L_b80;
            v72 = v6;
            v71 = v71 + 8;
            v73 = v73 + 8;
        }
    }
    return 1;
}

void sub_143e1a780(void)
{
    struct s_143e1a780_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_1498c41d8;
    if (v1 != NULL) {
        v2 = v1->f0x0_64;
        if (v2 != 0) {
            v1->f0x8_64 = 0;
            v1->f0x10_64 = 0;
            v1->f0x18_64 = 0;
            sub_140093420(sub_144fc99c0(0, 5), v2);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
    }
    *(uint64_u *)&g_1498c41d8 = 0;
    sub_143e0a9c0();
    sub_143e1a7f0();
    sub_143e1a850(); return;
}

void sub_143e1a7f0(void)
{
    struct s_143e1a7f0_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_1498c41a8;
    if (v1 != NULL) {
        v2 = v1->f0x0_64;
        if (v2 != 0) {
            v1->f0x8_64 = 0;
            v1->f0x10_64 = 0;
            v1->f0x18_64 = 0;
            sub_140093420(sub_144fc99c0(0, 5), v2);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
    }
    *(uint64_u *)&g_1498c41a8 = 0;
    return;
}

void sub_143e1a850(void)
{
    uint64_t v1;

    sub_143e1a8b0(*(uint64_u *)&g_14abce178, *(uint64_u *)&g_14abce1c0);
    *(uint64_u *)&g_14abce1c0 = 0;
    *(v256_u *)&g_14abce178 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abce198 = v256(0, 0, 0, 0);
    v1 = *(uint64_u *)&g_14abce1b8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14abce1b8 = 0;
    return;
}

void sub_143e1a8b0(void *a1, void *a2)
{
    if (a2 != NULL) {
        if (__builtin_expect(!!((uint32_t)VirtualFree(a2, 0, 0x8000) == 0), 1)) {
            __trap("bp");
        }
    }
    if ((uint32_t)VirtualFree(a1, 0, 0x8000) != 0) {
        return;
    }
    __trap("bp");
}

void sub_143e1a8f0(struct s_143e1a8f0_0 *a1, uint64_t a2, uint32_t a3, struct s_141d4a510_2 *a4)
{
    a1->f0x3988_32 = a3;
    sub_143e1a970((void *)a1 + 64, a2, a1);
    sub_143e1aaf0((void *)a1 + 256, a1);
    sub_145efe050((void *)a1 + 4312, a1);
    sub_141d4a510((void *)a1 + 5512, a1, a4);
    sub_1457ef990((void *)a1 + 6104, a1);
    sub_1408481e0(a1, a1->f0x48_64, a1->f0x50_64); return;
}

void sub_143e1a970(struct s_143e1a970_0 *a1, uint64_t a2, struct s_143e1a970_2 *a3)
{
    void *v1;
    uint32_t v2;
    struct s_143e1a970_32 *v3;
    uint64_t v4, v5, v6, v7, v9, v11;
    bool v8;
    uint128_t v10;

    v1 = (void *)sub_145efe070(a2);
    a1->f0x8_64 = (uint64_t)v1;
    memset(v1, 0, a2);
    a1->f0x10_64 = a1->f0x8_64 + a2;
    v2 = (uint32_t)((a2 + 4095) >> 12);
    if (__builtin_expect(!!(a1->f0x1c_32 < v2), 0)) {
        if (a1->f0x18_32 < v2) {
            sub_145791040((void *)a1 + 24, v2);
        }
    }
    a1->f0x1c_32 = v2;
    memset(a1->f0x20_64, 0, (uint64_t)v2 << 3);
    a1->f0x0_64 = (uint64_t)a3;
    a1->f0x8c_32 = a3->f0x3988_32;
    v3 = *(ptr_u *)&g_1498c41d8;
    v4 = v3->f0x10_64;
    for (;;) {
        v5 = v3->f0x8_64 + ((uint32_t)v4 & 0x1ffff) * v3->f0x18_32;
        v6 = (*(uint32_u *)v5 & 0x1ffff) | (((v4 + 0x20000) & 0x3fffe0000) | (v4 & 0xfffffffc00000000));
        v7 = atomic_cas64((uint64_t)&v3->f0x10_64, v4, v6);
        v8 = v4 == v7;
        if (v4 != v7) {
            v4 = v8 ? v4 : v7;
        } else {
            break;
        }
    }
    v9 = v3->f0x0_64 + (uint32_t)((int64_t)(v5 - v3->f0x8_64) / v3->f0x18_32);
    *(uint8_t *)v9 = *(uint8_t *)v9 | 1;
    v10 = *(uint128_u *)&a1->f0x8_64;
    *(uint64_u *)(v5 + 8) = v10;
    *(uint128_u *)(v5 + 16) = v10;
    v11 = a1->f0xb8_64;
    *(uint64_u *)v5 = v11;
    *(uint64_u *)(v5 + 32) = v11;
    a1->f0xb0_64 = v5;
    a1->f0xb8_64 = v5;
    if (__builtin_expect(!!(a1->f0xa4_32 <= 255), 0)) {
        if (a1->f0xa0_32 < 256) {
            sub_145dbee00((void *)a1 + 160);
        }
    }
    a1->f0xa4_32 = 256;
    memset(a1->f0xa8_64, 0, 2048); return;
}

void sub_143e1aaf0(struct s_143e1aaf0_0 *a1, void *a2)
{
    uint64_t v1, v2, v3;

    *(uint128_u *)((void *)a1 + 1984) = 0;
    a1->f0x7d0_64 = 1;
    a1->f0x7d8_64 = 2;
    a1->f0x7e0_64 = 3;
    v1 = 0;
    do {
        v2 = v1 + 5;
        if (v2 < 6) {
            v3 = 4;
            goto continue_b10;
        }
        if (v1 == 1) {
            v3 = 5;
            goto continue_b10;
        }
        if (v2 < 8) {
            v3 = 6;
            goto continue_b10;
        }
        if (v1 == 3) {
            v3 = 7;
            goto continue_b10;
        }
        if (v2 < 11) {
            v3 = 8;
            goto continue_b10;
        }
        if (v2 < 13) {
            v3 = 9;
            goto continue_b10;
        }
        if (v2 < 17) {
            v3 = 10;
            goto continue_b10;
        }
        if (v2 < 21) {
            v3 = 11;
        } else {
            v3 = 13 - (uint64_t)(v2 < 25);
        }
    continue_b10:
        *(uint64_u *)((void *)a1 + (v1 << 3) + 2024) = v3;
        v1 = v1 + 1;
    } while (v1 != 27);
    *(uint128_u *)((void *)a1 + 1968) = 0;
    a1->f0xf98_64 = (uint64_t)a2;
    return;
}

void sub_143e1abc0(struct s_143e1abc0_0 *a1)
{
    uint32_t v1, v3, v4;
    void *v2;
    uint64_t v5;

    sub_143e1ac50((void *)a1 + 256);
    sub_143e1ac60((void *)a1 + 5512, __noarg);
    sub_143e1b0c0((void *)a1 + 6104);
    v1 = a1->f0x39dc_32;
    v2 = (void *)a1->f0x39e0_64;
    v3 = v1;
    while (v3 != 0) {
        if (*(uint64_u *)v2 != 0) {
            v4 = v3 - 1;
            *(uint64_u *)v2 = 0;
            a1->f0x39dc_32 = v4;
            v3 = v4;
        }
        v2 = v2 + 24;
    }
    if (a1->f0x39d8_32 != 0) {
        v5 = a1->f0x39e0_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        a1->f0x39e0_64 = 0;
        a1->f0x39d8_32 = 0;
    }
    return;
}

void sub_143e1ac50(struct s_1418bf7d0_0 *a1)
{
    sub_1418bf7d0(a1, 1); return;
}

void sub_143e1ac60(struct s_143e1ac60_0 *a1, uint64_t a2)
{
    uint32_t v1, v4, v6, v8, v11, v13, v15, v18, v20, v22, v25, v27, v29, v32, v34;
    void *v2, *v5, *v9, *v12, *v16, *v19, *v23, *v26, *v30, *v33;
    uint64_t v3, v7, v10, v14, v17, v21, v24, v28, v31, v35;

    v1 = a1->f0x10_32;
    if (v1 != 0) {
        a1->f0x14_32 = 8;
        a1->f0x0_32 = 0;
        a1->f0x4_16 = 0;
        a1->f0x6_16 = v1;
        v2 = (void *)a1->f0x8_64;
        if (__builtin_expect(!!(v1 != 1), 1)) {
            v3 = (a2 & 0xffffffffffff0000) | 2;
            v4 = 1;
            v5 = v2;
            for (;;) {
                *(uint16_u *)v5 = v3 - 1;
                v5 = v2 + ((uint64_t)v4 << 3);
                a2 = (uint32_t)v3 + 1;
                if (v1 > (uint16_t)v3) {
                    v4 = (uint16_t)v3;
                    v3 = a2;
                } else {
                    v2 = v5;
                    break;
                }
            }
        }
        *(uint16_u *)v2 = 0xffff;
        if (a1->f0x24_32 != 0) {
            memset(a1->f0x18_64, 0, (uint64_t)a1->f0x20_32 << 2);
            a2 = __clobbered_rdx;
        }
        if (a1->f0x34_32 != 0) {
            memset(a1->f0x28_64, (a2 & 0xffffffffffffff00) | 255, (uint64_t)a1->f0x30_32 << 2);
            v6 = a1->f0x34_32 & 0x1f;
            a2 = a1->f0x30_32 - 1;
            v7 = a1->f0x28_64 + (a2 << 2);
            *(uint32_u *)v7 = *(uint32_u *)v7 & (-(int32_t)(v6 == 0) | ~shl32(0xffffffff, (uint8_t)v6));
        }
        a1->f0x38_32 = 0;
    }
    v8 = a1->f0x50_32;
    if (v8 != 0) {
        a1->f0x54_32 = 8;
        a1->f0x40_32 = 0;
        a1->f0x44_16 = 0;
        a1->f0x46_16 = v8;
        v9 = (void *)a1->f0x48_64;
        if (__builtin_expect(!!(v8 != 1), 1)) {
            v10 = (a2 & 0xffffffffffff0000) | 2;
            v11 = 1;
            v12 = v9;
            for (;;) {
                *(uint16_u *)v12 = v10 - 1;
                v12 = v9 + ((uint64_t)v11 << 3);
                a2 = (uint32_t)v10 + 1;
                if (v8 > (uint16_t)v10) {
                    v11 = (uint16_t)v10;
                    v10 = a2;
                } else {
                    v9 = v12;
                    break;
                }
            }
        }
        *(uint16_u *)v9 = 0xffff;
        if (a1->f0x64_32 != 0) {
            memset(a1->f0x58_64, 0, (uint64_t)a1->f0x60_32 << 2);
            a2 = __clobbered_rdx;
        }
        if (a1->f0x74_32 != 0) {
            memset(a1->f0x68_64, (a2 & 0xffffffffffffff00) | 255, (uint64_t)a1->f0x70_32 << 2);
            v13 = a1->f0x74_32 & 0x1f;
            a2 = a1->f0x70_32 - 1;
            v14 = a1->f0x68_64 + (a2 << 2);
            *(uint32_u *)v14 = *(uint32_u *)v14 & (-(int32_t)(v13 == 0) | ~shl32(0xffffffff, (uint8_t)v13));
        }
        a1->f0x78_32 = 0;
    }
    v15 = a1->f0x90_32;
    if (v15 != 0) {
        a1->f0x94_32 = 8;
        a1->f0x80_32 = 0;
        a1->f0x84_16 = 0;
        a1->f0x86_16 = v15;
        v16 = (void *)a1->f0x88_64;
        if (__builtin_expect(!!(v15 != 1), 1)) {
            v17 = (a2 & 0xffffffffffff0000) | 2;
            v18 = 1;
            v19 = v16;
            for (;;) {
                *(uint16_u *)v19 = v17 - 1;
                v19 = v16 + ((uint64_t)v18 << 3);
                a2 = (uint32_t)v17 + 1;
                if (v15 > (uint16_t)v17) {
                    v18 = (uint16_t)v17;
                    v17 = a2;
                } else {
                    v16 = v19;
                    break;
                }
            }
        }
        *(uint16_u *)v16 = 0xffff;
        if (a1->f0xa4_32 != 0) {
            memset(a1->f0x98_64, 0, (uint64_t)a1->f0xa0_32 << 2);
            a2 = __clobbered_rdx;
        }
        if (a1->f0xb4_32 != 0) {
            memset(a1->f0xa8_64, (a2 & 0xffffffffffffff00) | 255, (uint64_t)a1->f0xb0_32 << 2);
            v20 = a1->f0xb4_32 & 0x1f;
            a2 = a1->f0xb0_32 - 1;
            v21 = a1->f0xa8_64 + (a2 << 2);
            *(uint32_u *)v21 = *(uint32_u *)v21 & (-(int32_t)(v20 == 0) | ~shl32(0xffffffff, (uint8_t)v20));
        }
        a1->f0xb8_32 = 0;
    }
    v22 = a1->f0xd0_32;
    if (v22 != 0) {
        a1->f0xd4_32 = 8;
        a1->f0xc0_32 = 0;
        a1->f0xc4_16 = 0;
        a1->f0xc6_16 = v22;
        v23 = (void *)a1->f0xc8_64;
        if (__builtin_expect(!!(v22 != 1), 1)) {
            v24 = (a2 & 0xffffffffffff0000) | 2;
            v25 = 1;
            v26 = v23;
            for (;;) {
                *(uint16_u *)v26 = v24 - 1;
                v26 = v23 + ((uint64_t)v25 << 3);
                a2 = (uint32_t)v24 + 1;
                if (v22 > (uint16_t)v24) {
                    v25 = (uint16_t)v24;
                    v24 = a2;
                } else {
                    v23 = v26;
                    break;
                }
            }
        }
        *(uint16_u *)v23 = 0xffff;
        if (a1->f0xe4_32 != 0) {
            memset(a1->f0xd8_64, 0, (uint64_t)a1->f0xe0_32 << 2);
            a2 = __clobbered_rdx;
        }
        if (a1->f0xf4_32 != 0) {
            memset(a1->f0xe8_64, (a2 & 0xffffffffffffff00) | 255, (uint64_t)a1->f0xf0_32 << 2);
            v27 = a1->f0xf4_32 & 0x1f;
            a2 = a1->f0xf0_32 - 1;
            v28 = a1->f0xe8_64 + (a2 << 2);
            *(uint32_u *)v28 = *(uint32_u *)v28 & (-(int32_t)(v27 == 0) | ~shl32(0xffffffff, (uint8_t)v27));
        }
        a1->f0xf8_32 = 0;
    }
    v29 = a1->f0x110_32;
    if (v29 == 0) {
        return;
    }
    a1->f0x114_32 = 16;
    a1->f0x100_32 = 0;
    a1->f0x104_16 = 0;
    a1->f0x106_16 = v29;
    v30 = (void *)a1->f0x108_64;
    if (v29 != 1) {
        v31 = (a2 & 0xffffffffffff0000) | 2;
        v32 = 1;
        v33 = v30;
        for (;;) {
            *(uint16_u *)v33 = v31 - 1;
            a2 = (uint32_t)v31 + 1;
            v33 = v30 + (v32 << 4);
            if (v29 > (uint16_t)v31) {
                v32 = (uint16_t)v31;
                v31 = a2;
            } else {
                v30 = v33;
                break;
            }
        }
    }
    *(uint16_u *)v30 = 0xffff;
    if (a1->f0x124_32 != 0) {
        memset(a1->f0x118_64, 0, (uint64_t)a1->f0x120_32 << 2);
        a2 = __clobbered_rdx;
    }
    if (a1->f0x134_32 != 0) {
        memset(a1->f0x128_64, (a2 & 0xffffffffffffff00) | 255, (uint64_t)a1->f0x130_32 << 2);
        v34 = a1->f0x134_32 & 0x1f;
        v35 = a1->f0x128_64 + ((uint64_t)(a1->f0x130_32 - 1) << 2);
        *(uint32_u *)v35 = *(uint32_u *)v35 & (-(int32_t)(v34 == 0) | ~shl32(0xffffffff, (uint8_t)v34));
    }
    a1->f0x138_32 = 0;
    return;
}

void sub_143e1b0c0(struct s_143e1b0c0_0 *a1)
{
    a1->f0x40_32 = 1;
    return;
}

void sub_143e1b0d0(struct s_143e1b0d0_0 *a1)
{
    uint64_t v1, v3, v5, v6, v8;
    int32_t v2, v4;
    struct s_143e1b0d0_33 *v7;
    uint64_t local_20;

    if (*(int32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)a1->f0x3988_32 << 2) + 4720) < 1) {
        return;
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3936;
    v2 = *(uint32_u *)v1;
    if (v2 != -1) {
        v3 = v2;
    } else {
        v4 = atomic_add32((uint64_t)&g_1498c41a0, 1);
        *(uint32_u *)v1 = v4;
        *(uint8_t *)(g_1498c1eb0 + (int64_t)v4 * 288) = 0;
        v3 = v4;
    }
    v5 = v3 * 288;
    v6 = v5 + (uint64_t)g_1498c1da0;
    v7 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v8 = v7->f0xf68_64;
    if (v8 == 0 || v7->f0xf70_64 == 0) {
        sub_142219560((void *)v7 + 3944, (void *)v7 + 3952);
        v8 = v7->f0xf68_64;
    }
    *(ptr_u *)(g_1498c1da8 + v5) = &local_20;
    local_20 = 0;
    *(uint64_u *)v6 = v8;
    ((void (*)(FD_ANYARGS))sub_143e1b1d0)(__noarg);
    *(uint8_t *)(g_1498c1eb0 + v5) = 1;
    *(uint32_u *)(g_1498c1eb4 + v5) = a1->f0x3988_32;
    return;
}

void sub_143e1b1d0(void)
{
    uint64_t rcx;
    uint8_t local_28[32];

    __intrinsic_setjmp(rcx, local_28);
    return;
}

uint64_t sub_143e1b1f0(struct s_143e1b1f0_0 *a1, uint32_t a2, uint32_t a3)
{
    bool v1, v6, v12, v15, v17, v20, v24, v27, v32, v36, v46, v49, v53, v56, v57, v59, v63, v66, v70;
    uint32_t v2, v3, v4, v5, v7, v8, v14, v21, v23, v25, v26, v28, v30, v44, v45, v47, v48, v50, v55,
        v61, v62, v64, v65, v67;
    int64_t v9, v11, v18, v19, v29, v31, v33, v34, v35, v41, v52, v58, v69;
    uint64_t v10, v13, v16, v22, v38, v51, v54, v60, v68;
    uint8_t v37;
    void *v39;
    struct s_143e1b6f0_0 *v40, *v42;
    int32_t v43;
    uint64_t local_48;

    v1 = (uint8_t)a3 == 0;
    if (!(v1)) {
        a1->f0x3978_64 = a1->f0x3978_64 + 1;
        a1->f0x3a18_8 = 0;
        v37 = a1->f0xc8_8;
        v38 = a1->f0x3dd0_64;
        a1->f0x3dd0_64 = 0;
        v39 = (void *)a1 + 200;
    } else {
        if (*(int32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)a1->f0x3988_32 << 2) + 5216) >= 1) {
            sub_143e1b0d0(a1);
            v2 = atomic_add32((uint64_t)&a1->f0x20_32, 0xffffffff);
            v3 = v2 - 1;
            if ((uint8_t)v3 == 0) {
                if ((v3 & 0xff0000) == 0) {
                    if ((v3 & 0xff00) != 0) {
                        v4 = a1->f0x20_32;
                        for (;;) {
                            v5 = atomic_cas32((uint64_t)&a1->f0x20_32, v4, v4 & 0xffff00ff);
                            v6 = v4 == v5;
                            v7 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                        if (__builtin_expect(!!(v8 != 0), 0)) {
                                v4 = v7;
                            } else {
                                break;
                            }
                        }
                        v8 = (v7 >> 8) & 0xff;
                        if (v8 != 0) {
                            v9 = a1->f0x28_64;
                            v10 = (uint64_t)v8 << 32;
                            local_48 = v9;
                            for (;;) {
                                if (v9 < 0) {
                                    if ((uint8_t)sub_1400062d0((void *)a1 + 40, v8, &local_48) != 0) break;
                                    v9 = local_48;
                                } else {
                                    v11 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v9, v9 + v10);
                                    v12 = v9 == v11;
                                    v9 = v12 ? v9 : v11;
                                    if (local_48 == (uint64_t)v9) break;
                                    local_48 = v9;
                                }
                            }
                        }
                    }
                } else {
                    v13 = v3;
                    for (;;) {
                        if (((uint32_t)v13 & 0xff0000) == 0) break;
                        v14 = atomic_cas32((uint64_t)&a1->f0x20_32, (uint32_t)v13, (uint32_t)(v13 - 0x10000));
                        v15 = (uint32_t)v13 == v14;
                        v16 = v15 ? (uint64_t)(uint32_t)v13 : (uint64_t)v14;
                        v17 = (uint32_t)v13 != v14;
                        if (v17) {
                            v13 = v16;
                        } else {
                            v18 = a1->f0x30_64;
                            for (;;) {
                                local_48 = v18;
                                for (;;) {
                                    if (v18 > -1) {
                                        v19 = atomic_cas64((uint64_t)&a1->f0x30_64, (uint64_t)v18, (uint64_t)(v18 + 4294967296));
                                        v20 = v18 == v19;
                                        v18 = v20 ? v18 : v19;
                                        if (local_48 == (uint64_t)v18) goto break_b75;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0((void *)a1 + 48, 1, &local_48) != 0) goto break_b75;
                                    v18 = local_48;
                                }
                            }
                        }
                    break_b75:
                        if (!v17) break;
                    }
                }
            }
        }
        v21 = a1->f0x20_32;
        for (;;) {
        continue_b5:
            v22 = v21;
            if (__builtin_expect(!!((v21 & 0x10000ff) == 0), 1)) {
                v23 = atomic_cas32((uint64_t)&a1->f0x20_32, v21, v21 | 0x1000000);
                v24 = v21 == v23;
                v25 = v24 ? v22 : (uint64_t)v23;
                if (v21 == v23) break;
                v21 = v25;
            } else {
                v26 = atomic_cas32((uint64_t)&a1->f0x20_32, v21, v21 + 0x10000);
                v27 = v21 == v26;
                if (__builtin_expect(!!(v21 != v26), 1)) {
                    v21 = v27 ? v22 : (uint64_t)v26;
                    continue;
                }
                v28 = ((uint32_t)a1->f0x30_64 >> 7) & 0xffffff;
                v29 = a1->f0x30_64;
                v30 = v28;
                while (v30 != 0) {
                        if (__builtin_expect(!!(v29 == v33), 0)) {
                        pause();
                        v29 = a1->f0x30_64;
                    } else {
                        v31 = atomic_cas64((uint64_t)&a1->f0x30_64, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
                        v32 = v29 == v31;
                        v33 = v32 ? v29 : v31;
                        if (__builtin_expect(!!(v29 == v33), 1)) {
                            v21 = v22;
                            goto continue_b5;
                        }
                        v29 = v33;
                    }
                    v30 = v30 - 1;
                }
                v34 = a1->f0x30_64;
                do {
                    local_48 = v34;
                    for (; v34 <= 4294967295; v34 = local_48) {
                        if (__builtin_expect(!!((uint8_t)sub_140006180((void *)a1 + 48, 1, &local_48) != 0), 1)) {
                            v21 = v22;
                            goto continue_b5;
                        }
                    }
                    v35 = atomic_cas64((uint64_t)&a1->f0x30_64, (uint64_t)v34, (uint64_t)(v34 + -4294967296));
                    v36 = v34 == v35;
                    v34 = v36 ? v34 : v35;
                } while (local_48 != (uint64_t)v34);
                v21 = v22;
            }
        }
        a1->f0x38_8 = 1;
        a1->f0x3978_64 = a1->f0x3978_64 + 1;
        a1->f0x3a18_8 = 0;
        v37 = a1->f0xc8_8;
        v38 = 0;
        v39 = (void *)a1 + 200;
    }
    if (a2 == 0 || v37 != 0) {
        v40 = (void *)a1 + 64;
        v41 = sub_143e1b6f0(v40);
        if (__builtin_expect(!!((uint8_t)v41 != 0 && *(uint8_t *)v39 == 0), 1)) {
            sub_14127e140((void *)a1 + 256);
            v41 = sub_143e1b6f0(v40);
        }
    } else {
        v41 = sub_14127e140((void *)a1 + 256);
        if ((uint8_t)v41 != 0) {
            v42 = (void *)a1 + 64;
            v41 = sub_143e1b6f0(v42);
        }
    }
    if (v1) {
        a1->f0x3990_64 = 0;
        v43 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3936);
        if (v43 != -1) {
            *(uint8_t *)(g_1498c1eb0 + (int64_t)v43 * 288) = 0;
        }
        if (*(int32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)a1->f0x3988_32 << 2) + 5216) < 1) {
            v44 = a1->f0x20_32;
            for (;;) {
                v45 = atomic_cas32((uint64_t)&a1->f0x20_32, v44, v44 & 0xfeffffff);
                v46 = v44 == v45;
                v41 = v46 ? (uint64_t)v44 : (uint64_t)v45;
                if (v44 != v45) {
                    v44 = v41;
                } else {
                    break;
                }
            }
            if (((uint32_t)v41 & 0xff0000) == 0) {
                if (((uint32_t)v41 & 0xff00) == 0) {
                    a1->f0x38_8 = 0;
                    return v41;
                }
                v47 = a1->f0x20_32;
                for (;;) {
                    v48 = atomic_cas32((uint64_t)&a1->f0x20_32, v47, v47 & 0xffff00ff);
                    v49 = v47 == v48;
                    v41 = v49 ? (uint64_t)v47 : (uint64_t)v48;
                    if (v47 != v48) {
                        v47 = v41;
                    } else {
                        break;
                    }
                }
                v50 = ((uint32_t)v41 >> 8) & 0xff;
                if (v50 == 0) {
                    a1->f0x38_8 = 0;
                    return v41;
                }
                v41 = a1->f0x28_64;
                v51 = (uint64_t)v50 << 32;
                local_48 = v41;
                for (;;) {
                    if (v41 < 0) {
                        v41 = sub_1400062d0((void *)a1 + 40, v50, &local_48);
                        if ((uint8_t)v41 != 0) break;
                        v41 = local_48;
                    } else {
                        v52 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v41, v41 + v51);
                        v53 = v41 == v52;
                        v41 = v53 ? v41 : v52;
                        if (local_48 == (uint64_t)v41) break;
                        local_48 = v41;
                    }
                }
            } else {
                v54 = (uint32_t)v41 & 0xfeffffff;
                do {
                    if (((uint32_t)v54 & 0xff0000) == 0) {
                        a1->f0x38_8 = 0;
                        return v41;
                    }
                    v55 = atomic_cas32((uint64_t)&a1->f0x20_32, (uint32_t)v54, (uint32_t)(v54 - 0x10000));
                    v56 = (uint32_t)v54 == v55;
                    v41 = v56 ? (uint64_t)(uint32_t)v54 : (uint64_t)v55;
                    v57 = (uint32_t)v54 != v55;
                    if (v57) {
                        v54 = v41;
                    } else {
                        v41 = a1->f0x30_64;
                        for (;;) {
                            local_48 = v41;
                            for (;;) {
                                if (v41 > -1) {
                                    v58 = atomic_cas64((uint64_t)&a1->f0x30_64, (uint64_t)v41, (uint64_t)(v41 + 4294967296));
                                    v59 = v41 == v58;
                                    v41 = v59 ? v41 : v58;
                                    if (local_48 == (uint64_t)v41) goto break_b61;
                                    break;
                                }
                                v41 = sub_1400062d0((void *)a1 + 48, 1, &local_48);
                                if ((uint8_t)v41 != 0) goto break_b61;
                                v41 = local_48;
                            }
                        }
                    }
                break_b61:;
                } while (v57);
            }
        } else {
            v60 = a1->f0x20_32;
            for (;;) {
                v61 = ((uint32_t)v60 & 0xfeffffff) + 1;
                v62 = atomic_cas32((uint64_t)&a1->f0x20_32, (uint32_t)v60, v61);
                v63 = (uint32_t)v60 == v62;
                v41 = v63 ? v60 : (uint64_t)v62;
                if ((uint32_t)v60 != v62) {
                    v60 = v41;
                } else {
                    break;
                }
            }
            if ((v61 & 0xff00) == 0) {
                a1->f0x38_8 = 0;
                return v41;
            }
            v64 = a1->f0x20_32;
            for (;;) {
                v65 = atomic_cas32((uint64_t)&a1->f0x20_32, v64, v64 & 0xffff00ff);
                v66 = v64 == v65;
                v41 = v66 ? (uint64_t)v64 : (uint64_t)v65;
                if (v64 != v65) {
                    v64 = v41;
                } else {
                    break;
                }
            }
            v67 = ((uint32_t)v41 >> 8) & 0xff;
            if (v67 == 0) {
                a1->f0x38_8 = 0;
                return v41;
            }
            v41 = a1->f0x28_64;
            v68 = (uint64_t)v67 << 32;
            local_48 = v41;
            for (;;) {
                if (v41 < 0) {
                    v41 = sub_1400062d0((void *)a1 + 40, v67, &local_48);
                    if ((uint8_t)v41 != 0) break;
                    v41 = local_48;
                } else {
                    v69 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v41, v41 + v68);
                    v70 = v41 == v69;
                    v41 = v70 ? v41 : v69;
                    if (local_48 == (uint64_t)v41) break;
                    local_48 = v41;
                }
            }
        }
        a1->f0x38_8 = 0;
    } else {
        a1->f0x3dd0_64 = v38;
        a1->f0x3990_64 = 0;
    }
    return v41;
}

int8_t sub_143e1b6f0(struct s_143e1b6f0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4, v5, v6;
    bool v3;
    struct s_143e1b6f0_33 *v7;
    uint64_t local_58;
    uint8_t local_50[24];
    uint64_t local_38;

    v1 = *(uint32_u *)(a1->f0x0_64 + 0x3dd0);
    sub_143e1f6c0(a1, &local_38, &local_58);
    v2 = local_38;
    v3 = v1 == 0;
    if (v3) {
        v4 = v2;
    } else {
        v4 = local_58;
    }
    *(uint64_u *)local_50 = v4;
    v5 = a1->f0x0_64;
    *(uint64_u *)&local_50[8] = v5 + 0x3dd8;
    *(uint64_u *)&local_50[16] = v5;
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084;
    *(uint32_u *)v6 = v1;
    sub_140845c40(a1, local_50);
    sub_1406e0020(local_50, v3);
    if (!v3) {
        sub_1401c2cd0(local_50, a1->f0x0_64 + 0x3a60, v1);
    }
    *(uint32_u *)v6 = 0;
    *(uint64_u *)local_50 = v2;
    v7 = (struct s_143e1b6f0_33 *)a1->f0x0_64;
    *(ptr_u *)&local_50[8] = (void *)v7 + 0x3dd8;
    sub_1401c2840(v7, local_50);
    sub_14055e0e0(a1);
    return sub_143e1f720(a1);
}

void sub_143e1b7d0(struct s_143e1b7d0_0 *a1, uint8_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    void *v1, *v2, *v29, *v31, *v33, *v36, *v38, *v39, *v40, *v52, *v64, *v69, *v79, *v84;
    uint32_t v3, v6, v21, v32;
    uint64_t v4, v5, v7, v8, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v23, v24, v26, v27, v28,
        v34, v35, v37, v43, v44, v45, v46, v47, v48, v49, v50, v51, v53, v54, v55, v56, v58, v59, v60,
        v61, v62, v63, v66, v67, v68, v70, v71, v73, v74, v75, v76, v77, v78, v81, v82, v83;
    uint8_t v9, v41;
    uint16_t v12, v42;
    bool v22;
    uint128_t v25, v30, v57, v72;
    struct s_143e1b7d0_32 *v65, *v80;
    uint8_t local_558[128];
    uint8_t local_4d8[288];
    uint8_t local_3b8[416];
    uint8_t local_218[472];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    *(uint8_t *)&local_218[471] = a2;
    memset(local_218, 0, 416);
    memset(local_3b8, 0, 416);
    memset(local_558, 0, 416);
    v1 = (void *)a1 + 2320;
    *(v256_u *)&local_218[416] = v256(0, 0, 0, 0);
    *(v256_u *)&local_218[436] = v256(0, 0, 0, 0);
    memset(v1, 0, 416);
    v2 = (void *)a1 + 3152;
    memset(v2, 0, 416);
    v3 = a1->f0x108_32;
    if (v3 != 0) {
        v4 = -v3;
        v5 = 0;
        v6 = 0;
        v7 = 1;
        for (;;) {
            v8 = *(uint64_u *)(*(uint64_u *)((void *)a1 + ((uint64_t)(uint32_t)v5 << 3)) + ((uint64_t)v6 << 3)) & 0xfffffffffffffffe;
            if (v8 != 0) {
                v9 = *(uint8_t *)(v8 + 11);
                if ((v9 & 9) == 0) {
                    v10 = *(uint32_u *)(v8 + 4);
                    v11 = ((uint32_t)v9 >> 1) & 1;
                    v12 = *(uint16_u *)(v8 + 8);
                    if ((uint32_t)(0x3ed0 / (uint64_t)*(uint32_u *)v8) > v12) {
                        v14 = v10 << 3;
                        v13 = (uint64_t)local_4d8 + v11 * 208;
                        v15 = v13 + 704 + v14;
                        *(uint64_u *)v15 = *(uint64_u *)v15 + 1;
                        v16 = v13 + 288 + v14;
                        *(uint64_u *)v16 = *(uint64_u *)v16 + v12;
                    }
                    v17 = v11 * 208;
                    v18 = v10 << 3;
                    v19 = (uint64_t)v1 + v17 + v18;
                    *(uint64_u *)v19 = *(uint64_u *)v19 + v12;
                    v20 = v17 + (uint64_t)v2 + v18;
                    *(uint64_u *)v20 = *(uint64_u *)v20 + 1;
                }
            }
            if ((uint32_t)v7 < v3) {
                v21 = v6 + 1;
                v22 = v21 >> ((uint8_t)(v5 + 5) & 0x1f) != 0;
                v5 = v22 + (uint32_t)v5;
                v6 = v22 ? 0 : v21;
            }
            if ((uint32_t)(v4 + v7 + 1) != 1) {
                v7 = (uint32_t)v7 + 1;
            } else {
                break;
            }
        }
    }
    v23 = a1->f0x7a0_64 << 4;
    __chkstk();
    v24 = (uint64_t)local_558 - v23;
    ((void (*)(FD_ANYARGS))sub_1418bfb10)(a1, v24, 0,   &v25);
    v26 = a1->f0x7a0_64;
    v27 = ((((*(uint64_u *)&g_14abce180 - *(uint64_u *)&g_14abce1a8) << 16) + (*(uint64_u *)&g_14abce198 - *(uint64_u *)&g_14abce188)) >> 14) + v26;
    if (((v26 == 0) | (v27 == 0)) == 0) {
        if (*(uint8_t *)&local_218[471] == 0) {
            v28 = v24 + 12;
            v29 = NULL;
            v30 = *(uint128_u *)&a1->f0x900_64;
            do {
                if (*(uint32_u *)(v28 - 4) == 3) {
                    v31 = (void *)(*(uint64_u *)(v28 - 12) & 0xffffffffffff0000);
                    if (v31 != v29) {
                        v32 = *(uint32_u *)v28;
                        v30 = v_sub64x2(v30, v_eq32x4(__clobbered_xmm1, __clobbered_xmm1));
                        *(uint128_u *)&a1->f0x900_64 = v30;
                        v33 = v31 + (ctz32(~v32) << 14);
                        v34 = ((uint32_t)*(uint8_t *)(v33 + 11) >> 1) & 1;
                        *(uint8_t *)(local_4d8 + (v34 * 5 + v34 * 20 + v34) + 1120 + *(uint32_u *)(v33 + 4)) = 1;
                        if (v27 == 1) break;
                        v29 = v31;
                        v27 = v27 - 1;
                        goto continue_b28;
                    }
                }
            continue_b28:
                v28 = v28 + 16;
                v26 = v26 - 1;
            } while (v26 != 0);
        } else {
            v35 = v24 + 12;
            v36 = NULL;
            v37 = 0;
            for (;;) {
                if (*(uint32_u *)(v35 - 4) == 3) {
                    v38 = (void *)(*(uint64_u *)(v35 - 12) & 0xffffffffffff0000);
                    if (v38 != v36) {
                        v39 = v38 + (ctz32(~*(uint32_u *)v35) << 14);
                        *(uint8_t *)(v39 + 10) = 1;
                        v40 = v39 + 11;
                        v41 = *(uint8_t *)v40;
                        *(uint8_t *)v40 = v41 | 0x10;
                        v42 = *(uint16_u *)(v39 + 8);
                        if ((uint32_t)(0x3ed0 / (uint64_t)*(uint32_u *)v39) <= v42) {
                            v43 = *(uint32_u *)(v39 + 4);
                        } else {
                            v43 = *(uint32_u *)(v39 + 4);
                            v44 = (uint64_t)local_4d8 + (uint64_t)(((uint32_t)v41 >> 1) & 1) * 208;
                            v45 = v43 << 3;
                            v46 = v44 + 704 + v45;
                            *(uint64_u *)v46 = *(uint64_u *)v46 - 1;
                            v47 = v44 - 128 + v45;
                            *(uint64_u *)v47 = *(uint64_u *)v47 + 1;
                            v48 = v44 + 288 + v45;
                            *(uint64_u *)v48 = *(uint64_u *)v48 - v42;
                        }
                        *(uint128_u *)&a1->f0x900_64 = v_sub64x2(*(uint128_u *)&a1->f0x900_64, v_eq32x4(v25, v25));
                        v49 = ((uint32_t)*(uint8_t *)v40 >> 1) & 1;
                        v50 = v27 - 1;
                        *(uint8_t *)(local_4d8 + (v49 * 5 + v49 * 20 + v49) + 1120 + v43) = 1;
                        if (v27 == 1) break;
                        v36 = v38;
                        v26 = a1->f0x7a0_64;
                        v27 = v50;
                        goto continue_b21;
                    }
                }
            continue_b21:
                v37 = v37 + 1;
                if (v37 >= v26) break;
                v35 = v35 + 16;
            }
        }
    }
    __chkstk();
    v51 = v24 - 256;
    v52 = (void *)a1 + 272;
    v53 = 0;
    v54 = 32;
    v55 = v51;
    do {
        v56 = v53 << 3;
        v57 = 0x3ed0 / (uint128_t)*(uint64_u *)(g_14654fea0 + v56);
        if ((uint128_t)(uint64_t)v57 != v57) __trap("de");
        v58 = (uint64_t)local_4d8 + v56;
        v59 = ((uint64_t)v57 + *(uint64_u *)(v58 + 288) - 1) / (uint64_t)v57;
        v60 = v58 + 704;
        v61 = *(uint64_u *)v60;
        if (v61 <= v59 + 1 && *(uint8_t *)(local_4d8 + v53 + 1120) != 1) goto continue_b48;
        v62 = v61 + *(uint64_u *)(v58 - 128);
        if (v62 > v54) {
            v63 = ((v62 << 3) + 15) & 0xfffffffffffffff0;
            __chkstk();
            v55 = v51 - v63;
            v51 = v55;
            v54 = v62;
        }
        v64 = v52 + v56;
        v65 = *(ptr_u *)v64;
        v66 = v55;
        while (v65 != NULL) {
            *(ptr_u *)v66 = v65;
            v65 = (struct s_143e1b7d0_32 *)v65->f0x28_64;
            v66 = v66 + 8;
        }
        sub_141477df0(v55, v55 + (v62 << 3), v62);
        if (*(uint8_t *)&local_218[471] != 0) {
            v67 = v59;
        } else {
            v67 = *(uint64_u *)v60;
        }
        if (v67 != 0) {
            v68 = 0;
            do {
                v69 = *(ptr_u *)(v55 + (v68 << 3));
                v68 = v68 + 1;
                *(ptr_u *)v64 = v69;
                v64 = v69 + 40;
            } while (v67 != v68);
        }
        *(uint64_u *)v64 = 0;
        while (v67 < v62) {
            *(uint8_t *)(*(uint64_u *)(v55 + (v67 << 3)) + 10) = 1;
            v67 = v67 + 1;
        }
        a1->f0x900_64 = a1->f0x900_64 + (*(uint64_u *)v60 - v59);
    continue_b48:
        v53 = v53 + 1;
    } while (v53 != 26);
    v70 = 0;
    do {
        v71 = v70 << 3;
        v72 = 0x3ed0 / (uint128_t)*(uint64_u *)(g_14654fea0 + v71);
        if ((uint128_t)(uint64_t)v72 != v72) __trap("de");
        v73 = (uint64_t)local_4d8 + v71;
        v74 = ((uint64_t)v72 + *(uint64_u *)(v73 + 496) - 1) / (uint64_t)v72;
        v75 = v73 + 912;
        v76 = *(uint64_u *)v75;
        if (v76 <= v74 + 1 && *(uint8_t *)(local_4d8 + v70 + 1146) != 1) goto continue_b68;
        v77 = v76 + *(uint64_u *)(v73 + 80);
        if (v77 > v54) {
            v78 = ((v77 << 3) + 15) & 0xfffffffffffffff0;
            __chkstk();
            v55 = v51 - v78;
            v51 = v55;
            v54 = v77;
        }
        v79 = v52 + v71 + 416;
        v80 = *(ptr_u *)v79;
        v81 = v55;
        while (v80 != NULL) {
            *(ptr_u *)v81 = v80;
            v80 = (struct s_143e1b7d0_32 *)v80->f0x28_64;
            v81 = v81 + 8;
        }
        sub_141477df0(v55, v55 + (v77 << 3), v77);
        if (*(uint8_t *)&local_218[471] != 0) {
            v82 = v74;
        } else {
            v82 = *(uint64_u *)v75;
        }
        if (v82 != 0) {
            v83 = 0;
            do {
                v84 = *(ptr_u *)(v55 + (v83 << 3));
                v83 = v83 + 1;
                *(ptr_u *)v79 = v84;
                v79 = v84 + 40;
            } while (v82 != v83);
        }
        *(uint64_u *)v79 = 0;
        while (v82 < v77) {
            *(uint8_t *)(*(uint64_u *)(v55 + (v82 << 3)) + 10) = 1;
            v82 = v82 + 1;
        }
        a1->f0x900_64 = a1->f0x900_64 + (*(uint64_u *)v75 - v74);
    continue_b68:
        v70 = v70 + 1;
    } while (v70 != 26);
    return;
}

void sub_143e1bdd0(struct s_143e1bdd0_0 *a1, void *a2, void *a3)
{
    void *v1, *v2, *v5, *v8, *v15, *v21, *v22, *v24, *v26, *v29, *v31, *v36, *v37, *v38, *v39, *v41, *v42,
        *v46;
    int64_t v3;
    uint64_t v4, v7, v9, v10, v11, v12, v13, v14, v17, v19, v20, v25, v27, v28, v32, v33, v35, v40, v43,
        v44, v45, v47, v48, v49;
    struct s_1414780f0_0 *v6, *v30;
    struct s_1414780f0_0 *v16;
    struct s_1414780f0_0 *v18;
    struct s_1414780f0_0 *v23;
    struct s_1414780f0_0 *v34;
    uint64_t local_50;

    v1 = a3 - 8;
    v2 = a2 + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4 << 3);
    v3 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 3;
    if (__builtin_expect(!!(v3 < 41), 0)) {
        if ((uint8_t)sub_1414780f0(*(uint64_u *)v2, *(uint64_u *)a2) != 0) {
            *(uint64_u *)v2 = *(uint64_u *)a2;
            v4 = *(uint64_u *)v2;
            *(uint64_u *)a2 = v4;
        }
        if ((uint8_t)sub_1414780f0(*(uint64_u *)v1, *(uint64_u *)v2) == 0) {
            v5 = v2;
            goto L_b26;
        }
        *(uint64_u *)v1 = *(uint64_u *)v2;
        v6 = *(ptr_u *)v1;
        *(ptr_u *)v2 = v6;
        v7 = sub_1414780f0(v6, *(uint64_u *)a2);
        local_50 = (uint64_t)a2;
        v8 = a2;
    } else {
        v9 = v3 + 1;
        v10 = v9 & 0xfffffffffffffff8;
        v8 = a2 + v10;
        v11 = v9 >> 3;
        v12 = v11 << 1;
        if ((uint8_t)sub_1414780f0(*(uint64_u *)v8, *(uint64_u *)a2) != 0) {
            v13 = *(uint64_u *)v8;
            *(uint64_u *)v8 = *(uint64_u *)a2;
            *(uint64_u *)a2 = v13;
        }
        v14 = v11 << 4;
        v15 = a2 + v14;
        if ((uint8_t)sub_1414780f0(*(uint64_u *)v15, *(uint64_u *)v8) != 0) {
            v16 = *(ptr_u *)v15;
            *(uint64_u *)v15 = *(uint64_u *)v8;
            *(ptr_u *)v8 = v16;
            if ((uint8_t)sub_1414780f0(v16, *(uint64_u *)a2) != 0) {
                v17 = *(uint64_u *)v8;
                *(uint64_u *)v8 = *(uint64_u *)a2;
                *(uint64_u *)a2 = v17;
            }
        }
        v18 = *(ptr_u *)v2;
        local_50 = (uint64_t)v8;
        v19 = -v11;
        if ((uint8_t)sub_1414780f0(v18, *(uint64_u *)(v2 - v10)) != 0) {
            v20 = *(uint64_u *)v2;
            v21 = v2 + (v19 << 3);
            *(uint64_u *)v2 = *(uint64_u *)v21;
            *(uint64_u *)v21 = v20;
        }
        v22 = v2 + v10;
        if (__builtin_expect(!!((uint8_t)sub_1414780f0(*(uint64_u *)v22, *(uint64_u *)v2) != 0), 1)) {
            v23 = *(ptr_u *)v22;
            *(uint64_u *)v22 = *(uint64_u *)v2;
            *(ptr_u *)v2 = v23;
            v24 = v2 + (v19 << 3);
            if ((uint8_t)sub_1414780f0(v23, *(uint64_u *)v24) != 0) {
                v25 = *(uint64_u *)v2;
                *(uint64_u *)v2 = *(uint64_u *)v24;
                *(uint64_u *)v24 = v25;
            }
        }
        v26 = v1 + (v19 << 3);
        v27 = -v12;
        if ((uint8_t)sub_1414780f0(*(uint64_u *)v26, *(uint64_u *)(v1 - v14)) != 0) {
            v28 = *(uint64_u *)v26;
            v29 = v1 + (v27 << 3);
            *(uint64_u *)v29 = v28;
            *(uint64_u *)v26 = *(uint64_u *)v29;
        }
        if ((uint8_t)sub_1414780f0(*(uint64_u *)v1, *(uint64_u *)v26) != 0) {
            v30 = *(ptr_u *)v1;
            *(ptr_u *)v26 = v30;
            *(uint64_u *)v1 = *(uint64_u *)v26;
            v31 = v1 + (v27 << 3);
            if ((uint8_t)sub_1414780f0(v30, *(uint64_u *)v31) != 0) {
                *(uint64_u *)v26 = *(uint64_u *)v31;
                v32 = *(uint64_u *)v26;
                *(uint64_u *)v31 = v32;
            }
        }
        if ((uint8_t)sub_1414780f0(*(uint64_u *)v2, *(uint64_u *)v8) != 0) {
            v33 = *(uint64_u *)v2;
            *(uint64_u *)v2 = *(uint64_u *)v8;
            *(uint64_u *)v8 = v33;
        }
        if ((uint8_t)sub_1414780f0(*(uint64_u *)v26, *(uint64_u *)v2) == 0) {
            v5 = v2;
            goto L_b26;
        }
        *(uint64_u *)v26 = *(uint64_u *)v2;
        v34 = *(ptr_u *)v26;
        *(ptr_u *)v2 = v34;
        v7 = sub_1414780f0(v34, *(uint64_u *)v8);
    }
    if ((uint8_t)v7 == 0) {
        v5 = v2;
    } else {
        v35 = *(uint64_u *)v2;
        *(uint64_u *)v2 = *(uint64_u *)v8;
        *(uint64_u *)v8 = v35;
        v5 = v2;
    }
L_b26:
    while ((uint64_t)v5 > (uint64_t)a2) {
        v36 = v5 - 8;
        if ((uint8_t)sub_1414780f0(*(uint64_u *)v36, *(uint64_u *)v5) != 0) break;
        if ((uint8_t)sub_1414780f0(*(uint64_u *)v5, *(uint64_u *)v36) != 0) break;
        v5 = v36;
    }
    v37 = v2 + 8;
    while ((uint64_t)v37 < (uint64_t)a3) {
        if ((uint8_t)sub_1414780f0(*(uint64_u *)v37, *(uint64_u *)v5) != 0) break;
        if ((uint8_t)sub_1414780f0(*(uint64_u *)v5, *(uint64_u *)v37) != 0) break;
        v37 = v37 + 8;
    }
    v38 = v37;
    v39 = v5;
    for (;;) {
        if ((uint64_t)v37 < (uint64_t)a3) {
            if ((uint8_t)sub_1414780f0(*(uint64_u *)v5, *(uint64_u *)v37) == 0) {
                if ((uint8_t)sub_1414780f0(*(uint64_u *)v37, *(uint64_u *)v5) != 0) goto L_b41;
                if (v37 != v38) {
                    v40 = *(uint64_u *)v38;
                    *(uint64_u *)v38 = *(uint64_u *)v37;
                    *(uint64_u *)v37 = v40;
                }
                v38 = v38 + 8;
            }
            v37 = v37 + 8;
            continue;
        }
    L_b41:
        if ((uint64_t)v39 > (uint64_t)a2) {
            for (;;) {
                v41 = v39 - 8;
                if ((uint8_t)sub_1414780f0(*(uint64_u *)v41, *(uint64_u *)v5) == 0) {
                    if ((uint8_t)sub_1414780f0(*(uint64_u *)v5, *(uint64_u *)v41) != 0) break;
                    v42 = v5 - 8;
                    if (v39 == v5) {
                        v5 = v42;
                    } else {
                        v43 = *(uint64_u *)v42;
                        *(uint64_u *)v42 = *(uint64_u *)v41;
                        *(uint64_u *)v41 = v43;
                        v5 = v42;
                    }
                }
                if ((uint64_t)v41 <= (uint64_t)a2) goto L_b51;
                v39 = v41;
            }
        }
        v41 = v39;
    L_b51:
        if (v37 == a3 && v41 == a2) {
            a1->f0x0_64 = (uint64_t)v5;
            a1->f0x8_64 = (uint64_t)v38;
            return;
        }
        if (v41 == a2) {
            if (v38 != v37) {
                v44 = *(uint64_u *)v5;
                *(uint64_u *)v5 = *(uint64_u *)v38;
                *(uint64_u *)v38 = v44;
            }
            v45 = *(uint64_u *)v5;
            *(uint64_u *)v5 = *(uint64_u *)v37;
            *(uint64_u *)v37 = v45;
            v37 = v37 + 8;
            v5 = v5 + 8;
            v38 = v38 + 8;
            v39 = a2;
        } else {
            v39 = v41 - 8;
            if (v37 == a3) {
                v46 = v5 - 8;
                v47 = *(uint64_u *)v46;
                if (v41 != v5) {
                    v48 = *(uint64_u *)v39;
                    *(uint64_u *)v39 = v47;
                    *(uint64_u *)v46 = v48;
                    v47 = v48;
                }
                v38 = v38 - 8;
                *(uint64_u *)v46 = *(uint64_u *)v38;
                *(uint64_u *)v38 = v47;
                v5 = v46;
            } else {
                v49 = *(uint64_u *)v37;
                *(uint64_u *)v37 = *(uint64_u *)v39;
                *(uint64_u *)v39 = v49;
                v37 = v37 + 8;
            }
        }
    }
}

void sub_143e1c1d0(void *a1, uint64_t a2)
{
    uint64_t v1, v2, v3;

    if (a2 != 0) {
        v1 = ((uint64_t)a1 - *(uint64_u *)&g_1498c41b0) >> 16;
        v2 = (a2 + 0xffff) >> 16;
        do {
            v3 = ((uint64_t)((uint32_t)v1 >> 5) << 2) + (uint64_t)g_1498c41b8;
            *(uint32_u *)v3 = *(uint32_u *)v3 & rol32(0xfffffffe, (uint8_t)v1 & 0x1f);
            v1 = v1 + 1;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    return;
}

void sub_143e1c210(struct s_143e1c210_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    int32_t v2;

    if (a2 < 1025) {
        v1 = (void *)a1 + 16;
    } else {
        v1 = (void *)sub_144d9c140(8, (int64_t)(int32_t)a2 << 4);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, a1->f0x8_64, (int64_t)v2 << 4);
    }
    v3 = (void *)a1->f0x8_64;
    if (((v3 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v3)) == 0) {
        sub_144d9c130(v3);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void *sub_143e1c290(struct s_143e1c290_0 *a1)
{
    void *v1, *v3;
    struct s_143e1c290_32 *v2;

    if (a1->f0x10_64 != 0) {
        v1 = (void *)a1 + 24;
        sub_140004b40(v1);
        v2 = (struct s_143e1c290_32 *)a1->f0x8_64;
        if (v2 != NULL) {
            v3 = (void *)v2->f0x8_64;
            if (v3 != NULL) {
                a1->f0x10_64 = 1;
                v2->f0x8_64 = 0;
                sub_144d9dab0(v1);
                return v3;
            }
        }
        v3 = NULL;
        sub_144d9dab0(v1);
        return v3;
    }
    return NULL;
}

void sub_143e1c2f0(struct s_143e1c2f0_0 *a1, struct s_143e1c2f0_1 *a2)
{
    struct s_143e1c2f0_1 *v1;
    uint64_t v2;

    v1 = a2;
    v2 = 0;
    do {
        v1 = (struct s_143e1c2f0_1 *)v1->f0x8_64;
        v2 = v2 + 1;
    } while (v1 != NULL);
    a1->f0x10_64 = v2;
    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x0_64 = (uint64_t)a2 + (a2->f0x0_64 << 4) + 16;
    return;
}

int8_t sub_143e1c320(struct s_143e1c320_0 *a1)
{
    struct s_143e1c320_33 *v1;
    struct s_143e1c320_34 *v2;
    int64_t v3;
    uint32_t v4, v5;

    v1 = (struct s_143e1c320_33 *)a1->f0x10_64;
    v2 = (struct s_143e1c320_34 *)a1->f0x18_64;
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084;
    *(uint32_u *)v3 = v1->f0x40_32;
    ((void (*)(FD_ANYARGS))sub_143e1c3e0)((void *)v1 + 32, v1->f0x30_64);
    *(uint32_u *)v3 = 0;
    v4 = atomic_cas32((uint64_t)&v1->f0x50_32, 1, 0);
    v5 = atomic_add32((uint64_t)v2, 0xffffffff);
    if (v5 == 0x80000001) {
        SetEvent(v2->f0x8_64);
    }
    return 1;
}

struct s_143e1c390_16 *sub_143e1c390(struct s_143e1c390_0 *a1)
{
    struct s_143e1c390_16 *v1, *v2;
    uint64_t v3;

    v1 = (struct s_143e1c390_16 *)a1->f0x8_64;
    if (v1 == NULL) {
        return v1;
    }
    a1->f0x10_64 = a1->f0x10_64 - 1;
    v2 = (struct s_143e1c390_16 *)v1->f0x8_64;
    a1->f0x8_64 = (uint64_t)v2;
    v1->f0x8_64 = 0;
    v1->f0x0_64 = (int64_t)(a1->f0x0_64 - (uint64_t)v1 - 16) >> 4;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = (uint64_t)v2 + (v2->f0x0_64 << 4) + 16;
    }
    a1->f0x0_64 = v3;
    return v1;
}

void sub_143e1c3e0(struct s_143e1c3e0_0 *a1)
{
    do {
    } while (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(a1->f0x0_64 + 16)))(a1->f0x8_64)   == 0);
    return;
}

void sub_143e1c410(struct s_143e1c410_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v4, *v14, *v19, *v29, *v37, *v47, *v49, *v51, *v59, *v64, *v74, *v82, *v92, *v94, *v97,
        *v101, *v106, *v111, *v121, *v130, *v140, *v142, *v147, *v154, *v159, *v169, *v178, *v188, *v190,
        *v194, *v197, *v203, *v208, *v218, *v226, *v236, *v238, *v243, *v250, *v253, *v259, *v264, *v274,
        *v282, *v292, *v294, *v299, *v306, *v311, *v321, *v330, *v340, *v342;
    uint64_t v2, v3, v7, v9, v10, v11, v13, v16, v17, v18, v20, v21, v27, v28, v34, v38, v40, v41, v42,
        v44, v46, v50, v52, v53, v54, v55, v56, v58, v61, v62, v63, v65, v66, v72, v73, v79, v83, v85,
        v86, v87, v89, v91, v95, v96, v98, v99, v100, v102, v103, v105, v108, v109, v110, v112, v113,
        v119, v120, v126, v131, v133, v134, v135, v137, v139, v143, v144, v145, v146, v148, v149, v150,
        v151, v153, v156, v157, v158, v160, v161, v167, v168, v174, v179, v181, v182, v183, v185, v187,
        v192, v193, v195, v196, v198, v199, v200, v202, v205, v206, v207, v209, v210, v216, v217, v223,
        v227, v229, v230, v231, v233, v235, v239, v240, v241, v242, v244, v245, v246, v248, v249, v251,
        v252, v254, v255, v256, v258, v261, v262, v263, v265, v266, v272, v273, v279, v283, v285, v286,
        v287, v289, v291, v295, v296, v297, v298, v300, v301, v302, v303, v305, v308, v309, v310, v312,
        v313, v319, v320, v326, v327, v331, v333, v334, v335, v337, v339;
    struct s_143e1c410_33 *v5;
    struct s_143e1c410_34 *v6;
    uint8_t v8;
    struct s_143e1c410_40 *v12;
    uint32_t v15, v22, v23, v24, v25, v26, v30, v31, v32, v33, v35, v36, v39, v43, v45, v60, v67, v68,
        v69, v70, v71, v75, v76, v77, v78, v80, v81, v84, v88, v90, v107, v114, v115, v116, v117, v118,
        v122, v123, v124, v125, v127, v128, v129, v132, v136, v138, v155, v162, v163, v164, v165, v166,
        v170, v171, v172, v173, v175, v176, v177, v180, v184, v186, v191, v204, v211, v212, v213, v214,
        v215, v219, v220, v221, v222, v224, v225, v228, v232, v234, v247, v260, v267, v268, v269, v270,
        v271, v275, v276, v277, v278, v280, v281, v284, v288, v290, v307, v314, v315, v316, v317, v318,
        v322, v323, v324, v325, v328, v329, v332, v336, v338;
    bool v48, v93, v141, v189, v237, v293, v341;
    struct s_143e1c410_36 *v57;
    struct s_143e1c410_41 *v104;
    struct s_143e1c410_37 *v152;
    struct s_143e1c410_39 *v201;
    struct s_143e1c410_42 *v257;
    struct s_143e1c410_38 *v304;
    uint64_t local_78;
    uint8_t local_70[8];

    v1 = (void *)a5;
    v2 = *(uint64_u *)v1;
    v3 = (uint64_t)((uint32_t)v2 & 7) - 2;
    if (__builtin_expect(!!(v3 > 5), 0)) {
        return;
    }
    v4 = (void *)a1->f0x0_64;
    v5 = (struct s_143e1c410_33 *)a1->f0x8_64;
    v6 = (struct s_143e1c410_34 *)a1->f0x10_64;
    *(ptr_u *)local_70 = a4;
    v7 = *(uint64_u *)v4;
    switch (v3) {
    case 0:
        if (a2 == 0) {
            if (a3 == a4) {
                return;
            }
            v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084;
            v8 = v6->f0xc8_8;
            do {
                v10 = *(uint64_u *)a3;
                if (v10 == 0) goto continue_b276;
                if (__builtin_expect(!!(v6->f0x50_64 <= v10 || v6->f0x48_64 > v10), 1)) {
                    if (v8 == 0 || v6->f0x18d0_64 > v10 || v6->f0x18d8_64 <= v10) goto continue_b276;
                    v11 = (uint64_t)v6 + ((int64_t)*(int32_u *)v9 << 3) + 6112;
                    v12 = *(ptr_u *)v11;
                    if (v12 != NULL) {
                        v13 = v12->f0x0_64;
                        if (v13 <= v10 && v12->f0x8_64 > v10) goto L_b269;
                    }
                    v14 = (void *)v6->f0x1838_64;
                    v15 = v6->f0x1834_32;
                    if (v15 == 0) {
                        v16 = (uint64_t)v14;
                    } else {
                        v17 = v15;
                        v16 = (uint64_t)v14;
                        do {
                            v18 = v17 >> 1;
                            v19 = (void *)(v16 + (v18 << 4));
                            v20 = *(uint64_u *)v19;
                            v17 = v20 > v10 ? v18 : ~v18 + v17;
                            v16 = v20 <= v10 ? (uint64_t)v19 + 16 : v16;
                        } while ((int64_t)v17 > 0);
                    }
                    v21 = v16 == ((uint64_t)v15 << 4) + (uint64_t)v14 ? ((uint64_t)(v15 - 1) << 4) + (uint64_t)v14 : v16 - 16;
                    for (;;) {
                    continue_b250:
                        v22 = v6->f0x1820_32;
                        if (v22 == 0) {
                            sub_141d83dd0((void *)v6 + 6176, v22 << 1);
                        } else {
                            v23 = *(uint32_u *)(v21 + 8);
                            v25 = ((v23 >> 16) ^ v23) * 0x85ebca6b;
                            v24 = v22 - 1;
                            v26 = ((v25 >> 13) ^ v25) * 0xc2b2ae35;
                            v28 = ((v26 >> 16) ^ v26) & v24;
                            v27 = v6->f0x1828_64;
                            v29 = (void *)(v27 + v28 * 104);
                            v30 = *(uint32_u *)v29;
                            if (v30 != v23) {
                                v31 = v30;
                                for (;;) {
                                    if (__builtin_expect(!!(v31 == 0), 1)) {
                                        if (v6->f0x1824_32 == v22 * 75 / 100) {
                                            sub_141d83dd0((void *)v6 + 6176, v22 << 1);
                                            goto continue_b250;
                                        }
                                        *(uint32_u *)v29 = v23;
                                        v6->f0x1824_32 = v6->f0x1824_32 + 1;
                                        v27 = v6->f0x1828_64;
                                        v32 = v6->f0x1820_32;
                                        v33 = (uint32_t)(((uint64_t)v29 - v27) >> 3) * 0xc4ec4ec5;
                                        if (v32 == v33) {
                                            v34 = v33;
                                        } else {
                                            v34 = v33;
                                            for (;;) {
                                                if (*(uint32_u *)(v27 + (uint64_t)(uint32_t)v34 * 104) != 0) break;
                                                v35 = (uint32_t)v34 + 1;
                                                if (v32 == v35) {
                                                    v34 = v32;
                                                    break;
                                                }
                                                v34 = v35;
                                            }
                                        }
                                        *(v256_u *)(v27 + (uint64_t)(uint32_t)v34 * 104 + 72) = v256(0, 0, 0, 0);
                                        goto break_b267;
                                    }
                                    v28 = ((uint32_t)(((uint64_t)v29 - v27 + 104) >> 3) * 0xc4ec4ec5) & v24;
                                    v29 = (void *)(v27 + v28 * 104);
                                    v36 = *(uint32_u *)v29;
                                    if (v36 == v23) break;
                                    v31 = v36;
                                }
                            }
                            for (;;) {
                                if (v22 == (uint32_t)v28) {
                                    v34 = v22;
                                    goto break_b267;
                                }
                                v34 = (uint32_t)v28;
                                if (*(uint32_u *)(v27 + v34 * 104) != 0) goto break_b267;
                                v28 = (uint32_t)v28 + 1;
                            }
                        }
                    }
                break_b267:
                    v37 = (void *)(v27 + (uint64_t)(uint32_t)v34 * 104);
                    v12 = v37 + 8;
                    *(ptr_u *)v11 = v12;
                    v13 = v12->f0x0_64;
                    if (v13 > v10 || *(uint64_u *)(v37 + 16) <= v10) goto continue_b276;
                L_b269:
                    v38 = v12->f0x18_64;
                    v39 = (v10 - v13) / v38;
                    v40 = (uint64_t)(v39 >> 5) << 2;
                    if (!((*(uint32_u *)(v12->f0x40_64 + v40) >> (v39 & 0x1f)) & 1)) goto continue_b276;
                    v41 = v12->f0x26_8;
                    v42 = v12->f0x24_16;
                    if (v10 != (-v41 & (v41 + (v13 + v42 + v39 * v38) - 1)) - v42) goto continue_b276;
                    v43 = (uint32_t)1 << ((uint8_t)v39 & 0x1f);
                    v44 = v12->f0x50_64 + v40;
                    if ((*(uint32_u *)v44 & v43) != 0) goto continue_b276;
                    v45 = atomic_or32(v44, v43);
                    v46 = v12->f0x28_64;
                    if (((uint32_t)v46 & 7) == 1) goto continue_b276;
                    v47 = (void *)v5->f0x8_64;
                    v48 = v47 == NULL;
                    if (__builtin_expect(!!(!v48), 0)) {
                        v49 = (void *)v5->f0x0_64;
                        if ((uint64_t)v49 != (uint64_t)v47 + 2048) goto L_b275;
                    }
                    if (v48) {
                        sub_145086330(v5);
                        v49 = (void *)v5->f0x0_64;
                        a4 = *(ptr_u *)local_70;
                    } else {
                        *(uint64_u *)v47 = 127;
                        sub_145086330(v5);
                        v49 = (void *)v5->f0x0_64;
                        a4 = *(ptr_u *)local_70;
                    }
                L_b275:
                    v5->f0x0_64 = (uint64_t)v49 + 16;
                    *(uint64_u *)v49 = v10;
                    *(uint64_u *)(v49 + 8) = v46;
                } else {
                    ((fn_t)v7)(a3, v5, v6);
                }
            continue_b276:
                a3 = a3 + 8;
            } while (a3 != a4);
        } else {
            if (__builtin_expect(!!(a3 == a4), 0)) {
                return;
            }
            v50 = (uint64_t)v6 + 4312;
            v51 = (void *)v6 + 256;
            v52 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084;
            do {
                v53 = *(uint64_u *)a3;
                if (v53 == 0) goto continue_b9;
                if (__builtin_expect(!!(v6->f0x50_64 <= v53 || v6->f0x48_64 > v53), 1)) {
                    v54 = v53 - *(uint64_u *)&g_1498c41b0;
                    if (v54 > 0xffffff || !((*(uint32_u *)(g_1498c41b8 + (v54 >> 21 << 2)) >> (((uint32_t)v54 >> 16) & 0x1f)) & 1) || *(uint64_u *)(v53 - *(uint64_u *)(v53 - 8) + 16) != v50) {
                        v55 = *(uint64_u *)&g_14abce178;
                        if (__builtin_expect(!!(((v55 + 0x1fffff >= v53) | (v55 > v53) | ((*(uint64_u *)&g_14abce180 << 16) + v55 + *(uint64_u *)&g_14abce198 <= v53)) == 0), 0)) {
                            if (*(uint64_u *)((v53 & 0xffffffffffffc000) + 24) == (uint64_t)v51) {
                                ((fn_t)v7)(a3, v5, v6);
                                goto continue_b9;
                            }
                        }
                        if (v6->f0x18d0_64 > v53 || v6->f0x18d8_64 <= v53) goto continue_b9;
                        v56 = (uint64_t)v6 + ((int64_t)*(int32_u *)v52 << 3) + 6112;
                        v57 = *(ptr_u *)v56;
                        if (v57 != NULL) {
                            v58 = v57->f0x0_64;
                            if (v58 <= v53 && v57->f0x8_64 > v53) goto L_b44;
                        }
                        v59 = (void *)v6->f0x1838_64;
                        v60 = v6->f0x1834_32;
                        if (v60 == 0) {
                            v61 = (uint64_t)v59;
                        } else {
                            v62 = v60;
                            v61 = (uint64_t)v59;
                            do {
                                v63 = v62 >> 1;
                                v64 = (void *)(v61 + (v63 << 4));
                                v65 = *(uint64_u *)v64;
                                v62 = v65 > v53 ? v63 : ~v63 + v62;
                                v61 = v65 <= v53 ? (uint64_t)v64 + 16 : v61;
                            } while ((int64_t)v62 > 0);
                        }
                        v66 = v61 == ((uint64_t)v60 << 4) + (uint64_t)v59 ? ((uint64_t)(v60 - 1) << 4) + (uint64_t)v59 : v61 - 16;
                        for (;;) {
                        continue_b25:
                            v67 = v6->f0x1820_32;
                            if (v67 == 0) {
                                sub_141d83dd0((void *)v6 + 6176, v67 << 1);
                            } else {
                                v68 = *(uint32_u *)(v66 + 8);
                                v70 = ((v68 >> 16) ^ v68) * 0x85ebca6b;
                                v69 = v67 - 1;
                                v71 = ((v70 >> 13) ^ v70) * 0xc2b2ae35;
                                v73 = ((v71 >> 16) ^ v71) & v69;
                                v72 = v6->f0x1828_64;
                                v74 = (void *)(v72 + v73 * 104);
                                v75 = *(uint32_u *)v74;
                                if (v75 != v68) {
                                    v76 = v75;
                                    for (;;) {
                                        if (v76 == 0) {
                                            if (v6->f0x1824_32 == v67 * 75 / 100) {
                                                sub_141d83dd0((void *)v6 + 6176, v67 << 1);
                                                goto continue_b25;
                                            }
                                            *(uint32_u *)v74 = v68;
                                            v6->f0x1824_32 = v6->f0x1824_32 + 1;
                                            v72 = v6->f0x1828_64;
                                            v77 = v6->f0x1820_32;
                                            v78 = (uint32_t)(((uint64_t)v74 - v72) >> 3) * 0xc4ec4ec5;
                                            if (v77 == v78) {
                                                v79 = v78;
                                            } else {
                                                v79 = v78;
                                                for (;;) {
                                                    if (*(uint32_u *)(v72 + (uint64_t)(uint32_t)v79 * 104) != 0) break;
                                                    v80 = (uint32_t)v79 + 1;
                                                    if (v77 == v80) {
                                                        v79 = v77;
                                                        break;
                                                    }
                                                    v79 = v80;
                                                }
                                            }
                                            *(v256_u *)(v72 + (uint64_t)(uint32_t)v79 * 104 + 72) = v256(0, 0, 0, 0);
                                            goto break_b42;
                                        }
                                        v73 = ((uint32_t)(((uint64_t)v74 - v72 + 104) >> 3) * 0xc4ec4ec5) & v69;
                                        v74 = (void *)(v72 + v73 * 104);
                                        v81 = *(uint32_u *)v74;
                                        if (v81 == v68) break;
                                        v76 = v81;
                                    }
                                }
                                for (;;) {
                                    if (v67 == (uint32_t)v73) {
                                        v79 = v67;
                                        goto break_b42;
                                    }
                                    v79 = (uint32_t)v73;
                                    if (*(uint32_u *)(v72 + v79 * 104) != 0) goto break_b42;
                                    v73 = (uint32_t)v73 + 1;
                                }
                            }
                        }
                    break_b42:
                        v82 = (void *)(v72 + (uint64_t)(uint32_t)v79 * 104);
                        v57 = v82 + 8;
                        *(ptr_u *)v56 = v57;
                        v58 = v57->f0x0_64;
                        if (v58 > v53 || *(uint64_u *)(v82 + 16) <= v53) goto continue_b9;
                    L_b44:
                        v83 = v57->f0x18_64;
                        v84 = (v53 - v58) / v83;
                        v85 = (uint64_t)(v84 >> 5) << 2;
                        if (!((*(uint32_u *)(v57->f0x40_64 + v85) >> (v84 & 0x1f)) & 1)) goto continue_b9;
                        v86 = v57->f0x26_8;
                        v87 = v57->f0x24_16;
                        if (v53 != (-v86 & (v86 + (v58 + v87 + v84 * v83) - 1)) - v87) goto continue_b9;
                        v88 = (uint32_t)1 << ((uint8_t)v84 & 0x1f);
                        v89 = v57->f0x50_64 + v85;
                        if ((*(uint32_u *)v89 & v88) != 0) goto continue_b9;
                        v90 = atomic_or32(v89, v88);
                        v91 = v57->f0x28_64;
                        if (((uint32_t)v91 & 7) == 1) goto continue_b9;
                        v92 = (void *)v5->f0x8_64;
                        v93 = v92 == NULL;
                        if (!v93) {
                            v94 = (void *)v5->f0x0_64;
                            if ((uint64_t)v94 != (uint64_t)v92 + 2048) goto L_b50;
                        }
                        if (v93) {
                            sub_145086330(v5);
                            v94 = (void *)v5->f0x0_64;
                            a4 = *(ptr_u *)local_70;
                        } else {
                            *(uint64_u *)v92 = 127;
                            sub_145086330(v5);
                            v94 = (void *)v5->f0x0_64;
                            a4 = *(ptr_u *)local_70;
                        }
                    L_b50:
                        v5->f0x0_64 = (uint64_t)v94 + 16;
                        *(uint64_u *)v94 = v53;
                        *(uint64_u *)(v94 + 8) = v91;
                    } else {
                        ((fn_t)v7)(a3, v5, v6);
                    }
                } else {
                    ((fn_t)v7)(a3, v5, v6);
                }
            continue_b9:
                a3 = a3 + 8;
            } while (a3 != a4);
        }
        break;
    case 1:
        v95 = (v2 >> 12) & 0x7ffffffffffff;
        if (a2 == 0) {
            if ((uint64_t)a3 >= (uint64_t)a4) {
                return;
            }
            if (v95 == 0) {
                return;
            }
            if (v6->f0xc8_8 == 0) {
                for (;;) {
                    v96 = v95;
                    v97 = a3;
                    for (;;) {
                        if (((uint8_t)v96 & 1) == 0) goto continue_b391;
                        v98 = *(uint64_u *)v97;
                        if (v98 != 0 && v6->f0x50_64 > v98 && v6->f0x48_64 <= v98) {
                            ((fn_t)v7)(v97, v5, v6);
                        }
                    continue_b391:
                        if (v96 > 1) {
                            v96 = v96 >> 1;
                            v97 = v97 + 8;
                        } else {
                            break;
                        }
                    }
                    a3 = a3 + (*(uint32_u *)v1 & 0xff8);
                    if ((uint64_t)a3 >= (uint64_t)a4) {
                        return;
                    }
                }
            }
            v99 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084;
            do {
                v100 = v95;
                v101 = a3;
                for (;;) {
                    if (((uint8_t)v100 & 1) == 0) goto continue_b291;
                    v102 = *(uint64_u *)v101;
                    if (v102 == 0) goto continue_b291;
                    if (v6->f0x50_64 <= v102 || v6->f0x48_64 > v102) {
                        if (v6->f0x18d0_64 > v102 || v6->f0x18d8_64 <= v102) goto continue_b291;
                        v103 = (uint64_t)v6 + ((int64_t)*(int32_u *)v99 << 3) + 6112;
                        v104 = *(ptr_u *)v103;
                        if (v104 != NULL) {
                            v105 = v104->f0x0_64;
                            if (v105 <= v102 && v104->f0x8_64 > v102) goto L_b317;
                        }
                        v106 = (void *)v6->f0x1838_64;
                        v107 = v6->f0x1834_32;
                        if (v107 == 0) {
                            v108 = (uint64_t)v106;
                        } else {
                            v109 = v107;
                            v108 = (uint64_t)v106;
                            do {
                                v110 = v109 >> 1;
                                v111 = (void *)(v108 + (v110 << 4));
                                v112 = *(uint64_u *)v111;
                                v109 = v112 > v102 ? v110 : ~v110 + v109;
                                v108 = v112 <= v102 ? (uint64_t)v111 + 16 : v108;
                            } while ((int64_t)v109 > 0);
                        }
                        v113 = v108 == ((uint64_t)v107 << 4) + (uint64_t)v106 ? ((uint64_t)(v107 - 1) << 4) + (uint64_t)v106 : v108 - 16;
                        for (;;) {
                        continue_b301:
                            v114 = v6->f0x1820_32;
                            if (v114 != 0) {
                                v115 = *(uint32_u *)(v113 + 8);
                                v116 = v114 - 1;
                                v117 = ((v115 >> 16) ^ v115) * 0x85ebca6b;
                                v118 = ((v117 >> 13) ^ v117) * 0xc2b2ae35;
                                v119 = v6->f0x1828_64;
                                v120 = ((v118 >> 16) ^ v118) & v116;
                                v121 = (void *)(v119 + v120 * 104);
                                v122 = *(uint32_u *)v121;
                                if (v122 != v115) {
                                    v123 = v122;
                                    for (;;) {
                                        if (__builtin_expect(!!(v123 == 0), 1)) {
                                            if (__builtin_expect(!!(v6->f0x1824_32 == v114 * 75 / 100), 0)) {
                                                sub_141d83dd0((void *)v6 + 6176, v114 << 1);
                                                goto continue_b301;
                                            }
                                            *(uint32_u *)v121 = v115;
                                            v6->f0x1824_32 = v6->f0x1824_32 + 1;
                                            a4 = *(ptr_u *)local_70;
                                            v119 = v6->f0x1828_64;
                                            v124 = v6->f0x1820_32;
                                            v125 = (uint32_t)(((uint64_t)v121 - v119) >> 3) * 0xc4ec4ec5;
                                            if (v124 == v125) {
                                                v126 = v125;
                                            } else {
                                                v126 = v125;
                                                for (;;) {
                                                    if (*(uint32_u *)(v119 + (uint64_t)(uint32_t)v126 * 104) != 0) break;
                                                    v127 = (uint32_t)v126 + 1;
                                                    if (v124 == v127) {
                                                        v126 = v124;
                                                        break;
                                                    }
                                                    v126 = v127;
                                                }
                                            }
                                            *(v256_u *)(v119 + (uint64_t)(uint32_t)v126 * 104 + 72) = v256(0, 0, 0, 0);
                                            goto break_b315;
                                        }
                                        v120 = ((uint32_t)(((uint64_t)v121 - v119 + 104) >> 3) * 0xc4ec4ec5) & v116;
                                        v121 = (void *)(v119 + v120 * 104);
                                        v128 = *(uint32_u *)v121;
                                        if (v128 == v115) break;
                                        v123 = v128;
                                    }
                                }
                                if (v114 == (uint32_t)v120) {
                                    v126 = v114;
                                    a4 = *(ptr_u *)local_70;
                                    break;
                                }
                                a4 = *(ptr_u *)local_70;
                                for (;;) {
                                    v126 = (uint32_t)v120;
                                    if (*(uint32_u *)(v119 + v126 * 104) != 0) break;
                                    v129 = (uint32_t)v120 + 1;
                                    if (v114 == v129) {
                                        v126 = v114;
                                        goto break_b315;
                                    }
                                    v120 = v129;
                                }
                                break;
                            }
                            sub_141d83dd0((void *)v6 + 6176, v114 << 1);
                        }
                    break_b315:
                        v130 = (void *)(v119 + (uint64_t)(uint32_t)v126 * 104);
                        v104 = v130 + 8;
                        *(ptr_u *)v103 = v104;
                        v105 = v104->f0x0_64;
                        if (v105 > v102 || *(uint64_u *)(v130 + 16) <= v102) goto continue_b291;
                    L_b317:
                        v131 = v104->f0x18_64;
                        v132 = (v102 - v105) / v131;
                        v133 = (uint64_t)(v132 >> 5) << 2;
                        if (!((*(uint32_u *)(v104->f0x40_64 + v133) >> (v132 & 0x1f)) & 1)) goto continue_b291;
                        v134 = v104->f0x26_8;
                        v135 = v104->f0x24_16;
                        if (v102 != (-v134 & (v134 + (v105 + v135 + v132 * v131) - 1)) - v135) goto continue_b291;
                        v136 = (uint32_t)1 << ((uint8_t)v132 & 0x1f);
                        v137 = v104->f0x50_64 + v133;
                        if ((*(uint32_u *)v137 & v136) != 0) goto continue_b291;
                        v138 = atomic_or32(v137, v136);
                        v139 = v104->f0x28_64;
                        if (((uint32_t)v139 & 7) == 1) goto continue_b291;
                        v140 = (void *)v5->f0x8_64;
                        v141 = v140 == NULL;
                        if (!v141) {
                            v142 = (void *)v5->f0x0_64;
                            if ((uint64_t)v142 != (uint64_t)v140 + 2048) goto L_b323;
                        }
                        if (v141) {
                            sub_145086330(v5);
                            v142 = (void *)v5->f0x0_64;
                            a4 = *(ptr_u *)local_70;
                        } else {
                            *(uint64_u *)v140 = 127;
                            sub_145086330(v5);
                            v142 = (void *)v5->f0x0_64;
                            a4 = *(ptr_u *)local_70;
                        }
                    L_b323:
                        v5->f0x0_64 = (uint64_t)v142 + 16;
                        *(uint64_u *)v142 = v102;
                        *(uint64_u *)(v142 + 8) = v139;
                    } else {
                        ((fn_t)v7)(v101, v5, v6);
                    }
                continue_b291:
                    if (v100 > 1) {
                        v100 = v100 >> 1;
                        v101 = v101 + 8;
                    } else {
                        break;
                    }
                }
                a3 = a3 + (*(uint32_u *)v1 & 0xff8);
            } while ((uint64_t)a3 < (uint64_t)a4);
        } else {
            if ((uint64_t)a3 >= (uint64_t)a4) {
                return;
            }
            if (v95 == 0) {
                return;
            }
            v143 = (uint64_t)v6 + 256;
            v144 = (uint64_t)v6 + 4312;
            v145 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084;
            do {
                v146 = v95;
                v147 = a3;
                for (;;) {
                    if (((uint8_t)v146 & 1) == 0) goto continue_b79;
                    v148 = *(uint64_u *)v147;
                    if (v148 == 0) goto continue_b79;
                    if (v6->f0x50_64 <= v148 || v6->f0x48_64 > v148) {
                        v149 = v148 - *(uint64_u *)&g_1498c41b0;
                        if (v149 > 0xffffff || !((*(uint32_u *)(g_1498c41b8 + (v149 >> 21 << 2)) >> (((uint32_t)v149 >> 16) & 0x1f)) & 1) || *(uint64_u *)(v148 - *(uint64_u *)(v148 - 8) + 16) != v144) {
                            v150 = *(uint64_u *)&g_14abce178;
                            if (((v150 + 0x1fffff >= v148) | (v150 > v148) | ((*(uint64_u *)&g_14abce180 << 16) + v150 + *(uint64_u *)&g_14abce198 <= v148)) != 0 || *(uint64_u *)((v148 & 0xffffffffffffc000) + 24) != v143) {
                                if (v6->f0x18d0_64 > v148 || v6->f0x18d8_64 <= v148) goto continue_b79;
                                v151 = (uint64_t)v6 + ((int64_t)*(int32_u *)v145 << 3) + 6112;
                                v152 = *(ptr_u *)v151;
                                if (v152 != NULL) {
                                    v153 = v152->f0x0_64;
                                    if (v153 <= v148 && v152->f0x8_64 > v148) goto L_b111;
                                }
                                v154 = (void *)v6->f0x1838_64;
                                v155 = v6->f0x1834_32;
                                if (v155 == 0) {
                                    v156 = (uint64_t)v154;
                                } else {
                                    v157 = v155;
                                    v156 = (uint64_t)v154;
                                    do {
                                        v158 = v157 >> 1;
                                        v159 = (void *)(v156 + (v158 << 4));
                                        v160 = *(uint64_u *)v159;
                                        v157 = v160 > v148 ? v158 : ~v158 + v157;
                                        v156 = v160 <= v148 ? (uint64_t)v159 + 16 : v156;
                                    } while ((int64_t)v157 > 0);
                                }
                                v161 = v156 == ((uint64_t)v155 << 4) + (uint64_t)v154 ? ((uint64_t)(v155 - 1) << 4) + (uint64_t)v154 : v156 - 16;
                                for (;;) {
                                continue_b95:
                                    v162 = v6->f0x1820_32;
                                    if (v162 != 0) {
                                        v163 = *(uint32_u *)(v161 + 8);
                                        v164 = v162 - 1;
                                        v165 = ((v163 >> 16) ^ v163) * 0x85ebca6b;
                                        v166 = ((v165 >> 13) ^ v165) * 0xc2b2ae35;
                                        v167 = v6->f0x1828_64;
                                        v168 = ((v166 >> 16) ^ v166) & v164;
                                        v169 = (void *)(v167 + v168 * 104);
                                        v170 = *(uint32_u *)v169;
                                        if (__builtin_expect(!!(v170 != v163), 1)) {
                                            v171 = v170;
                                            for (;;) {
                                                if (v171 == 0) {
                                                    if (v6->f0x1824_32 == v162 * 75 / 100) {
                                                        sub_141d83dd0((void *)v6 + 6176, v162 << 1);
                                                        goto continue_b95;
                                                    }
                                                    *(uint32_u *)v169 = v163;
                                                    v6->f0x1824_32 = v6->f0x1824_32 + 1;
                                                    a4 = *(ptr_u *)local_70;
                                                    v167 = v6->f0x1828_64;
                                                    v172 = v6->f0x1820_32;
                                                    v173 = (uint32_t)(((uint64_t)v169 - v167) >> 3) * 0xc4ec4ec5;
                                                    if (v172 == v173) {
                                                        v174 = v173;
                                                    } else {
                                                        v174 = v173;
                                                        for (;;) {
                                                            if (*(uint32_u *)(v167 + (uint64_t)(uint32_t)v174 * 104) != 0) break;
                                                            v175 = (uint32_t)v174 + 1;
                                                            if (v172 == v175) {
                                                                v174 = v172;
                                                                break;
                                                            }
                                                            v174 = v175;
                                                        }
                                                    }
                                                    *(v256_u *)(v167 + (uint64_t)(uint32_t)v174 * 104 + 72) = v256(0, 0, 0, 0);
                                                    goto break_b109;
                                                }
                                                v168 = ((uint32_t)(((uint64_t)v169 - v167 + 104) >> 3) * 0xc4ec4ec5) & v164;
                                                v169 = (void *)(v167 + v168 * 104);
                                                v176 = *(uint32_u *)v169;
                                                if (v176 == v163) break;
                                                v171 = v176;
                                            }
                                        }
                                        if (__builtin_expect(!!(v162 == (uint32_t)v168), 0)) {
                                            v174 = v162;
                                            a4 = *(ptr_u *)local_70;
                                            break;
                                        }
                                        a4 = *(ptr_u *)local_70;
                                        for (;;) {
                                            v174 = (uint32_t)v168;
                                            if (*(uint32_u *)(v167 + v174 * 104) != 0) break;
                                            v177 = (uint32_t)v168 + 1;
                                            if (v162 == v177) {
                                                v174 = v162;
                                                goto break_b109;
                                            }
                                            v168 = v177;
                                        }
                                        break;
                                    }
                                    sub_141d83dd0((void *)v6 + 6176, v162 << 1);
                                }
                            break_b109:
                                v178 = (void *)(v167 + (uint64_t)(uint32_t)v174 * 104);
                                v152 = v178 + 8;
                                *(ptr_u *)v151 = v152;
                                v153 = v152->f0x0_64;
                                if (v153 > v148 || *(uint64_u *)(v178 + 16) <= v148) goto continue_b79;
                            L_b111:
                                v179 = v152->f0x18_64;
                                v180 = (v148 - v153) / v179;
                                v181 = (uint64_t)(v180 >> 5) << 2;
                                if (!((*(uint32_u *)(v152->f0x40_64 + v181) >> (v180 & 0x1f)) & 1)) goto continue_b79;
                                v182 = v152->f0x26_8;
                                v183 = v152->f0x24_16;
                                if (v148 != (-v182 & (v182 + (v153 + v183 + v180 * v179) - 1)) - v183) goto continue_b79;
                                v184 = (uint32_t)1 << ((uint8_t)v180 & 0x1f);
                                v185 = v152->f0x50_64 + v181;
                                if ((*(uint32_u *)v185 & v184) != 0) goto continue_b79;
                                v186 = atomic_or32(v185, v184);
                                v187 = v152->f0x28_64;
                                if (((uint32_t)v187 & 7) == 1) goto continue_b79;
                                v188 = (void *)v5->f0x8_64;
                                v189 = v188 == NULL;
                                if (!v189) {
                                    v190 = (void *)v5->f0x0_64;
                                    if ((uint64_t)v190 != (uint64_t)v188 + 2048) goto L_b117;
                                }
                                if (v189) {
                                    sub_145086330(v5);
                                    v190 = (void *)v5->f0x0_64;
                                    a4 = *(ptr_u *)local_70;
                                } else {
                                    *(uint64_u *)v188 = 127;
                                    sub_145086330(v5);
                                    v190 = (void *)v5->f0x0_64;
                                    a4 = *(ptr_u *)local_70;
                                }
                            L_b117:
                                v5->f0x0_64 = (uint64_t)v190 + 16;
                                *(uint64_u *)v190 = v148;
                                *(uint64_u *)(v190 + 8) = v187;
                                goto continue_b79;
                            }
                        }
                    }
                    ((fn_t)v7)(v147, v5, v6);
                continue_b79:
                    if (v146 > 1) {
                        v146 = v146 >> 1;
                        v147 = v147 + 8;
                    } else {
                        break;
                    }
                }
                a3 = a3 + (*(uint32_u *)v1 & 0xff8);
            } while ((uint64_t)a3 < (uint64_t)a4);
        }
        break;
    case 2:
        v191 = ((uint32_t)v2 >> 16) & 0x3ff;
        v192 = (v2 >> 26) & 0x3ff;
        v193 = sub_1406e0920(v2);
        if (a2 == 0) {
            if (__builtin_expect(!!(v191 > (uint32_t)v192), 0)) {
                return;
            }
            v194 = (void *)*(uint64_t __seg_gs *)0x58;
            *(uint8_t *)local_70 = v6->f0xc8_8;
            v195 = *(uint64_u *)v194 + 4084;
            v196 = v191;
            for (;;) {
                if (!((*(uint64_u *)(v193 + (v196 >> 6 << 3)) >> (v196 & 0x3f)) & 1)) goto continue_b227;
                v197 = a3 + (v196 << 3);
                v198 = *(uint64_u *)v197;
                if (v6->f0x50_64 <= v198 || v6->f0x48_64 > v198) {
                    if (*(uint8_t *)local_70 == 0 || v6->f0x18d0_64 > v198 || v6->f0x18d8_64 <= v198) goto continue_b227;
                    v199 = *(int32_u *)v195;
                    v200 = (uint64_t)v6 + (v199 << 3) + 6112;
                    v201 = *(ptr_u *)v200;
                    if (v201 != NULL) {
                        v202 = v201->f0x0_64;
                        if (v202 <= v198 && v201->f0x8_64 > v198) goto L_b220;
                    }
                    local_78 = v199;
                    v203 = (void *)v6->f0x1838_64;
                    v204 = v6->f0x1834_32;
                    if (v204 == 0) {
                        v205 = (uint64_t)v203;
                    } else {
                        v206 = v204;
                        v205 = (uint64_t)v203;
                        do {
                            v207 = v206 >> 1;
                            v208 = (void *)(v205 + (v207 << 4));
                            v209 = *(uint64_u *)v208;
                            v206 = v209 > v198 ? v207 : ~v207 + v206;
                            v205 = v209 <= v198 ? (uint64_t)v208 + 16 : v205;
                        } while ((int64_t)v206 > 0);
                    }
                    v210 = v205 == ((uint64_t)v204 << 4) + (uint64_t)v203 ? ((uint64_t)(v204 - 1) << 4) + (uint64_t)v203 : v205 - 16;
                    for (;;) {
                    continue_b200:
                        v211 = v6->f0x1820_32;
                        if (v211 != 0) {
                            v212 = *(uint32_u *)(v210 + 8);
                            v213 = v211 - 1;
                            v214 = ((v212 >> 16) ^ v212) * 0x85ebca6b;
                            v215 = ((v214 >> 13) ^ v214) * 0xc2b2ae35;
                            v216 = v6->f0x1828_64;
                            v217 = ((v215 >> 16) ^ v215) & v213;
                            v218 = (void *)(v216 + v217 * 104);
                            v219 = *(uint32_u *)v218;
                            if (v219 != v212) {
                                v220 = v219;
                                for (;;) {
                                    if (__builtin_expect(!!(v220 == 0), 1)) {
                                        if (v6->f0x1824_32 == v211 * 75 / 100) {
                                            sub_141d83dd0((void *)v6 + 6176, v211 << 1);
                                            goto continue_b200;
                                        }
                                        *(uint32_u *)v218 = v212;
                                        v6->f0x1824_32 = v6->f0x1824_32 + 1;
                                        v216 = v6->f0x1828_64;
                                        v221 = v6->f0x1820_32;
                                        v222 = (uint32_t)(((uint64_t)v218 - v216) >> 3) * 0xc4ec4ec5;
                                        if (__builtin_expect(!!(v221 == v222), 0)) {
                                            v223 = v222;
                                        } else {
                                            v223 = v222;
                                            for (;;) {
                                                if (*(uint32_u *)(v216 + (uint64_t)(uint32_t)v223 * 104) != 0) break;
                                                v224 = (uint32_t)v223 + 1;
                                                if (__builtin_expect(!!(v221 == v224), 0)) {
                                                    v223 = v221;
                                                    break;
                                                }
                                                v223 = v224;
                                            }
                                        }
                                        *(v256_u *)(v216 + (uint64_t)(uint32_t)v223 * 104 + 72) = v256(0, 0, 0, 0);
                                        goto break_b218;
                                    }
                                    v217 = ((uint32_t)(((uint64_t)v218 - v216 + 104) >> 3) * 0xc4ec4ec5) & v213;
                                    v218 = (void *)(v216 + v217 * 104);
                                    v225 = *(uint32_u *)v218;
                                    if (v225 == v212) break;
                                    v220 = v225;
                                }
                            }
                            for (;;) {
                                if (v211 == (uint32_t)v217) {
                                    v223 = v211;
                                    break;
                                }
                                v223 = (uint32_t)v217;
                                if (*(uint32_u *)(v216 + v223 * 104) != 0) break;
                                v217 = (uint32_t)v217 + 1;
                            }
                            break;
                        }
                        sub_141d83dd0((void *)v6 + 6176, v211 << 1);
                    }
                break_b218:
                    v226 = (void *)(v216 + (uint64_t)(uint32_t)v223 * 104);
                    v201 = v226 + 8;
                    *(ptr_u *)v200 = v201;
                    v202 = v201->f0x0_64;
                    if (v202 > v198 || *(uint64_u *)(v226 + 16) <= v198) goto continue_b227;
                L_b220:
                    v227 = v201->f0x18_64;
                    v228 = (v198 - v202) / v227;
                    v229 = (uint64_t)(v228 >> 5) << 2;
                    if (!((*(uint32_u *)(v201->f0x40_64 + v229) >> (v228 & 0x1f)) & 1)) goto continue_b227;
                    v230 = v201->f0x26_8;
                    v231 = v201->f0x24_16;
                    if (v198 != (-v230 & (v230 + (v202 + v231 + v228 * v227) - 1)) - v231) goto continue_b227;
                    v232 = (uint32_t)1 << ((uint8_t)v228 & 0x1f);
                    v233 = v201->f0x50_64 + v229;
                    if ((*(uint32_u *)v233 & v232) != 0) goto continue_b227;
                    v234 = atomic_or32(v233, v232);
                    v235 = v201->f0x28_64;
                    if (((uint32_t)v235 & 7) == 1) goto continue_b227;
                    v236 = (void *)v5->f0x8_64;
                    v237 = v236 == NULL;
                    if (!v237) {
                        v238 = (void *)v5->f0x0_64;
                        if ((uint64_t)v238 != (uint64_t)v236 + 2048) goto L_b226;
                    }
                    if (v237) {
                        sub_145086330(v5);
                        v238 = (void *)v5->f0x0_64;
                    } else {
                        *(uint64_u *)v236 = 127;
                        sub_145086330(v5);
                        v238 = (void *)v5->f0x0_64;
                    }
                L_b226:
                    v5->f0x0_64 = (uint64_t)v238 + 16;
                    *(uint64_u *)v238 = v198;
                    *(uint64_u *)(v238 + 8) = v235;
                } else {
                    ((fn_t)v7)(v197, v5, v6);
                }
            continue_b227:
                if (v196 != v192) {
                    v196 = v196 + 1;
                } else {
                    break;
                }
            }
        } else {
            if (v191 > (uint32_t)v192) {
                return;
            }
            v239 = (uint64_t)v6 + 4312;
            v240 = (uint64_t)v6 + 256;
            v241 = v192 + 1;
            v242 = v191;
            v243 = a3 + ((uint64_t)v191 << 3);
            do {
                if (!((*(uint64_u *)(v193 + (v242 >> 6 << 3)) >> (v242 & 0x3f)) & 1)) goto continue_b67;
                v244 = *(uint64_u *)v243;
                if (v244 == 0) goto continue_b67;
                if (v6->f0x50_64 <= v244 || v6->f0x48_64 > v244) {
                    v245 = v244 - *(uint64_u *)&g_1498c41b0;
                    if (v245 > 0xffffff || !((*(uint32_u *)(g_1498c41b8 + (v245 >> 21 << 2)) >> (((uint32_t)v245 >> 16) & 0x1f)) & 1) || *(uint64_u *)(v244 - *(uint64_u *)(v244 - 8) + 16) != v239) {
                        v246 = *(uint64_u *)&g_14abce178;
                        if (((v246 + 0x1fffff >= v244) | (v246 > v244) | ((*(uint64_u *)&g_14abce180 << 16) + v246 + *(uint64_u *)&g_14abce198 <= v244)) != 0) goto continue_b67;
                        if (*(uint64_u *)((v244 & 0xffffffffffffc000) + 24) != v240) goto continue_b67;
                    }
                }
                ((fn_t)v7)(v243, v5, v6);
            continue_b67:
                v242 = v242 + 1;
                v243 = v243 + 8;
            } while (v241 != v242);
        }
        break;
    case 3: case 4:
        break;
    case 5:
        v247 = ((uint32_t)v2 >> 3) & 0xfffff;
        v248 = (v2 >> 23) & 0x7fffffff;
        v249 = sub_143e0a770(v2);
        if (a2 == 0) {
            if (v247 > (uint32_t)v248) {
                return;
            }
            v250 = (void *)*(uint64_t __seg_gs *)0x58;
            *(uint8_t *)local_70 = v6->f0xc8_8;
            v251 = *(uint64_u *)v250 + 4084;
            v252 = v247;
            for (;;) {
                if (!((*(uint64_u *)(v249 + (v252 >> 6 << 3)) >> (v252 & 0x3f)) & 1)) goto continue_b377;
                v253 = a3 + (v252 << 3);
                v254 = *(uint64_u *)v253;
                if (v6->f0x50_64 <= v254 || v6->f0x48_64 > v254) {
                    if (*(uint8_t *)local_70 == 0 || v6->f0x18d0_64 > v254 || v6->f0x18d8_64 <= v254) goto continue_b377;
                    v255 = *(int32_u *)v251;
                    v256 = (uint64_t)v6 + (v255 << 3) + 6112;
                    v257 = *(ptr_u *)v256;
                    if (v257 != NULL) {
                        v258 = v257->f0x0_64;
                        if (v258 <= v254 && v257->f0x8_64 > v254) goto L_b370;
                    }
                    local_78 = v255;
                    v259 = (void *)v6->f0x1838_64;
                    v260 = v6->f0x1834_32;
                    if (v260 == 0) {
                        v261 = (uint64_t)v259;
                    } else {
                        v262 = v260;
                        v261 = (uint64_t)v259;
                        do {
                            v263 = v262 >> 1;
                            v264 = (void *)(v261 + (v263 << 4));
                            v265 = *(uint64_u *)v264;
                            v262 = v265 > v254 ? v263 : ~v263 + v262;
                            v261 = v265 <= v254 ? (uint64_t)v264 + 16 : v261;
                        } while ((int64_t)v262 > 0);
                    }
                    v266 = v261 == ((uint64_t)v260 << 4) + (uint64_t)v259 ? ((uint64_t)(v260 - 1) << 4) + (uint64_t)v259 : v261 - 16;
                    for (;;) {
                    continue_b350:
                        v267 = v6->f0x1820_32;
                        if (v267 != 0) {
                            v268 = *(uint32_u *)(v266 + 8);
                            v269 = v267 - 1;
                            v270 = ((v268 >> 16) ^ v268) * 0x85ebca6b;
                            v271 = ((v270 >> 13) ^ v270) * 0xc2b2ae35;
                            v272 = v6->f0x1828_64;
                            v273 = ((v271 >> 16) ^ v271) & v269;
                            v274 = (void *)(v272 + v273 * 104);
                            v275 = *(uint32_u *)v274;
                            if (v275 != v268) {
                                v276 = v275;
                                for (;;) {
                                    if (v276 == 0) {
                                        if (v6->f0x1824_32 == v267 * 75 / 100) {
                                            sub_141d83dd0((void *)v6 + 6176, v267 << 1);
                                            goto continue_b350;
                                        }
                                        *(uint32_u *)v274 = v268;
                                        v6->f0x1824_32 = v6->f0x1824_32 + 1;
                                        v272 = v6->f0x1828_64;
                                        v277 = v6->f0x1820_32;
                                        v278 = (uint32_t)(((uint64_t)v274 - v272) >> 3) * 0xc4ec4ec5;
                                        if (v277 == v278) {
                                            v279 = v278;
                                        } else {
                                            v279 = v278;
                                            for (;;) {
                                                if (*(uint32_u *)(v272 + (uint64_t)(uint32_t)v279 * 104) != 0) break;
                                                v280 = (uint32_t)v279 + 1;
                                                if (v277 == v280) {
                                                    v279 = v277;
                                                    break;
                                                }
                                                v279 = v280;
                                            }
                                        }
                                        *(v256_u *)(v272 + (uint64_t)(uint32_t)v279 * 104 + 72) = v256(0, 0, 0, 0);
                                        goto break_b368;
                                    }
                                    v273 = ((uint32_t)(((uint64_t)v274 - v272 + 104) >> 3) * 0xc4ec4ec5) & v269;
                                    v274 = (void *)(v272 + v273 * 104);
                                    v281 = *(uint32_u *)v274;
                                    if (v281 == v268) break;
                                    v276 = v281;
                                }
                            }
                            for (;;) {
                                if (v267 == (uint32_t)v273) {
                                    v279 = v267;
                                    break;
                                }
                                v279 = (uint32_t)v273;
                                if (*(uint32_u *)(v272 + v279 * 104) != 0) break;
                                v273 = (uint32_t)v273 + 1;
                            }
                            break;
                        }
                        sub_141d83dd0((void *)v6 + 6176, v267 << 1);
                    }
                break_b368:
                    v282 = (void *)(v272 + (uint64_t)(uint32_t)v279 * 104);
                    v257 = v282 + 8;
                    *(ptr_u *)v256 = v257;
                    v258 = v257->f0x0_64;
                    if (v258 > v254 || *(uint64_u *)(v282 + 16) <= v254) goto continue_b377;
                L_b370:
                    v283 = v257->f0x18_64;
                    v284 = (v254 - v258) / v283;
                    v285 = (uint64_t)(v284 >> 5) << 2;
                    if (!((*(uint32_u *)(v257->f0x40_64 + v285) >> (v284 & 0x1f)) & 1)) goto continue_b377;
                    v286 = v257->f0x26_8;
                    v287 = v257->f0x24_16;
                    if (v254 != (-v286 & (v286 + (v258 + v287 + v284 * v283) - 1)) - v287) goto continue_b377;
                    v288 = (uint32_t)1 << ((uint8_t)v284 & 0x1f);
                    v289 = v257->f0x50_64 + v285;
                    if ((*(uint32_u *)v289 & v288) != 0) goto continue_b377;
                    v290 = atomic_or32(v289, v288);
                    v291 = v257->f0x28_64;
                    if (((uint32_t)v291 & 7) == 1) goto continue_b377;
                    v292 = (void *)v5->f0x8_64;
                    v293 = v292 == NULL;
                    if (__builtin_expect(!!(!v293), 0)) {
                        v294 = (void *)v5->f0x0_64;
                        if ((uint64_t)v294 != (uint64_t)v292 + 2048) goto L_b376;
                    }
                    if (v293) {
                        sub_145086330(v5);
                        v294 = (void *)v5->f0x0_64;
                    } else {
                        *(uint64_u *)v292 = 127;
                        sub_145086330(v5);
                        v294 = (void *)v5->f0x0_64;
                    }
                L_b376:
                    v5->f0x0_64 = (uint64_t)v294 + 16;
                    *(uint64_u *)v294 = v254;
                    *(uint64_u *)(v294 + 8) = v291;
                } else {
                    ((fn_t)v7)(v253, v5, v6);
                }
            continue_b377:
                if (v252 != v248) {
                    v252 = v252 + 1;
                } else {
                    break;
                }
            }
        } else {
            if (__builtin_expect(!!(v247 > (uint32_t)v248), 1)) {
                return;
            }
            v295 = (uint64_t)v6 + 4312;
            v296 = (uint64_t)v6 + 256;
            v297 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084;
            v298 = v247;
            for (;;) {
                if (!((*(uint64_u *)(v249 + (v298 >> 6 << 3)) >> (v298 & 0x3f)) & 1)) goto continue_b136;
                v299 = a3 + (v298 << 3);
                v300 = *(uint64_u *)v299;
                if (v300 == 0) goto continue_b136;
                if (v6->f0x50_64 <= v300 || v6->f0x48_64 > v300) {
                    v301 = v300 - *(uint64_u *)&g_1498c41b0;
                    if (v301 > 0xffffff || !((*(uint32_u *)(g_1498c41b8 + (v301 >> 21 << 2)) >> (((uint32_t)v301 >> 16) & 0x1f)) & 1) || *(uint64_u *)(v300 - *(uint64_u *)(v300 - 8) + 16) != v295) {
                        v302 = *(uint64_u *)&g_14abce178;
                        if (((v302 + 0x1fffff >= v300) | (v302 > v300) | ((*(uint64_u *)&g_14abce180 << 16) + v302 + *(uint64_u *)&g_14abce198 <= v300)) != 0 || *(uint64_u *)((v300 & 0xffffffffffffc000) + 24) != v296) {
                            if (v6->f0x18d0_64 > v300 || v6->f0x18d8_64 <= v300) goto continue_b136;
                            v303 = *(int32_u *)v297;
                            v304 = *(ptr_u *)((void *)v6 + (v303 << 3) + 6112);
                            if (v304 != NULL) {
                                v305 = v304->f0x0_64;
                                if (v305 <= v300 && v304->f0x8_64 > v300) goto L_b172;
                            }
                            *(uint64_u *)local_70 = v303;
                            v306 = (void *)v6->f0x1838_64;
                            v307 = v6->f0x1834_32;
                            if (v307 == 0) {
                                v308 = (uint64_t)v306;
                            } else {
                                v309 = v307;
                                v308 = (uint64_t)v306;
                                do {
                                    v310 = v309 >> 1;
                                    v311 = (void *)(v308 + (v310 << 4));
                                    v312 = *(uint64_u *)v311;
                                    v309 = v312 > v300 ? v310 : ~v310 + v309;
                                    v308 = v312 <= v300 ? (uint64_t)v311 + 16 : v308;
                                } while ((int64_t)v309 > 0);
                            }
                            v313 = v308 == ((uint64_t)v307 << 4) + (uint64_t)v306 ? ((uint64_t)(v307 - 1) << 4) + (uint64_t)v306 : v308 - 16;
                            for (;;) {
                            continue_b152:
                                v314 = v6->f0x1820_32;
                                if (v314 != 0) {
                                    v315 = *(uint32_u *)(v313 + 8);
                                    v316 = v314 - 1;
                                    v317 = ((v315 >> 16) ^ v315) * 0x85ebca6b;
                                    v318 = ((v317 >> 13) ^ v317) * 0xc2b2ae35;
                                    v319 = v6->f0x1828_64;
                                    v320 = ((v318 >> 16) ^ v318) & v316;
                                    v321 = (void *)(v319 + v320 * 104);
                                    v322 = *(uint32_u *)v321;
                                    if (v322 != v315) {
                                        v323 = v322;
                                        for (;;) {
                                            if (v323 == 0) {
                                                if (v6->f0x1824_32 == v314 * 75 / 100) {
                                                    sub_141d83dd0((void *)v6 + 6176, v314 << 1);
                                                    goto continue_b152;
                                                }
                                                *(uint32_u *)v321 = v315;
                                                v6->f0x1824_32 = v6->f0x1824_32 + 1;
                                                v319 = v6->f0x1828_64;
                                                v324 = v6->f0x1820_32;
                                                v325 = (uint32_t)(((uint64_t)v321 - v319) >> 3) * 0xc4ec4ec5;
                                                if (v324 == v325) {
                                                    v326 = v325;
                                                    v327 = *(uint64_u *)local_70;
                                                } else {
                                                    v327 = *(uint64_u *)local_70;
                                                    v326 = v325;
                                                    for (;;) {
                                                        if (*(uint32_u *)(v319 + (uint64_t)(uint32_t)v326 * 104) != 0) break;
                                                        v328 = (uint32_t)v326 + 1;
                                                        if (v324 == v328) {
                                                            v326 = v324;
                                                            break;
                                                        }
                                                        v326 = v328;
                                                    }
                                                }
                                                *(v256_u *)(v319 + (uint64_t)(uint32_t)v326 * 104 + 72) = v256(0, 0, 0, 0);
                                                goto break_b170;
                                            }
                                            v320 = ((uint32_t)(((uint64_t)v321 - v319 + 104) >> 3) * 0xc4ec4ec5) & v316;
                                            v321 = (void *)(v319 + v320 * 104);
                                            v329 = *(uint32_u *)v321;
                                            if (v329 == v315) break;
                                            v323 = v329;
                                        }
                                    }
                                    for (;;) {
                                        if (v314 == (uint32_t)v320) {
                                            v326 = v314;
                                            break;
                                        }
                                        v326 = (uint32_t)v320;
                                        if (*(uint32_u *)(v319 + v326 * 104) != 0) break;
                                        v320 = (uint32_t)v320 + 1;
                                    }
                                    v327 = *(uint64_u *)local_70;
                                    break;
                                }
                                sub_141d83dd0((void *)v6 + 6176, v314 << 1);
                            }
                        break_b170:
                            v330 = (void *)(v319 + (uint64_t)(uint32_t)v326 * 104);
                            v304 = v330 + 8;
                            *(ptr_u *)((void *)v6 + (v327 << 3) + 6112) = v304;
                            v305 = v304->f0x0_64;
                            if (v305 > v300 || *(uint64_u *)(v330 + 16) <= v300) goto continue_b136;
                        L_b172:
                            v331 = v304->f0x18_64;
                            v332 = (v300 - v305) / v331;
                            v333 = (uint64_t)(v332 >> 5) << 2;
                            if (!((*(uint32_u *)(v304->f0x40_64 + v333) >> (v332 & 0x1f)) & 1)) goto continue_b136;
                            v334 = v304->f0x26_8;
                            v335 = v304->f0x24_16;
                            if (v300 != (-v334 & (v334 + (v305 + v335 + v332 * v331) - 1)) - v335) goto continue_b136;
                            v336 = (uint32_t)1 << ((uint8_t)v332 & 0x1f);
                            v337 = v304->f0x50_64 + v333;
                            if ((*(uint32_u *)v337 & v336) != 0) goto continue_b136;
                            v338 = atomic_or32(v337, v336);
                            v339 = v304->f0x28_64;
                            if (((uint32_t)v339 & 7) == 1) goto continue_b136;
                            v340 = (void *)v5->f0x8_64;
                            v341 = v340 == NULL;
                            if (!v341) {
                                v342 = (void *)v5->f0x0_64;
                                if ((uint64_t)v342 != (uint64_t)v340 + 2048) goto L_b178;
                            }
                            if (v341) {
                                sub_145086330(v5);
                                v342 = (void *)v5->f0x0_64;
                            } else {
                                *(uint64_u *)v340 = 127;
                                sub_145086330(v5);
                                v342 = (void *)v5->f0x0_64;
                            }
                        L_b178:
                            v5->f0x0_64 = (uint64_t)v342 + 16;
                            *(uint64_u *)v342 = v300;
                            *(uint64_u *)(v342 + 8) = v339;
                            goto continue_b136;
                        }
                    }
                }
                ((fn_t)v7)(v299, v5, v6);
            continue_b136:
                if (v298 != v248) {
                    v298 = v298 + 1;
                } else {
                    break;
                }
            }
        }
        break;
    default:
        __unreachable();
    }
    return;
}

void sub_143e1dfb0(struct s_143e1dfb0_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v8, *v9;
    uint64_t v2, v4, v5, v6;
    uint32_t v3;

    if (a2 < 513) {
        v1 = (void *)a1 + 16;
    } else {
        v2 = a2;
        v1 = (void *)sub_144d9c140(8, (v2 << 3) + (v2 << 5));
    }
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v5 = a1->f0x8_64 + 24;
        v4 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5);
        v6 = 0;
        do {
            v7 = v1 + v6;
            if (v7 != NULL) {
                v8 = (void *)(v5 + v6);
                *(uint128_u *)v7 = *(uint128_u *)(v8 - 24);
                *(uint64_u *)(v7 + 16) = *(uint64_u *)(v8 - 8);
                *(uint64_u *)(v7 + 24) = *(uint64_u *)v8;
                *(uint8_t *)(v7 + 32) = *(uint8_t *)(v8 + 8);
            }
            v6 = v6 + 40;
        } while (v4 != v6);
    }
    v9 = (void *)a1->f0x8_64;
    if (((v9 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v9)) == 0) {
        sub_144d9c130(v9);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_143e1e060(struct s_143e1e060_0 *a1, void *a2, uint64_t a3, struct s_143e1e060_3 *a4)
{
    uint64_t v1, v2, v3, v5, v8, v9, v10, v12, v13, v19, v20, v26, v30, v32, v33, v34, v36, v38;
    struct s_143e1e060_34 *v4;
    void *v6, *v11, *v21, *v29, *v39, *v41;
    uint32_t v7, v14, v15, v16, v17, v18, v22, v23, v24, v25, v27, v28, v31, v35, v37;
    bool v40;

    if ((((uint64_t)a2 >= a3) | (a1->f0xf8_64 == -1)) != 0) {
        return;
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084;
    do {
        v2 = *(uint64_u *)a2;
        if (a1->f0xf8_64 > v2 || a1->f0x100_64 <= v2) goto continue_b37;
        v3 = (uint64_t)a1 + ((int64_t)*(int32_u *)v1 << 3) + 8;
        v4 = *(ptr_u *)v3;
        if (v4 != NULL) {
            v5 = v4->f0x0_64;
            if (v5 <= v2 && v4->f0x8_64 > v2) goto L_b30;
        }
        v6 = (void *)a1->f0x60_64;
        v7 = a1->f0x5c_32;
        if (v7 == 0) {
            v8 = (uint64_t)v6;
        } else {
            v9 = v7;
            v8 = (uint64_t)v6;
            do {
                v10 = v9 >> 1;
                v11 = (void *)(v8 + (v10 << 4));
                v12 = *(uint64_u *)v11;
                v9 = v12 > v2 ? v10 : ~v10 + v9;
                v8 = v12 <= v2 ? (uint64_t)v11 + 16 : v8;
            } while ((int64_t)v9 > 0);
        }
        v13 = v8 == ((uint64_t)v7 << 4) + (uint64_t)v6 ? ((uint64_t)(v7 - 1) << 4) + (uint64_t)v6 : v8 - 16;
        for (;;) {
            v14 = a1->f0x48_32;
            if (v14 == 0) goto continue_b18;
            v15 = *(uint32_u *)(v13 + 8);
            v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b;
            v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
            v18 = v14 - 1;
            v19 = a1->f0x50_64;
            v20 = ((v17 >> 16) ^ v17) & v18;
            v21 = (void *)(v19 + v20 * 104);
            v22 = *(uint32_u *)v21;
            if (v22 != v15) {
                v23 = v22;
                for (;;) {
                    if (v23 == 0) {
                        if (a1->f0x4c_32 == v14 * 75 / 100) goto continue_b18;
                        *(uint32_u *)v21 = v15;
                        a1->f0x4c_32 = a1->f0x4c_32 + 1;
                        v19 = a1->f0x50_64;
                        v24 = a1->f0x48_32;
                        v25 = (uint32_t)(((uint64_t)v21 - v19) >> 3) * 0xc4ec4ec5;
                        if (v24 == v25) {
                            v26 = v25;
                        } else {
                            v26 = v25;
                            for (;;) {
                                if (*(uint32_u *)(v19 + (uint64_t)(uint32_t)v26 * 104) != 0) break;
                                v27 = (uint32_t)v26 + 1;
                                if (v24 == v27) {
                                    v26 = v24;
                                    break;
                                }
                                v26 = v27;
                            }
                        }
                        *(v256_u *)(v19 + (uint64_t)(uint32_t)v26 * 104 + 72) = v256(0, 0, 0, 0);
                        goto break_b28;
                    }
                    v20 = ((uint32_t)(((uint64_t)v21 - v19 + 104) >> 3) * 0xc4ec4ec5) & v18;
                    v21 = (void *)(v19 + v20 * 104);
                    v28 = *(uint32_u *)v21;
                    if (v28 == v15) break;
                    v23 = v28;
                }
            }
            for (;;) {
                if (v14 == (uint32_t)v20) {
                    v26 = v14;
                    goto break_b28;
                }
                v26 = (uint32_t)v20;
                if (*(uint32_u *)(v19 + v26 * 104) != 0) goto break_b28;
                v20 = (uint32_t)v20 + 1;
            }
        continue_b18:
            sub_141d83dd0((void *)a1 + 72, v14 << 1);
        }
    break_b28:
        v29 = (void *)(v19 + (uint64_t)(uint32_t)v26 * 104);
        v4 = v29 + 8;
        *(ptr_u *)v3 = v4;
        v5 = v4->f0x0_64;
        if (v5 > v2 || *(uint64_u *)(v29 + 16) <= v2) goto continue_b37;
    L_b30:
        v30 = v4->f0x18_64;
        v31 = (v2 - v5) / v30;
        v32 = (uint64_t)(v31 >> 5) << 2;
        if (!((*(uint32_u *)(v4->f0x40_64 + v32) >> (v31 & 0x1f)) & 1) || (v33 = v4->f0x26_8, v34 = v4->f0x24_16, v2 != (-v33 & (v33 + (v5 + v34 + v31 * v30) - 1)) - v34)) goto continue_b37;
        v35 = (uint32_t)1 << ((uint8_t)v31 & 0x1f);
        v36 = v4->f0x50_64 + v32;
        if ((*(uint32_u *)v36 & v35) != 0) goto continue_b37;
        v37 = atomic_or32(v36, v35);
        v38 = v4->f0x28_64;
        if (((uint32_t)v38 & 7) == 1) goto continue_b37;
        v39 = (void *)a4->f0x8_64;
        v40 = v39 == NULL;
        if (__builtin_expect(!!(!v40), 0)) {
            v41 = (void *)a4->f0x0_64;
            if ((uint64_t)v41 != (uint64_t)v39 + 2048) goto L_b36;
        }
        if (!v40) {
            *(uint64_u *)v39 = 127;
        }
        sub_145086330(a4);
        v41 = (void *)a4->f0x0_64;
    L_b36:
        a4->f0x0_64 = (uint64_t)v41 + 16;
        *(uint64_u *)v41 = v2;
        *(uint64_u *)(v41 + 8) = v38;
    continue_b37:
        a2 = a2 + 8;
    } while ((uint64_t)a2 < a3);
    return;
}

void sub_143e1e3a0(struct s_143e1e3a0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6)
{
    struct s_143e1e3a0_38 *v1;
    uint64_t v2, v3, v4, v7, v8, v9, v13, v14, v20, v21, v22, v28, v30, v33, v34, v35, v37, v38, v44,
        v45, v51, v56, v58, v59, v60, v62, v64, v68, v71, v72, v78, v79, v80, v86, v88, v91, v92, v93,
        v95, v96, v102, v103, v109, v113, v115, v116, v117, v119, v121;
    uint8_t v5;
    uint32_t v6, v15, v16, v23, v24, v32, v39, v40, v41, v42, v43, v47, v48, v49, v50, v52, v53, v54,
        v57, v61, v63, v73, v74, v81, v82, v90, v97, v98, v99, v100, v101, v105, v106, v107, v108, v110,
        v111, v114, v118, v120;
    void *v10, *v17, *v19, *v25, *v27, *v31, *v36, *v46, *v55, *v65, *v67, *v75, *v77, *v83, *v85, *v89,
        *v94, *v104, *v112, *v122, *v124;
    struct s_143e1e3a0_34 *v11, *v69;
    struct s_143e1e3a0_35 *v12, *v70;
    bool v18, v26, v66, v76, v84, v123;
    struct s_143e1e3a0_37 *v29;
    struct s_143e1e3a0_36 *v87;

    v1 = (struct s_143e1e3a0_38 *)a5;
    v2 = a1->f0x48_64;
    v3 = a1->f0x50_64;
    v4 = *(uint64_u *)a4;
    v5 = (a6 == 1) | a1->f0xc8_8;
    v6 = (uint32_t)v4 & 7;
    if (!(v6 == 3)) {
        if (v6 != 2 || a2 == a3) {
            return;
        }
        v68 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084;
        do {
            v69 = *(ptr_u *)a2;
            if (v69 == NULL) goto continue_b54;
            v70 = (struct s_143e1e3a0_35 *)v69->f0x0_64;
            if (((uint8_t)(uint64_t)v70 & 2) != 0) goto continue_b54;
            v71 = *(uint64_u *)&g_14abce178;
            if (v71 <= (uint64_t)v69) {
                if (v71 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > (uint64_t)v69) {
                    v72 = v70->f0x8_64;
                    if ((((uint64_t)v69 >= v3) | ((uint64_t)v69 < v2)) == 0) {
                        v73 = (uint32_t)v72 & 7;
                        if (v73 != 5) {
                            v74 = v73;
                        } else if (((uint32_t)v72 & 0xff8) != 0) {
                            v74 = 0;
                        } else if ((v69->f0x14_8 & 1) != 0) {
                            v74 = 0;
                        } else {
                            v74 = (uint32_t)v69->f0x18_64 & 7;
                        }
                        if (v74 != 1) {
                            v75 = (void *)v1->f0x8_64;
                            v76 = v75 == NULL;
                            if (!v76) {
                                v77 = (void *)v1->f0x0_64;
                                if ((uint64_t)v77 != (uint64_t)v75 + 2048) goto L_b16;
                            }
                            if (!v76) {
                                *(uint64_u *)v75 = 127;
                            }
                            sub_145086330(v1);
                            v77 = (void *)v1->f0x0_64;
                        L_b16:
                            v1->f0x0_64 = (uint64_t)v77 + 16;
                            *(ptr_u *)v77 = v69;
                            *(uint64_u *)(v77 + 8) = v72;
                            v69 = *(ptr_u *)a2;
                            v70 = (struct s_143e1e3a0_35 *)v69->f0x0_64;
                        }
                        v69->f0x0_64 = (uint64_t)v70 | 6;
                        goto continue_b54;
                    }
                    if ((v5 & 1) == 0) goto continue_b54;
                    v78 = (uint64_t)v69 - *(uint64_u *)&g_1498c41b0;
                    if (__builtin_expect(!!(v78 <= 0xffffff), 0)) {
                        if ((*(uint32_u *)(g_1498c41b8 + (v78 >> 21 << 2)) >> (((uint32_t)v78 >> 16) & 0x1f)) & 1) {
                            v79 = (uint64_t)v69 - *(uint64_u *)((void *)v69 - 8) + 8;
                            v80 = *(uint64_u *)v79;
                            if (((uint8_t)v80 & 1) != 0) goto continue_b54;
                            *(uint64_u *)v79 = v80 | 1;
                            v81 = (uint32_t)v72 & 7;
                            if (v81 != 5) {
                                v82 = v81;
                            } else if (((uint32_t)v72 & 0xff8) != 0) {
                                v82 = 0;
                            } else if ((v69->f0x14_8 & 1) != 0) {
                                v82 = 0;
                            } else {
                                v82 = (uint32_t)v69->f0x18_64 & 7;
                            }
                            if (v82 == 1) goto continue_b54;
                            v83 = (void *)v1->f0x8_64;
                            v84 = v83 == NULL;
                            if (!v84) {
                                v85 = (void *)v1->f0x0_64;
                                if ((uint64_t)v85 != (uint64_t)v83 + 2048) goto L_b72;
                            }
                            if (!v84) {
                                *(uint64_u *)v83 = 127;
                            }
                            sub_145086330(v1);
                            v85 = (void *)v1->f0x0_64;
                        L_b72:
                            v1->f0x0_64 = (uint64_t)v85 + 16;
                            *(ptr_u *)v85 = v69;
                            *(uint64_u *)(v85 + 8) = v72;
                            goto continue_b54;
                        }
                    }
                    sub_140b86ab0((uint64_t)v69 & 0xffffffffffffc000, v69, v1);
                    goto continue_b54;
                }
            }
            if ((v5 & 1) == 0 || a1->f0x18d0_64 > (uint64_t)v69 || a1->f0x18d8_64 <= (uint64_t)v69) goto continue_b54;
            v86 = (uint64_t)a1 + ((int64_t)*(int32_u *)v68 << 3) + 6112;
            v87 = *(ptr_u *)v86;
            if (v87 != NULL) {
                v88 = v87->f0x0_64;
                if (v88 <= (uint64_t)v69 && v87->f0x8_64 > (uint64_t)v69) goto L_b47;
            }
            v89 = (void *)a1->f0x1838_64;
            v90 = a1->f0x1834_32;
            if (v90 == 0) {
                v91 = (uint64_t)v89;
            } else {
                v92 = v90;
                v91 = (uint64_t)v89;
                do {
                    v93 = v92 >> 1;
                    v94 = (void *)(v91 + (v93 << 4));
                    v95 = *(uint64_u *)v94;
                    v92 = v95 > (uint64_t)v69 ? v93 : ~v93 + v92;
                    v91 = v95 <= (uint64_t)v69 ? (uint64_t)v94 + 16 : v91;
                } while ((int64_t)v92 > 0);
            }
            v96 = v91 == ((uint64_t)v90 << 4) + (uint64_t)v89 ? ((uint64_t)(v90 - 1) << 4) + (uint64_t)v89 : v91 - 16;
            for (;;) {
                v97 = a1->f0x1820_32;
                if (v97 == 0) goto continue_b35;
                v98 = *(uint32_u *)(v96 + 8);
                v99 = v97 - 1;
                v100 = ((v98 >> 16) ^ v98) * 0x85ebca6b;
                v101 = ((v100 >> 13) ^ v100) * 0xc2b2ae35;
                v102 = a1->f0x1828_64;
                v103 = ((v101 >> 16) ^ v101) & v99;
                v104 = (void *)(v102 + v103 * 104);
                v105 = *(uint32_u *)v104;
                if (v105 != v98) {
                    v106 = v105;
                    for (;;) {
                        if (v106 == 0) {
                            if (a1->f0x1824_32 == v97 * 75 / 100) goto continue_b35;
                            *(uint32_u *)v104 = v98;
                            a1->f0x1824_32 = a1->f0x1824_32 + 1;
                            v102 = a1->f0x1828_64;
                            v107 = a1->f0x1820_32;
                            v108 = (uint32_t)(((uint64_t)v104 - v102) >> 3) * 0xc4ec4ec5;
                            if (v107 == v108) {
                                v109 = v108;
                            } else {
                                v109 = v108;
                                for (;;) {
                                    if (*(uint32_u *)(v102 + (uint64_t)(uint32_t)v109 * 104) != 0) break;
                                    v110 = (uint32_t)v109 + 1;
                                    if (v107 == v110) {
                                        v109 = v107;
                                        break;
                                    }
                                    v109 = v110;
                                }
                            }
                            *(v256_u *)(v102 + (uint64_t)(uint32_t)v109 * 104 + 72) = v256(0, 0, 0, 0);
                            goto break_b45;
                        }
                        v103 = ((uint32_t)(((uint64_t)v104 - v102 + 104) >> 3) * 0xc4ec4ec5) & v99;
                        v104 = (void *)(v102 + v103 * 104);
                        v111 = *(uint32_u *)v104;
                        if (v111 == v98) break;
                        v106 = v111;
                    }
                }
                for (;;) {
                    if (v97 == (uint32_t)v103) {
                        v109 = v97;
                        goto break_b45;
                    }
                    v109 = (uint32_t)v103;
                    if (*(uint32_u *)(v102 + v109 * 104) != 0) goto break_b45;
                    v103 = (uint32_t)v103 + 1;
                }
            continue_b35:
                sub_141d83dd0((void *)a1 + 6176, v97 << 1);
            }
        break_b45:
            v112 = (void *)(v102 + (uint64_t)(uint32_t)v109 * 104);
            v87 = v112 + 8;
            *(ptr_u *)v86 = v87;
            v88 = v87->f0x0_64;
            if (v88 > (uint64_t)v69 || *(uint64_u *)(v112 + 16) <= (uint64_t)v69) goto continue_b54;
        L_b47:
            v113 = v87->f0x18_64;
            v114 = ((uint64_t)v69 - v88) / v113;
            v115 = (uint64_t)(v114 >> 5) << 2;
            if (!((*(uint32_u *)(v87->f0x40_64 + v115) >> (v114 & 0x1f)) & 1) || (v116 = v87->f0x26_8, v117 = v87->f0x24_16, (uint64_t)v69 != (-v116 & (v116 + (v88 + v117 + v114 * v113) - 1)) - v117)) goto continue_b54;
            v118 = (uint32_t)1 << ((uint8_t)v114 & 0x1f);
            v119 = v87->f0x50_64 + v115;
            if ((*(uint32_u *)v119 & v118) != 0) goto continue_b54;
            v120 = atomic_or32(v119, v118);
            v121 = v87->f0x28_64;
            if (((uint32_t)v121 & 7) == 1) goto continue_b54;
            v122 = (void *)v1->f0x8_64;
            v123 = v122 == NULL;
            if (__builtin_expect(!!(!v123), 0)) {
                v124 = (void *)v1->f0x0_64;
                if ((uint64_t)v124 != (uint64_t)v122 + 2048) goto L_b53;
            }
            if (!v123) {
                *(uint64_u *)v122 = 127;
            }
            sub_145086330(v1);
            v124 = (void *)v1->f0x0_64;
        L_b53:
            v1->f0x0_64 = (uint64_t)v124 + 16;
            *(ptr_u *)v124 = v69;
            *(uint64_u *)(v124 + 8) = v121;
        continue_b54:
            a2 = a2 + 8;
        } while (a2 != a3);
    } else {
        v7 = (v4 >> 12) & 0x7ffffffffffff;
        if (v7 == 0) {
            return;
        }
        v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084;
        do {
            v9 = v7;
            v10 = a2;
            for (;;) {
                if (((uint8_t)v9 & 1) == 0) goto continue_b134;
                v11 = *(ptr_u *)v10;
                if (v11 == NULL) goto continue_b134;
                v12 = (struct s_143e1e3a0_35 *)v11->f0x0_64;
                if (((uint8_t)(uint64_t)v12 & 2) != 0) goto continue_b134;
                v13 = *(uint64_u *)&g_14abce178;
                if (v13 <= (uint64_t)v11) {
                    if (v13 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > (uint64_t)v11) {
                        v14 = v12->f0x8_64;
                        if (__builtin_expect(!!((((uint64_t)v11 >= v3) | ((uint64_t)v11 < v2)) == 0), 1)) {
                            v15 = (uint32_t)v14 & 7;
                            if (v15 != 5) {
                                v16 = v15;
                            } else if (((uint32_t)v14 & 0xff8) != 0) {
                                v16 = 0;
                            } else if ((v11->f0x14_8 & 1) != 0) {
                                v16 = 0;
                            } else {
                                v16 = (uint32_t)v11->f0x18_64 & 7;
                            }
                            if (v16 != 1) {
                                v17 = (void *)v1->f0x8_64;
                                v18 = v17 == NULL;
                                if (!v18) {
                                    v19 = (void *)v1->f0x0_64;
                                    if ((uint64_t)v19 != (uint64_t)v17 + 2048) goto L_b95;
                                }
                                if (!v18) {
                                    *(uint64_u *)v17 = 127;
                                }
                                sub_145086330(v1);
                                v19 = (void *)v1->f0x0_64;
                            L_b95:
                                v1->f0x0_64 = (uint64_t)v19 + 16;
                                *(ptr_u *)v19 = v11;
                                *(uint64_u *)(v19 + 8) = v14;
                                v11 = *(ptr_u *)v10;
                                v12 = (struct s_143e1e3a0_35 *)v11->f0x0_64;
                            }
                            v11->f0x0_64 = (uint64_t)v12 | 6;
                            goto continue_b134;
                        }
                        if ((v5 & 1) == 0) goto continue_b134;
                        v20 = (uint64_t)v11 - *(uint64_u *)&g_1498c41b0;
                        if (__builtin_expect(!!(v20 <= 0xffffff), 0)) {
                            if ((*(uint32_u *)(g_1498c41b8 + (v20 >> 21 << 2)) >> (((uint32_t)v20 >> 16) & 0x1f)) & 1) {
                                v21 = (uint64_t)v11 - *(uint64_u *)((void *)v11 - 8) + 8;
                                v22 = *(uint64_u *)v21;
                                if (((uint8_t)v22 & 1) != 0) goto continue_b134;
                                *(uint64_u *)v21 = v22 | 1;
                                v23 = (uint32_t)v14 & 7;
                                if (v23 != 5) {
                                    v24 = v23;
                                } else if (((uint32_t)v14 & 0xff8) != 0) {
                                    v24 = 0;
                                } else if ((v11->f0x14_8 & 1) != 0) {
                                    v24 = 0;
                                } else {
                                    v24 = (uint32_t)v11->f0x18_64 & 7;
                                }
                                if (v24 == 1) goto continue_b134;
                                v25 = (void *)v1->f0x8_64;
                                v26 = v25 == NULL;
                                if (!v26) {
                                    v27 = (void *)v1->f0x0_64;
                                    if ((uint64_t)v27 != (uint64_t)v25 + 2048) goto L_b152;
                                }
                                if (!v26) {
                                    *(uint64_u *)v25 = 127;
                                }
                                sub_145086330(v1);
                                v27 = (void *)v1->f0x0_64;
                            L_b152:
                                v1->f0x0_64 = (uint64_t)v27 + 16;
                                *(ptr_u *)v27 = v11;
                                *(uint64_u *)(v27 + 8) = v14;
                                goto continue_b134;
                            }
                        }
                        sub_140b86ab0((uint64_t)v11 & 0xffffffffffffc000, v11, v1);
                        goto continue_b134;
                    }
                }
                if ((v5 & 1) == 0 || a1->f0x18d0_64 > (uint64_t)v11 || a1->f0x18d8_64 <= (uint64_t)v11) goto continue_b134;
                v28 = (uint64_t)a1 + ((int64_t)*(int32_u *)v8 << 3) + 6112;
                v29 = *(ptr_u *)v28;
                if (v29 != NULL) {
                    v30 = v29->f0x0_64;
                    if (v30 <= (uint64_t)v11 && v29->f0x8_64 > (uint64_t)v11) goto L_b127;
                }
                v31 = (void *)a1->f0x1838_64;
                v32 = a1->f0x1834_32;
                if (v32 == 0) {
                    v33 = (uint64_t)v31;
                } else {
                    v34 = v32;
                    v33 = (uint64_t)v31;
                    do {
                        v35 = v34 >> 1;
                        v36 = (void *)(v33 + (v35 << 4));
                        v37 = *(uint64_u *)v36;
                        v34 = v37 > (uint64_t)v11 ? v35 : ~v35 + v34;
                        v33 = v37 <= (uint64_t)v11 ? (uint64_t)v36 + 16 : v33;
                    } while ((int64_t)v34 > 0);
                }
                v38 = v33 == ((uint64_t)v32 << 4) + (uint64_t)v31 ? ((uint64_t)(v32 - 1) << 4) + (uint64_t)v31 : v33 - 16;
                for (;;) {
                    v39 = a1->f0x1820_32;
                    if (v39 == 0) goto continue_b114;
                    v40 = *(uint32_u *)(v38 + 8);
                    v41 = v39 - 1;
                    v42 = ((v40 >> 16) ^ v40) * 0x85ebca6b;
                    v43 = ((v42 >> 13) ^ v42) * 0xc2b2ae35;
                    v44 = a1->f0x1828_64;
                    v45 = ((v43 >> 16) ^ v43) & v41;
                    v46 = (void *)(v44 + v45 * 104);
                    v47 = *(uint32_u *)v46;
                    if (v47 != v40) {
                        v48 = v47;
                        for (;;) {
                            if (v48 == 0) {
                                if (a1->f0x1824_32 == v39 * 75 / 100) goto continue_b114;
                                *(uint32_u *)v46 = v40;
                                a1->f0x1824_32 = a1->f0x1824_32 + 1;
                                v44 = a1->f0x1828_64;
                                v49 = a1->f0x1820_32;
                                v50 = (uint32_t)(((uint64_t)v46 - v44) >> 3) * 0xc4ec4ec5;
                                if (v49 == v50) {
                                    v51 = v50;
                                } else {
                                    v51 = v50;
                                    for (;;) {
                                        if (*(uint32_u *)(v44 + (uint64_t)(uint32_t)v51 * 104) != 0) break;
                                        v52 = (uint32_t)v51 + 1;
                                        if (v49 == v52) {
                                            v51 = v49;
                                            break;
                                        }
                                        v51 = v52;
                                    }
                                }
                                *(v256_u *)(v44 + (uint64_t)(uint32_t)v51 * 104 + 72) = v256(0, 0, 0, 0);
                                goto break_b125;
                            }
                            v45 = ((uint32_t)(((uint64_t)v46 - v44 + 104) >> 3) * 0xc4ec4ec5) & v41;
                            v46 = (void *)(v44 + v45 * 104);
                            v53 = *(uint32_u *)v46;
                            if (v53 == v40) break;
                            v48 = v53;
                        }
                    }
                    if (v39 == (uint32_t)v45) {
                        v51 = v39;
                        break;
                    }
                    for (;;) {
                        v51 = (uint32_t)v45;
                        if (*(uint32_u *)(v44 + v51 * 104) != 0) break;
                        v54 = (uint32_t)v45 + 1;
                        if (v39 == v54) {
                            v51 = v39;
                            goto break_b125;
                        }
                        v45 = v54;
                    }
                    break;
                continue_b114:
                    sub_141d83dd0((void *)a1 + 6176, v39 << 1);
                }
            break_b125:
                v55 = (void *)(v44 + (uint64_t)(uint32_t)v51 * 104);
                v29 = v55 + 8;
                *(ptr_u *)v28 = v29;
                v30 = v29->f0x0_64;
                if (v30 > (uint64_t)v11 || *(uint64_u *)(v55 + 16) <= (uint64_t)v11) goto continue_b134;
            L_b127:
                v56 = v29->f0x18_64;
                v57 = ((uint64_t)v11 - v30) / v56;
                v58 = (uint64_t)(v57 >> 5) << 2;
                if (!((*(uint32_u *)(v29->f0x40_64 + v58) >> (v57 & 0x1f)) & 1) || (v59 = v29->f0x26_8, v60 = v29->f0x24_16, (uint64_t)v11 != (-v59 & (v59 + (v30 + v60 + v57 * v56) - 1)) - v60)) goto continue_b134;
                v61 = (uint32_t)1 << ((uint8_t)v57 & 0x1f);
                v62 = v29->f0x50_64 + v58;
                if ((*(uint32_u *)v62 & v61) != 0) goto continue_b134;
                v63 = atomic_or32(v62, v61);
                v64 = v29->f0x28_64;
                if (((uint32_t)v64 & 7) == 1) goto continue_b134;
                v65 = (void *)v1->f0x8_64;
                v66 = v65 == NULL;
                if (__builtin_expect(!!(!v66), 0)) {
                    v67 = (void *)v1->f0x0_64;
                    if ((uint64_t)v67 != (uint64_t)v65 + 2048) goto L_b133;
                }
                if (!v66) {
                    *(uint64_u *)v65 = 127;
                }
                sub_145086330(v1);
                v67 = (void *)v1->f0x0_64;
            L_b133:
                v1->f0x0_64 = (uint64_t)v67 + 16;
                *(ptr_u *)v67 = v11;
                *(uint64_u *)(v67 + 8) = v64;
            continue_b134:
                if (v9 > 1) {
                    v9 = v9 >> 1;
                    v10 = v10 + 8;
                } else {
                    break;
                }
            }
            a2 = a2 + (*(uint32_u *)a4 & 0xff8);
        } while ((uint64_t)a2 < (uint64_t)a3);
    }
    return;
}

void sub_143e1ef60(struct s_143e1ef60_0 *a1, uint32_t a2, struct s_143e1ef60_2 *a3)
{
    struct s_143e1ef60_33 *v1;
    uint32_t v2, v3, v5, v6, v14, v21, v22, v23, v24, v25, v29, v30, v31, v32, v34, v35, v36, v39, v43,
        v45, v55, v56, v61, v62;
    uint64_t v4, v7, v8, v9, v10, v12, v15, v16, v17, v19, v20, v26, v27, v33, v38, v40, v41, v42, v44,
        v46, v51, v52, v53, v54, v60;
    struct s_143e1ef60_35 *v11;
    void *v13, *v18, *v28, *v37, *v47, *v49, *v57, *v59, *v63, *v65;
    bool v48, v58, v64;
    struct s_143e1ef60_36 *v50, *v66;

    v1 = (struct s_143e1ef60_33 *)a1->f0x240_64;
    v2 = a1->f0xf8_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084;
        v5 = 0;
        v3 = 0;
        do {
            v6 = v5 + 1;
            if (!((*(uint32_u *)(a1->f0xd8_64 + ((uint64_t)(v5 >> 5) << 2)) >> (v5 & 0x1f)) & 1)) goto continue_b47;
            v7 = *(uint64_u *)(a1->f0xc8_64 + (uint16_t)v5 * a1->f0xd4_32);
            v8 = v7 & 0xffffffffffffff;
            if (v8 == 0 || (a2 == 0 && (v9 = *(uint64_u *)&g_14abce178, ((v9 + 0x1fffff >= v8) & (v9 <= v8)) != 1))) {
                v3 = v6;
                goto continue_b47;
            }
            if (__builtin_expect(!!(v1->f0x18d0_64 <= v8 && v1->f0x18d8_64 > v8), 1)) {
                v10 = (uint64_t)v1 + ((int64_t)*(int32_u *)v4 << 3) + 6112;
                v11 = *(ptr_u *)v10;
                if (__builtin_expect(!!(v11 != NULL), 1)) {
                    v12 = v11->f0x0_64;
                    if (v12 <= v8 && v11->f0x8_64 > v8) goto L_b31;
                }
                v13 = (void *)v1->f0x1838_64;
                v14 = v1->f0x1834_32;
                if (__builtin_expect(!!(v14 == 0), 1)) {
                    v15 = (uint64_t)v13;
                } else {
                    v16 = v14;
                    v15 = (uint64_t)v13;
                    do {
                        v17 = v16 >> 1;
                        v18 = (void *)(v15 + (v17 << 4));
                        v19 = *(uint64_u *)v18;
                        v16 = v19 > v8 ? v17 : ~v17 + v16;
                        v15 = v19 <= v8 ? (uint64_t)v18 + 16 : v15;
                    } while ((int64_t)v16 > 0);
                }
                v20 = v15 == ((uint64_t)v14 << 4) + (uint64_t)v13 ? ((uint64_t)(v14 - 1) << 4) + (uint64_t)v13 : v15 - 16;
                for (;;) {
                continue_b15:
                    v21 = v1->f0x1820_32;
                    if (v21 != 0) {
                        v22 = *(uint32_u *)(v20 + 8);
                        v24 = ((v22 >> 16) ^ v22) * 0x85ebca6b;
                        v23 = v21 - 1;
                        v25 = ((v24 >> 13) ^ v24) * 0xc2b2ae35;
                        v26 = v1->f0x1828_64;
                        v27 = ((v25 >> 16) ^ v25) & v23;
                        v28 = (void *)(v26 + v27 * 104);
                        v29 = *(uint32_u *)v28;
                        if (v29 != v22) {
                            v30 = v29;
                            for (;;) {
                                if (v30 == 0) {
                                    if (v1->f0x1824_32 == v21 * 75 / 100) {
                                        sub_141d83dd0((void *)v1 + 6176, v21 << 1);
                                        goto continue_b15;
                                    }
                                    *(uint32_u *)v28 = v22;
                                    v1->f0x1824_32 = v1->f0x1824_32 + 1;
                                    v26 = v1->f0x1828_64;
                                    v31 = v1->f0x1820_32;
                                    v32 = (uint32_t)(((uint64_t)v28 - v26) >> 3) * 0xc4ec4ec5;
                                    if (__builtin_expect(!!(v31 == v32), 0)) {
                                        v33 = v32;
                                    } else {
                                        v33 = v32;
                                        for (;;) {
                                            if (*(uint32_u *)(v26 + (uint64_t)(uint32_t)v33 * 104) != 0) break;
                                            v34 = (uint32_t)v33 + 1;
                                            if (v31 == v34) {
                                                v33 = v31;
                                                break;
                                            }
                                            v33 = v34;
                                        }
                                    }
                                    *(v256_u *)(v26 + (uint64_t)(uint32_t)v33 * 104 + 72) = v256(0, 0, 0, 0);
                                    goto break_b29;
                                }
                                v27 = ((uint32_t)(((uint64_t)v28 - v26 + 104) >> 3) * 0xc4ec4ec5) & v23;
                                v28 = (void *)(v26 + v27 * 104);
                                v35 = *(uint32_u *)v28;
                                if (v35 == v22) break;
                                v30 = v35;
                            }
                        }
                        if (__builtin_expect(!!(v21 == (uint32_t)v27), 1)) {
                            v33 = v21;
                            break;
                        }
                        for (;;) {
                            v33 = (uint32_t)v27;
                            if (*(uint32_u *)(v26 + v33 * 104) != 0) break;
                            v36 = (uint32_t)v27 + 1;
                            if (v21 == v36) {
                                v33 = v21;
                                goto break_b29;
                            }
                            v27 = v36;
                        }
                        break;
                    }
                    sub_141d83dd0((void *)v1 + 6176, v21 << 1);
                }
            break_b29:
                v37 = (void *)(v26 + (uint64_t)(uint32_t)v33 * 104);
                v11 = v37 + 8;
                *(ptr_u *)v10 = v11;
                v12 = v11->f0x0_64;
                if (v12 > v8 || *(uint64_u *)(v37 + 16) <= v8) goto L_b33;
            L_b31:
                v38 = v11->f0x18_64;
                v39 = (v8 - v12) / v38;
                v40 = (uint64_t)(v39 >> 5) << 2;
                if ((*(uint32_u *)(v11->f0x40_64 + v40) >> (v39 & 0x1f)) & 1) {
                    v41 = v11->f0x26_8;
                    v42 = v11->f0x24_16;
                    if (__builtin_expect(!!((-v41 & (v41 + (v12 + v42 + v39 * v38) - 1)) - v42 == v8), 0)) {
                        v43 = (uint32_t)1 << ((uint8_t)v39 & 0x1f);
                        v44 = v11->f0x50_64 + v40;
                        if ((*(uint32_u *)v44 & v43) != 0) {
                            v3 = v6;
                            goto continue_b47;
                        }
                        v45 = atomic_or32(v44, v43);
                        v46 = v11->f0x28_64;
                        if (((uint32_t)v46 & 7) == 1) {
                            v3 = v6;
                            goto continue_b47;
                        }
                        v47 = (void *)a3->f0x8_64;
                        v48 = v47 == NULL;
                        if (__builtin_expect(!!(!v48), 0)) {
                            v49 = (void *)a3->f0x0_64;
                            if ((uint64_t)v49 != (uint64_t)v47 + 2048) goto L_b53;
                        }
                        if (v48) {
                            sub_145086330(a3);
                            v49 = (void *)a3->f0x0_64;
                        } else {
                            *(uint64_u *)v47 = 127;
                            sub_145086330(a3);
                            v49 = (void *)a3->f0x0_64;
                        }
                    L_b53:
                        *(uint64_u *)v49 = v8;
                        a3->f0x0_64 = (uint64_t)v49 + 16;
                        *(uint64_u *)(v49 + 8) = v46;
                        v3 = v6;
                        goto continue_b47;
                    }
                }
            }
        L_b33:
            v50 = *(ptr_u *)v8;
            v51 = v8 - *(uint64_u *)&g_1498c41b0;
            v52 = v50->f0x8_64;
            if (__builtin_expect(!!(v51 <= 0xffffff), 0)) {
                if ((*(uint32_u *)(g_1498c41b8 + (v51 >> 21 << 2)) >> (((uint32_t)v51 >> 16) & 0x1f)) & 1) {
                    v53 = v8 - *(uint64_u *)(v8 - 8) + 8;
                    v54 = *(uint64_u *)v53;
                    if (((uint8_t)v54 & 1) != 0) {
                        v3 = v6;
                        goto continue_b47;
                    }
                    v55 = (uint32_t)v52 & 7;
                    *(uint64_u *)v53 = v54 | 1;
                    if (v55 != 5) {
                        v56 = v55;
                    } else {
                        if (((uint32_t)v52 & 0xff8) != 0 || (*(uint8_t *)(v8 + 20) & 1) != 0) goto L_b69;
                        v56 = (uint32_t)*(uint64_u *)(v8 + 24) & 7;
                    }
                    if (v55 == 6 || v56 == 1) {
                        v3 = v6;
                        goto continue_b47;
                    }
                L_b69:
                    v57 = (void *)a3->f0x8_64;
                    v58 = v57 == NULL;
                    if (!v58) {
                        v59 = (void *)a3->f0x0_64;
                        if ((uint64_t)v59 != (uint64_t)v57 + 2048) goto L_b71;
                    }
                    if (v58) {
                        sub_145086330(a3);
                        v59 = (void *)a3->f0x0_64;
                    } else {
                        *(uint64_u *)v57 = 127;
                        sub_145086330(a3);
                        v59 = (void *)a3->f0x0_64;
                    }
                L_b71:
                    a3->f0x0_64 = (uint64_t)v59 + 16;
                    *(uint64_u *)v59 = v8;
                    *(uint64_u *)(v59 + 8) = v52;
                    v3 = v6;
                    goto continue_b47;
                }
            }
            v60 = *(uint64_u *)&g_14abce178;
            if (((v60 + 0x1fffff >= v8) & (v60 <= v8)) != 1) {
                sub_140b86ab0(v7 & 0xffffffffffc000, v8, a3);
                v3 = v6;
            } else {
                v61 = (uint32_t)v52 & 7;
                if (v61 != 5) {
                    v62 = v61;
                } else if (((uint32_t)v52 & 0xff8) != 0) {
                    v62 = 0;
                } else if ((*(uint8_t *)(v8 + 20) & 1) != 0) {
                    v62 = 0;
                } else {
                    v62 = (uint32_t)*(uint64_u *)(v8 + 24) & 7;
                }
                if (v62 == 1) {
                    *(uint64_u *)v8 = (uint64_t)v50 | 2;
                } else {
                    v63 = (void *)a3->f0x8_64;
                    v64 = v63 == NULL;
                    if (__builtin_expect(!!(!v64), 0)) {
                        v65 = (void *)a3->f0x0_64;
                        if ((uint64_t)v65 != (uint64_t)v63 + 2048) goto L_b43;
                    }
                    if (v64) {
                        sub_145086330(a3);
                        v65 = (void *)a3->f0x0_64;
                    } else {
                        *(uint64_u *)v63 = 127;
                        sub_145086330(a3);
                        v65 = (void *)a3->f0x0_64;
                    }
                L_b43:
                    a3->f0x0_64 = (uint64_t)v65 + 16;
                    *(uint64_u *)v65 = v8;
                    *(uint64_u *)(v65 + 8) = v52;
                    v66 = *(ptr_u *)v8;
                    *(uint64_u *)v8 = (uint64_t)v66 | 2;
                }
                v3 = v6;
            }
        continue_b47:
            v5 = v6;
        } while (v5 != v2);
    }
    a1->f0xf8_32 = v3;
    return;
}

void sub_143e1f540(struct s_143e1f540_0 *a1, struct s_143e1f540_1 *a2)
{
    uint32_t v1, v16;
    void *v2, *v4, *v11, *v14;
    uint64_t v3, v6, v7, v8, v9, v10, v12, v15;
    struct s_143e1f540_32 *v5;
    bool v13, v17;

    v1 = a1->f0x48_32;
    v2 = (void *)a1->f0x50_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint32_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                return;
            }
            v4 = v4 + 104;
        }
    }
    if ((uint32_t)v3 == v1) {
        return;
    }
    v5 = v2 + (uint64_t)(uint32_t)v3 * 104;
    for (;;) {
        if (v5->f0x10_64 != v5->f0x8_64) {
            if ((v5->f0x30_32 & 7) != 1) {
                v6 = v5->f0x18_64;
                if (v6 != 0) {
                    v7 = 0;
                    do {
                        if (!((*(uint32_u *)(v5->f0x48_64 + ((uint64_t)((uint32_t)v7 >> 5) << 2)) >> ((uint32_t)v7 & 0x1f)) & 1)) goto continue_b15;
                        v8 = v5->f0x2c_16;
                        v9 = v5->f0x2e_8;
                        v10 = v5->f0x30_64;
                        v11 = (void *)a2->f0x8_64;
                        v12 = (uint32_t)v7 * v5->f0x20_64 + v5->f0x8_64;
                        v13 = v11 == NULL;
                        if (__builtin_expect(!!(!v13), 0)) {
                            v14 = (void *)a2->f0x0_64;
                            if ((uint64_t)v14 != (uint64_t)v11 + 2048) goto L_b14;
                        }
                        if (!v13) {
                            *(uint64_u *)v11 = 127;
                        }
                        sub_145086330(a2);
                        v14 = (void *)a2->f0x0_64;
                    L_b14:
                        a2->f0x0_64 = (uint64_t)v14 + 16;
                        *(uint64_u *)v14 = (-v9 & (v9 + (v12 + v8) - 1)) - v8;
                        *(uint64_u *)(v14 + 8) = v10;
                        v6 = v5->f0x18_64;
                    continue_b15:
                        v7 = v7 + 1;
                    } while (v7 < v6);
                }
            }
        }
        if ((uint32_t)v3 == v1) {
            v15 = v1;
            v16 = v1;
            goto continue_b28;
        }
        v16 = (uint32_t)v3 + 1;
        for (;;) {
            v17 = v16 == v1;
            if (v16 >= v1) {
                if (v17) break;
            } else {
                v15 = v16;
                if (*(uint32_u *)(v2 + v15 * 104) != 0) goto continue_b28;
            }
            v16 = v16 + 1;
        }
        v15 = v1;
        v16 = v1;
    continue_b28:
        v5 = v2 + v15 * 104;
        if ((uint64_t)v5 == (uint64_t)a1->f0x48_32 * 104 + a1->f0x50_64) {
            return;
        }
        v3 = v16;
    }
}

void sub_143e1f6c0(struct s_143e1f6c0_0 *a1, void *a2, void *a3)
{
    uint8_t v1;
    struct s_143e1f6c0_32 *v2;

    v1 = a1->f0x88_8;
    *(uint64_u *)a2 = v1 != 0 ? (uint64_t)a1 + 88 : (uint64_t)a1 + 40;
    *(uint64_u *)a3 = v1 == 0 ? (uint64_t)a1 + 64 : (uint64_t)a1 + 112;
    v2 = (struct s_143e1f6c0_32 *)a1->f0x0_64;
    v2->f0x3a1c_32 = 0;
    v2->f0x10d0_64 = 0;
    v2->f0x3a18_8 = 0;
    *(v256_u *)((void *)v2 + 0x3a20) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v2 + 0x3a38) = v256(0, 0, 0, 0);
    return;
}

int8_t sub_143e1f720(struct s_143e1f720_0 *a1)
{
    struct s_143e1f720_32 *v1;
    uint8_t v2;
    uint64_t v3, v4;

    v1 = (struct s_143e1f720_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(a1->f0x88_8 != 0), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x3a20_64 != 0;
    }
    a1->f0x98_64 = 0;
    v1->f0x3a1c_32 = 0xffffffff;
    *(v256_u *)((void *)v1 + 0x3a38) = v256(0, 0, 0, 0);
    *(v256_u *)&v1->f0x3a20_64 = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(a1->f0x88_8 == 1), 0)) {
        v3 = a1->f0x0_64 + 0x3980;
        v4 = atomic_add64(v3, 1);
    }
    return v2;
}

int32_t sub_143e1f780(struct s_143e1f780_0 *a1)
{
    uint64_t v1, v2;
    uint32_t v3;

    v1 = a1->f0x3a58_64;
    if (__builtin_expect(!!(a1->f0xc8_8 != 0), 1)) {
        v2 = v1 + 1;
        v3 = 0;
        a1->f0x3a58_64 = v2;
        return v3;
    }
    if (v1 >= 100) {
        v2 = 0;
        v3 = 1;
        a1->f0x3a58_64 = v2;
        return v3;
    }
    if (a1->f0xa00_64 > 5 || a1->f0xa08_64 > 3) {
        v2 = 0;
        v3 = 1;
        a1->f0x3a58_64 = v2;
        return v3;
    }
    if (*(uint64_u *)&g_14abce198 - *(uint64_u *)&g_14abce188 + ((*(uint64_u *)&g_14abce180 - *(uint64_u *)&g_14abce1a8) << 16) >= 0x40000) {
        if (sub_1455c6e90() > 0x2ffff) {
            v2 = v1 + 1;
            v3 = 0;
            a1->f0x3a58_64 = v2;
            return v3;
        }
        v2 = 0;
        v3 = 1;
        a1->f0x3a58_64 = v2;
        return v3;
    }
    v2 = 0;
    v3 = 1;
    a1->f0x3a58_64 = v2;
    return v3;
}

void sub_143e1f820(struct s_143e1f820_0 *a1, struct s_143e1f820_1 *a2)
{
    void *v1, *v21, *v32, *v33;
    uint32_t v2, v3, v4, v5, v7, v8, v14, v22, v23, v25, v26, v27, v36, v37, v39, v40, v41, v43, v44,
        v50, v58, v59, v61, v62, v64, v65, v71, v73, v75;
    bool v6, v12, v15, v17, v20, v24, v38, v42, v48, v51, v53, v56, v60, v63, v69, v72, v77, v81;
    int64_t v9, v11, v18, v19, v45, v47, v54, v55, v66, v68, v74, v76, v78, v79, v80;
    uint64_t v10, v13, v16, v28, v29, v30, v34, v46, v49, v52, v57, v67, v70;
    uint128_t v31;
    int32_t v35;
    uint64_t local_48;

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if (*(int32_u *)(v1 + ((uint64_t)a1->f0x3988_32 << 2) + 5216) >= 1) {
        sub_143e1b0d0(a1);
        v2 = atomic_add32((uint64_t)&a1->f0x20_32, 0xffffffff);
        v3 = v2 - 1;
        if ((uint8_t)v3 == 0) {
            if ((v3 & 0xff0000) == 0) {
                if ((v3 & 0xff00) != 0) {
                    v4 = a1->f0x20_32;
                    for (;;) {
                        v5 = atomic_cas32((uint64_t)&a1->f0x20_32, v4, v4 & 0xffff00ff);
                        v6 = v4 == v5;
                        v7 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                        if (v4 != v5) {
                            v4 = v7;
                        } else {
                            break;
                        }
                    }
                    v8 = (v7 >> 8) & 0xff;
                    if (v8 != 0) {
                        v9 = a1->f0x28_64;
                        v10 = (uint64_t)v8 << 32;
                        local_48 = v9;
                        for (;;) {
                            if (v9 < 0) {
                                if ((uint8_t)sub_1400062d0((void *)a1 + 40, v8, &local_48) != 0) break;
                                v9 = local_48;
                            } else {
                                v11 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v9, v9 + v10);
                                v12 = v9 == v11;
                                v9 = v12 ? v9 : v11;
                                if (local_48 == (uint64_t)v9) break;
                                local_48 = v9;
                            }
                        }
                    }
                }
            } else {
                v13 = v3;
                for (;;) {
                    if (((uint32_t)v13 & 0xff0000) == 0) break;
                    v14 = atomic_cas32((uint64_t)&a1->f0x20_32, (uint32_t)v13, (uint32_t)(v13 - 0x10000));
                    v15 = (uint32_t)v13 == v14;
                    v16 = v15 ? (uint64_t)(uint32_t)v13 : (uint64_t)v14;
                    v17 = (uint32_t)v13 != v14;
                    if (v17) {
                        v13 = v16;
                    } else {
                        v18 = a1->f0x30_64;
                        for (;;) {
                            local_48 = v18;
                            for (;;) {
                                if (v18 > -1) {
                                    v19 = atomic_cas64((uint64_t)&a1->f0x30_64, (uint64_t)v18, (uint64_t)(v18 + 4294967296));
                                    v20 = v18 == v19;
                                    v18 = v20 ? v18 : v19;
                                    if (local_48 == (uint64_t)v18) goto break_b65;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0((void *)a1 + 48, 1, &local_48) != 0) goto break_b65;
                                v18 = local_48;
                            }
                        }
                    }
                break_b65:
                    if (!v17) break;
                }
            }
        }
    }
    v21 = v1 + 5216;
    v22 = a1->f0x20_32;
    for (;;) {
        if (__builtin_expect(!!((v22 & 0x10000ff) == 0), 1)) {
            v23 = atomic_cas32((uint64_t)&a1->f0x20_32, v22, v22 | 0x1000000);
            v24 = v22 == v23;
            if (v22 != v23) {
                v22 = v24 ? (uint64_t)v22 : (uint64_t)v23;
                continue;
            }
            a1->f0x38_8 = 1;
            v25 = a2->f0x0_32;
            v26 = a1->f0x1914_32;
            a2->f0x4_32 = 0;
            v27 = v26 < v25 ? v26 : v25;
            if (v27 != 0) {
                v28 = 0;
                v29 = 16;
                do {
                    v28 = v28 + 1;
                    v30 = a1->f0x1918_64 + v29;
                    v31 = *(uint128_u *)(v30 - 16);
                    v32 = (void *)a2 + v29;
                    *(uint64_u *)(v32 - 8) = *(uint64_u *)v30;
                    *(uint128_u *)v32 = v31;
                    v29 = v29 + 24;
                } while (v27 != v28);
                a2->f0x4_32 = v28;
                v33 = (void *)a1->f0x1918_64;
                v34 = a1->f0x1914_32 - (uint64_t)v27;
                memmove(v33, v33 + (uint64_t)v27 * 24, (v34 << 3) + (v34 << 4));
                a1->f0x1914_32 = a1->f0x1914_32 - v27;
            }
            v35 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3936);
            if (v35 != -1) {
                *(uint8_t *)(g_1498c1eb0 + (int64_t)v35 * 288) = 0;
            }
            if (*(int32_u *)(v21 + ((uint64_t)a1->f0x3988_32 << 2)) < 1) {
                v36 = a1->f0x20_32;
                for (;;) {
                    v37 = atomic_cas32((uint64_t)&a1->f0x20_32, v36, v36 & 0xfeffffff);
                    v38 = v36 == v37;
                    v39 = v38 ? (uint64_t)v36 : (uint64_t)v37;
                    if (v36 != v37) {
                        v36 = v39;
                    } else {
                        break;
                    }
                }
                if ((v39 & 0xff0000) == 0) {
                    if ((v39 & 0xff00) == 0) {
                        a1->f0x38_8 = 0;
                        return;
                    }
                    v40 = a1->f0x20_32;
                    for (;;) {
                        v41 = atomic_cas32((uint64_t)&a1->f0x20_32, v40, v40 & 0xffff00ff);
                        v42 = v40 == v41;
                        v43 = v42 ? (uint64_t)v40 : (uint64_t)v41;
                        if (v40 != v41) {
                            v40 = v43;
                        } else {
                            break;
                        }
                    }
                    v44 = (v43 >> 8) & 0xff;
                    if (v44 == 0) {
                        a1->f0x38_8 = 0;
                        return;
                    }
                    v45 = a1->f0x28_64;
                    v46 = (uint64_t)v44 << 32;
                    local_48 = v45;
                    for (;;) {
                        if (v45 < 0) {
                            if ((uint8_t)sub_1400062d0((void *)a1 + 40, v44, &local_48) != 0) break;
                            v45 = local_48;
                        } else {
                            v47 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v45, v45 + v46);
                            v48 = v45 == v47;
                            v45 = v48 ? v45 : v47;
                            if (local_48 == (uint64_t)v45) break;
                            local_48 = v45;
                        }
                    }
                } else {
                    v49 = v39 & 0xfeffffff;
                    do {
                        if (((uint32_t)v49 & 0xff0000) == 0) {
                            a1->f0x38_8 = 0;
                            return;
                        }
                        v50 = atomic_cas32((uint64_t)&a1->f0x20_32, (uint32_t)v49, (uint32_t)(v49 - 0x10000));
                        v51 = (uint32_t)v49 == v50;
                        v52 = v51 ? (uint64_t)(uint32_t)v49 : (uint64_t)v50;
                        v53 = (uint32_t)v49 != v50;
                        if (v53) {
                            v49 = v52;
                        } else {
                            v54 = a1->f0x30_64;
                            for (;;) {
                                local_48 = v54;
                                for (;;) {
                                    if (v54 > -1) {
                                        v55 = atomic_cas64((uint64_t)&a1->f0x30_64, (uint64_t)v54, (uint64_t)(v54 + 4294967296));
                                        v56 = v54 == v55;
                                        v54 = v56 ? v54 : v55;
                                        if (local_48 == (uint64_t)v54) goto break_b51;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0((void *)a1 + 48, 1, &local_48) != 0) goto break_b51;
                                    v54 = local_48;
                                }
                            }
                        }
                    break_b51:;
                    } while (v53);
                }
            } else {
                v57 = a1->f0x20_32;
                for (;;) {
                    v58 = ((uint32_t)v57 & 0xfeffffff) + 1;
                    v59 = atomic_cas32((uint64_t)&a1->f0x20_32, (uint32_t)v57, v58);
                    v60 = (uint32_t)v57 == v59;
                    if ((uint32_t)v57 != v59) {
                        v57 = v60 ? v57 : (uint64_t)v59;
                    } else {
                        break;
                    }
                }
                if ((v58 & 0xff00) == 0) {
                    a1->f0x38_8 = 0;
                    return;
                }
                v61 = a1->f0x20_32;
                for (;;) {
                    v62 = atomic_cas32((uint64_t)&a1->f0x20_32, v61, v61 & 0xffff00ff);
                    v63 = v61 == v62;
                    v64 = v63 ? (uint64_t)v61 : (uint64_t)v62;
                    if (v61 != v62) {
                        v61 = v64;
                    } else {
                        break;
                    }
                }
                v65 = (v64 >> 8) & 0xff;
                if (v65 == 0) {
                    a1->f0x38_8 = 0;
                    return;
                }
                v66 = a1->f0x28_64;
                v67 = (uint64_t)v65 << 32;
                local_48 = v66;
                for (;;) {
                    if (v66 < 0) {
                        if ((uint8_t)sub_1400062d0((void *)a1 + 40, v65, &local_48) != 0) break;
                        v66 = local_48;
                    } else {
                        v68 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v66, v66 + v67);
                        v69 = v66 == v68;
                        v66 = v69 ? v66 : v68;
                        if (local_48 == (uint64_t)v66) break;
                        local_48 = v66;
                    }
                }
            }
            a1->f0x38_8 = 0;
            return;
        }
        v70 = v22;
        v71 = atomic_cas32((uint64_t)&a1->f0x20_32, v22, v22 + 0x10000);
        v72 = v22 == v71;
        if (v22 != v71) {
            v22 = v72 ? v70 : (uint64_t)v71;
            continue;
        }
        v73 = ((uint32_t)a1->f0x30_64 >> 7) & 0xffffff;
        v74 = a1->f0x30_64;
        v75 = v73;
        while (v75 != 0) {
            if (__builtin_expect(!!(v74 < 4294967296), 0)) {
                pause();
                v74 = a1->f0x30_64;
            } else {
                v76 = atomic_cas64((uint64_t)&a1->f0x30_64, (uint64_t)v74, (uint64_t)(v74 + -4294967296));
                v77 = v74 == v76;
                v78 = v77 ? v74 : v76;
                if (v74 == v78) goto L_b18;
                v74 = v78;
            }
            v75 = v75 - 1;
        }
        v79 = a1->f0x30_64;
        do {
            local_48 = v79;
            for (; v79 <= 4294967295; v79 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 48, 1, &local_48) != 0) goto L_b18;
            }
            v80 = atomic_cas64((uint64_t)&a1->f0x30_64, (uint64_t)v79, (uint64_t)(v79 + -4294967296));
            v81 = v79 == v80;
            v79 = v81 ? v79 : v80;
        } while (local_48 != (uint64_t)v79);
    L_b18:
        v22 = v70;
    }
}

struct s_144fd9d80_16 *sub_143e1fcb0(struct s_143e1fcb0_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint32_t a5)
{
    uint32_t v1, v3, v6, v7, v8, v9, v12, v14, v16, v26, v28, v35, v37, v41, v49, v50, v51, v52, v53,
        v56, v57, v58, v59, v60, v62, v63, v69;
    void *v2, *v5, *v24, *v25, *v30, *v33, *v36, *v42, *v45, *v47, *v54, *v55;
    uint64_t v4, v11, v23, v27, v29, v31, v34, v38, v39, v40, v43, v44, v46, v48, v65, v68, v71;
    bool v10, v13, v18, v22, v61, v67, v70, v72, v75;
    int64_t v15, v17, v19, v20, v21, v64, v66, v73, v74;
    uint8_t v32;
    uint8_t local_68[32];
    uint64_t local_48;

    v1 = a5;
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v3 = v1 != 5 ? v1 : 2;
    v4 = a1->f0x3988_32;
    v5 = v2 + 5216;
    v6 = *(uint32_u *)(v2 + (v4 << 2) + 5216);
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = v6;
    } else {
        *(ptr_u *)&local_68[8] = a4;
        *(uint64_u *)&local_68[16] = a3;
        *(ptr_u *)&local_68[24] = v5;
        v8 = a1->f0x20_32;
        for (;;) {
            if (__builtin_expect(!!((v8 & 0x1ff0000) == 0), 0)) {
                v9 = atomic_cas32((uint64_t)&a1->f0x20_32, v8, v8 + 1);
                v10 = v8 == v9;
                if (v8 == v9) break;
                v8 = v10 ? (uint64_t)v8 : (uint64_t)v9;
            } else {
                v11 = v8;
                v12 = atomic_cas32((uint64_t)&a1->f0x20_32, v8, v8 + 256);
                v13 = v8 == v12;
                if (v8 != v12) {
                    v8 = v13 ? v11 : (uint64_t)v12;
                    continue;
                }
                v14 = ((uint32_t)a1->f0x28_64 >> 7) & 0xffffff;
                if (v14 != 0) {
                    v15 = a1->f0x28_64;
                    v16 = v14;
                    for (;;) {
                        if (__builtin_expect(!!(v15 < 4294967296), 0)) {
                            pause();
                            v15 = a1->f0x28_64;
                        } else {
                            v17 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                            v18 = v15 == v17;
                            v19 = v18 ? v15 : v17;
                            if (v15 == v19) goto L_b18;
                            v15 = v19;
                        }
                        if (v16 == 1) break;
                        v16 = v16 - 1;
                    }
                }
                v20 = a1->f0x28_64;
                do {
                    *(uint64_u *)local_68 = v20;
                    for (; v20 <= 4294967295; v20 = *(uint64_u *)local_68) {
                        if ((uint8_t)sub_140006180((void *)a1 + 40, 1, local_68) != 0) goto L_b18;
                    }
                    v21 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
                    v22 = v20 == v21;
                    v20 = v22 ? v20 : v21;
                } while (*(uint64_u *)local_68 != (uint64_t)v20);
            L_b18:
                v8 = v11;
            }
        }
        v4 = a1->f0x3988_32;
        v5 = *(ptr_u *)&local_68[24];
        v7 = *(uint32_u *)(v5 + (v4 << 2));
        a3 = *(uint64_u *)&local_68[16];
        a4 = *(ptr_u *)&local_68[8];
    }
    v23 = a3 & 0xfffffffffffffff8;
    *(uint32_u *)(v5 + (v4 << 2)) = v7 + 1;
    sub_144fc9930(&local_48, 0);
    sub_140004b40(a1);
    v24 = (void *)a1 + ((uint64_t)v3 << 4);
    v25 = v24 + 0x3998;
    v26 = *(uint32_u *)v25;
    if (((a2 == 0) | (v26 == 0)) == 0) {
        v27 = *(uint64_u *)(v24 + 0x39a0);
        v28 = v26 - 1;
        v29 = (uint32_t)(a2 >> 3) & v28;
        v30 = (void *)(v27 + v29 * 40);
        v31 = *(uint64_u *)v30;
        v32 = v31 != 0;
        if (__builtin_expect(!!(((v31 == a2) | (v31 == 0)) == 0), 1)) {
            v33 = (void *)(v27 + 40);
            for (;;) {
                v29 = ((uint32_t)(((uint64_t)v33 + v29 * 40 - v27) >> 3) * 0xcccccccd) & v28;
                v30 = (void *)(v27 + v29 * 40);
                v34 = *(uint64_u *)v30;
                v32 = v34 != 0;
                if (v34 == 0) break;
                if (v34 == a2) break;
            }
        }
        if (v32 != 0) {
            v35 = (uint32_t)(((uint64_t)v30 - v27) >> 3) * 0xcccccccd;
            for (;;) {
                if (v26 == v35) break;
                v36 = (void *)(v27 + (uint64_t)v35 * 40);
                if (*(uint64_u *)v36 == 0) goto continue_143e1feca;
                if (v35 == v26) break;
                v37 = a5;
                *(uint64_u *)(v36 + 8) = a2 + v23;
                *(uint64_u *)(v36 + 16) = *(uint64_u *)a4;
                *(uint8_t *)(v36 + 32) = v37 == 5;
                goto L_b46;
            continue_143e1feca:
                v35 = v35 + 1;
            }
        }
    }
    v38 = *(uint64_u *)a4;
    v39 = a1->f0x3978_64;
    v40 = v26;
    for (;;) {
        if ((uint32_t)v40 == 0) goto continue_b40;
        v41 = v40 - 1;
        v42 = v24 + 0x39a0;
        v43 = *(uint64_u *)v42;
        v44 = v41 & (uint32_t)(a2 >> 3);
        v45 = (void *)(v43 + v44 * 40);
        v46 = *(uint64_u *)v45;
        if (v46 != a2) {
            while (v46 != 0) {
                v44 = ((uint32_t)(((uint64_t)v45 - v43 + 40) >> 3) * 0xcccccccd) & v41;
                v45 = (void *)(v43 + v44 * 40);
                v46 = *(uint64_u *)v45;
                if (v46 == a2) goto L_b74;
            }
            v47 = v24 + 0x399c;
            if (*(uint32_u *)v47 != (uint32_t)v40 * 75 / 100) break;
            goto continue_b40;
        }
    L_b74:
        if ((uint32_t)v40 == (uint32_t)v44) goto L_b46;
        for (;;) {
            if (*(uint64_u *)(v43 + (uint64_t)(uint32_t)v44 * 40) != 0) goto L_b46;
            if (v41 == (uint32_t)v44) goto L_b46;
            v44 = (uint32_t)(v44 + 1);
        }
    continue_b40:
        sub_14209e370(v25, (uint32_t)v40 << 1);
        v40 = *(uint32_u *)v25;
    }
    *(uint64_u *)v45 = a2;
    *(uint32_u *)v47 = *(uint32_u *)v47 + 1;
    v48 = *(uint64_u *)v42;
    v49 = *(uint32_u *)v25;
    v50 = (uint32_t)(((uint64_t)v45 - v48) >> 3) * 0xcccccccd;
    if (v49 == v50) {
        v51 = v50;
    } else {
        v51 = v50;
        for (;;) {
            if (*(uint64_u *)(v48 + (uint64_t)v51 * 40) != 0) break;
            v52 = v51 + 1;
            if (v49 == v52) {
                v51 = v49;
                break;
            }
            v51 = v52;
        }
    }
    v53 = a5;
    v54 = (void *)(v48 + (uint64_t)v51 * 40);
    *(uint64_u *)(v54 + 8) = a2 + v23;
    *(uint64_u *)(v54 + 16) = v38;
    *(uint64_u *)(v54 + 24) = v39;
    *(uint8_t *)(v54 + 32) = v53 == 5;
L_b46:
    v55 = v5 + ((uint64_t)a1->f0x3988_32 << 2);
    v56 = *(uint32_u *)v55;
    *(uint32_u *)v55 = v56 - 1;
    if (v56 == 1) {
        v57 = atomic_add32((uint64_t)&a1->f0x20_32, 0xffffffff);
        v58 = v57 - 1;
        if ((uint8_t)v58 == 0) {
            if ((v58 & 0xff0000) == 0) {
                if ((v58 & 0xff00) != 0) {
                    v59 = a1->f0x20_32;
                    for (;;) {
                        v60 = atomic_cas32((uint64_t)&a1->f0x20_32, v59, v59 & 0xffff00ff);
                        v61 = v59 == v60;
                        v62 = v61 ? (uint64_t)v59 : (uint64_t)v60;
                        if (v59 != v60) {
                            v59 = v62;
                        } else {
                            break;
                        }
                    }
                    v63 = (v62 >> 8) & 0xff;
                    if (v63 != 0) {
                        v64 = a1->f0x28_64;
                        v65 = (uint64_t)v63 << 32;
                        *(uint64_u *)local_68 = v64;
                        for (;;) {
                            if (v64 < 0) {
                                if ((uint8_t)sub_1400062d0((void *)a1 + 40, v63, local_68) != 0) break;
                                v64 = *(uint64_u *)local_68;
                            } else {
                                v66 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v64, v64 + v65);
                                v67 = v64 == v66;
                                v64 = v67 ? v64 : v66;
                                if (*(uint64_u *)local_68 == (uint64_t)v64) break;
                                *(uint64_u *)local_68 = v64;
                            }
                        }
                    }
                }
            } else {
                v68 = v58;
                for (;;) {
                    if (((uint32_t)v68 & 0xff0000) == 0) break;
                    v69 = atomic_cas32((uint64_t)&a1->f0x20_32, (uint32_t)v68, (uint32_t)(v68 - 0x10000));
                    v70 = (uint32_t)v68 == v69;
                    v71 = v70 ? (uint64_t)(uint32_t)v68 : (uint64_t)v69;
                    v72 = (uint32_t)v68 != v69;
                    if (v72) {
                        v68 = v71;
                    } else {
                        v73 = a1->f0x30_64;
                        for (;;) {
                            *(uint64_u *)local_68 = v73;
                            for (;;) {
                                if (v73 > -1) {
                                    v74 = atomic_cas64((uint64_t)&a1->f0x30_64, (uint64_t)v73, (uint64_t)(v73 + 4294967296));
                                    v75 = v73 == v74;
                                    v73 = v75 ? v73 : v74;
                                    if (*(uint64_u *)local_68 == (uint64_t)v73) goto break_b61;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0((void *)a1 + 48, 1, local_68) != 0) goto break_b61;
                                v73 = *(uint64_u *)local_68;
                            }
                        }
                    }
                break_b61:
                    if (!v72) break;
                }
            }
        }
    }
    sub_144d9dab0(a1);
    return (struct s_144fd9d80_16 *)sub_144fd9d80(local_48);
}

void sub_143e20150(struct s_143e20150_0 *a1, uint64_t a2)
{
    void *v1, *v3, *v21, *v25, *v28, *v31, *v33, *v36, *v45;
    uint64_t v2, v9, v22, v23, v29, v30, v32, v34, v35, v37, v38, v40, v41, v44, v46, v56, v59, v62;
    uint32_t v4, v5, v6, v7, v10, v12, v14, v26, v27, v39, v42, v43, v47, v48, v49, v50, v51, v53, v54,
        v60;
    bool v8, v11, v16, v20, v52, v58, v61, v63, v66;
    int64_t v13, v15, v17, v18, v19, v55, v57, v64, v65;
    uint8_t v24;
    uint8_t local_60[24];
    uint64_t local_48;

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v2 = a1->f0x3988_32;
    v3 = v1 + 5216;
    v4 = *(uint32_u *)(v1 + (v2 << 2) + 5216);
    if (v4 != 0) {
        v5 = v4;
    } else {
        v6 = a1->f0x20_32;
        for (;;) {
            if ((v6 & 0x1ff0000) == 0) {
                v7 = atomic_cas32((uint64_t)&a1->f0x20_32, v6, v6 + 1);
                v8 = v6 == v7;
                if (v6 == v7) break;
                v6 = v8 ? (uint64_t)v6 : (uint64_t)v7;
            } else {
                v9 = v6;
                v10 = atomic_cas32((uint64_t)&a1->f0x20_32, v6, v6 + 256);
                v11 = v6 == v10;
                if (__builtin_expect(!!(v6 != v10), 1)) {
                    v6 = v11 ? v9 : (uint64_t)v10;
                    continue;
                }
                v12 = ((uint32_t)a1->f0x28_64 >> 7) & 0xffffff;
                if (__builtin_expect(!!(v12 != 0), 1)) {
                    v13 = a1->f0x28_64;
                    v14 = v12;
                    for (;;) {
                        if (__builtin_expect(!!(v13 < 4294967296), 0)) {
                            pause();
                            v13 = a1->f0x28_64;
                        } else {
                            v15 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                            v16 = v13 == v15;
                            v17 = v16 ? v13 : v15;
                            if (v13 == v17) goto L_b18;
                            v13 = v17;
                        }
                        if (v14 == 1) break;
                        v14 = v14 - 1;
                    }
                }
                v18 = a1->f0x28_64;
                do {
                    *(uint64_u *)local_60 = v18;
                    for (; v18 <= 4294967295; v18 = *(uint64_u *)local_60) {
                        if ((uint8_t)sub_140006180((void *)a1 + 40, 1, local_60) != 0) goto L_b18;
                    }
                    v19 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                    v20 = v18 == v19;
                    v18 = v20 ? v18 : v19;
                } while (*(uint64_u *)local_60 != (uint64_t)v18);
            L_b18:
                v6 = v9;
            }
        }
        v2 = a1->f0x3988_32;
        v5 = *(uint32_u *)(v3 + (v2 << 2));
    }
    *(ptr_u *)&local_60[8] = v3;
    *(uint32_u *)(v3 + (v2 << 2)) = v5 + 1;
    sub_144fc9930(&local_48, 0);
    sub_140004b40(a1);
    if (a2 != 0) {
        v21 = (void *)a1 + 0x3998;
        v22 = a2 >> 3;
        *(uint64_u *)&local_60[16] = v22;
        v23 = 0;
        v24 = __clobbered_r8;
        do {
            v25 = v21 + (v23 << 4);
            v26 = *(uint32_u *)v25;
            if (v26 == 0) goto continue_b35;
            v27 = v26 - 1;
            v28 = v25 + 8;
            v29 = *(uint64_u *)v28;
            v30 = v27 & (uint32_t)v22;
            v31 = (void *)(v29 + v30 * 40);
            v32 = *(uint64_u *)v31;
            v24 = v32 != 0;
            if (((v32 == a2) | (v32 == 0)) == 0) {
                v33 = (void *)(v29 + 40);
                for (;;) {
                    v30 = ((uint32_t)(((uint64_t)v33 + v30 * 40 - v29) >> 3) * 0xcccccccd) & v27;
                    v31 = (void *)(v29 + v30 * 40);
                    v34 = *(uint64_u *)v31;
                    v24 = v34 != 0;
                    if (v34 == 0) break;
                    if (v34 == a2) break;
                }
            }
            if (v24 == 0) goto continue_b35;
            v35 = ((uint32_t)(((uint64_t)v31 - v29 + 40) >> 3) * 0xcccccccd) & v27;
            v36 = (void *)(v29 + v35 * 40);
            v37 = *(uint64_u *)v36;
            if (v37 == 0) {
                v24 = v35 * 5;
            } else {
                v38 = v26;
                do {
                    v39 = v38 - 1;
                    v40 = (uint32_t)v38;
                    v41 = v29 + (uint64_t)((uint32_t)(v37 >> 3) & v39) * 40;
                    if ((uint32_t)(((uint64_t)v31 + ((uint64_t)v31 < v41 ? v40 : 0) * 40 - v41) >> 3) * 0xcccccccd >= (uint32_t)(((uint64_t)v36 + ((uint64_t)v36 >= v41 ? 0 : v40) * 40 - v41) >> 3) * 0xcccccccd) {
                        v42 = v39;
                    } else {
                        *(uint64_u *)v31 = v37;
                        *(v256_u *)(v31 + 8) = *(v256_u *)(v36 + 8);
                        v43 = *(uint32_u *)v25;
                        v29 = *(uint64_u *)v28;
                        v42 = v43 - 1;
                        v38 = v43;
                        v31 = v36;
                    }
                    v44 = v42 & ((uint32_t)(((uint64_t)v36 - v29 + 40) >> 3) * 0xcccccccd);
                    v36 = (void *)(v29 + v44 * 40);
                    v37 = *(uint64_u *)v36;
                } while (v37 != 0);
                v22 = *(uint64_u *)&local_60[16];
                v24 = v44 * 5;
            }
            *(uint64_u *)v31 = 0;
            v45 = v25 + 4;
            *(uint32_u *)v45 = *(uint32_u *)v45 - 1;
        continue_b35:
            v23 = v23 + 1;
        } while (v23 != 4);
    }
    v46 = *(uint64_u *)&local_60[8] + ((uint64_t)a1->f0x3988_32 << 2);
    v47 = *(uint32_u *)v46;
    *(uint32_u *)v46 = v47 - 1;
    if (v47 == 1) {
        v48 = atomic_add32((uint64_t)&a1->f0x20_32, 0xffffffff);
        v49 = v48 - 1;
        if ((uint8_t)v49 == 0) {
            if ((v49 & 0xff0000) == 0) {
                if ((v49 & 0xff00) != 0) {
                    v50 = a1->f0x20_32;
                    for (;;) {
                        v51 = atomic_cas32((uint64_t)&a1->f0x20_32, v50, v50 & 0xffff00ff);
                        v52 = v50 == v51;
                        v53 = v52 ? (uint64_t)v50 : (uint64_t)v51;
                        if (v50 != v51) {
                            v50 = v53;
                        } else {
                            break;
                        }
                    }
                    v54 = (v53 >> 8) & 0xff;
                    if (v54 != 0) {
                        v55 = a1->f0x28_64;
                        v56 = (uint64_t)v54 << 32;
                        *(uint64_u *)local_60 = v55;
                        for (;;) {
                            if (v55 < 0) {
                                if ((uint8_t)sub_1400062d0((void *)a1 + 40, v54, local_60) != 0) break;
                                v55 = *(uint64_u *)local_60;
                            } else {
                                v57 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v55, v55 + v56);
                                v58 = v55 == v57;
                                v55 = v58 ? v55 : v57;
                                if (*(uint64_u *)local_60 == (uint64_t)v55) break;
                                *(uint64_u *)local_60 = v55;
                            }
                        }
                    }
                }
            } else {
                v59 = v49;
                for (;;) {
                    if (((uint32_t)v59 & 0xff0000) == 0) break;
                    v60 = atomic_cas32((uint64_t)&a1->f0x20_32, (uint32_t)v59, (uint32_t)(v59 - 0x10000));
                    v61 = (uint32_t)v59 == v60;
                    v62 = v61 ? (uint64_t)(uint32_t)v59 : (uint64_t)v60;
                    v63 = (uint32_t)v59 != v60;
                    if (v63) {
                        v59 = v62;
                    } else {
                        v64 = a1->f0x30_64;
                        for (;;) {
                            *(uint64_u *)local_60 = v64;
                            for (;;) {
                                if (v64 > -1) {
                                    v65 = atomic_cas64((uint64_t)&a1->f0x30_64, (uint64_t)v64, (uint64_t)(v64 + 4294967296));
                                    v66 = v64 == v65;
                                    v64 = v66 ? v64 : v65;
                                    if (*(uint64_u *)local_60 == (uint64_t)v64) goto break_b51;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0((void *)a1 + 48, 1, local_60) != 0) goto break_b51;
                                v64 = *(uint64_u *)local_60;
                            }
                        }
                    }
                break_b51:
                    if (!v63) break;
                }
            }
        }
    }
    sub_144d9dab0(a1);
    sub_144fd9d80(local_48);
    return;
}

uint64_t sub_143e20570(struct s_143e20570_0 *a1, struct s_143e20570_1 *a2, uint64_t a3)
{
    uint64_t v1;

    for (;;) {
        if (a1 == NULL) {
            for (; a2 != NULL; a2 = a2->f0x0_64) {
                v1 = a2->f0x20_64 + (uint64_t)a2;
                if (v1 <= a3 && (a2->f0x8_64 & 0xfffffffffffffffc) + v1 > a3) {
                    return v1;
                }
            }
            v1 = 0;
        } else {
            v1 = a1->f0x20_64 + (uint64_t)a1;
            if (v1 > a3 || (a1->f0x8_64 & 0xfffffffffffffffc) + v1 <= a3) goto continue_143e20591;
        }
        return v1;
    continue_143e20591:
        a1 = (struct s_143e20570_0 *)a1->f0x0_64;
    }
}

uint64_t sub_143e205c0(struct s_143e205c0_0 *a1)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13;
    struct s_143e205c0_32 *v2;
    int32_t v10, v14;

    v1 = a1->f0x0_64;
    v2 = (struct s_143e205c0_32 *)(v1 & 0xfffffffffffffff8);
    if (((uint8_t)v1 & 1) != 0) {
        v2 = (struct s_143e205c0_32 *)v2->f0x0_64;
    }
    v3 = v2->f0x8_64;
    v4 = (uint32_t)v3 & 7;
    switch (v4) {
    case 0:
        v5 = v4 + 8;
        break;
    case 1:
        v6 = (v3 >> 3) & 0xfffffffffffffff;
        v5 = v6 + 8;
        break;
    case 2:
        v7 = v3 & 0x7ffffffffffffff8;
        v5 = v7 + 8;
        break;
    case 3:
        v8 = (uint32_t)v3 & 0xff8;
        v5 = v8 + 8;
        break;
    case 4:
        v9 = (uint32_t)v3 & 0xfff8;
        v5 = v9 + 8;
        break;
    case 5:
        v10 = ((uint32_t)v3 >> 3) & 0x1ff;
        if (v10 == 0) {
            v5 = a1->f0xc_32 * (uint64_t)a1->f0x10_32 + 40;
            goto L_b16;
        }
        v5 = ((uint64_t)v10 << 3) + 24;
        break;
    case 6:
        v11 = v3 >> 3;
        v5 = v11 + 8;
        break;
    case 7:
        v12 = ((uint64_t (*)(FD_ANYARGS))sub_143e0a790)(v3, 20);
        v5 = v12 + 8;
        break;
    default:
        __unreachable();
    }
    if (v5 <= 39) {
        v13 = v5 - 8;
        a1->f0x0_64 = (v13 & 0xfffffffffffffff8) + (uint64_t)&g_1498c19d0 + (v13 >> 3 << 7);
        return memset((void *)a1 + 8, 0, v13);
    }
L_b16:
    v14 = (uint32_t)v5 - 40;
    a1->f0x0_64 = (uint64_t)&g_1498c1c78;
    a1->f0x8_32 = v14;
    a1->f0xc_32 = v14;
    a1->f0x10_32 = 1;
    a1->f0x18_64 = *(uint64_u *)&g_1498c1d08;
    a1->f0x14_8 = a1->f0x14_8 & 0xf8;
    a1->f0x20_64 = (uint64_t)&g_1498c1d00;
    return (uint64_t)&g_1498c1d00;
}

uint64_t sub_143e206e0(struct s_143e206e0_0 *a1, struct s_143e206e0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint64_t v1;
    uint8_t v2;
    void *v3, *v5;
    uint32_t v4;

    v1 = a5;
    v2 = a7;
    if (a3 >= 8193 && a1->f0xc8_8 != 1) {
        return 0;
    }
    if (v2 != 0) {
        return sub_1401c34e0((void *)a1 + 256, a2, a3, a4, v1, a6);
    }
    v3 = (void *)a1 + 64;
    v4 = (uint32_t)sub_1455c8f40(a2->f0x50_64);
    v5 = (void *)sub_144f67510(v3, a3, a4, v1, v4);
    if (v5 != NULL) {
        sfence();
        *(ptr_u *)v5 = a2;
        return (uint64_t)v5;
    }
    return 0;
}

int32_t sub_143e20780(struct s_143e20780_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t rbx;
    uint64_t v1, v9, v12, v23, v26, v36, v47, v50, v53, v61;
    uint32_t v2, v5, v6, v8, v10, v17, v18, v20, v21, v27, v28, v30, v31, v33, v34, v39, v40, v41, v42,
        v44, v45, v51, v58, v59, v62, v64, v66;
    int32_t v3;
    void *v4;
    bool v7, v11, v13, v16, v19, v25, v29, v32, v38, v43, v49, v52, v54, v57, v60, v63, v68, v72;
    int64_t v14, v15, v22, v24, v35, v37, v46, v48, v55, v56, v65, v67, v69, v70, v71;
    uint8_t local_58[24];

    a1->f0x398c_8 = 1;
    if (*(uint64_u *)&g_1498c1d88 == 0) {
        v1 = a3;
    } else {
        if ((uint8_t)sub_1429deac0(a1, (uint32_t)a3) == 0) {
            a1->f0x398c_8 = 0;
            v2 = 0;
            goto L_b19;
        }
        v1 = __clobbered_r8;
    }
    v2 = (rbx & 0xffffffffffffff00) | 1;
    sub_143e1b1f0(a1, (uint32_t)a3, (v1 & 0xffffffffffffff00) | 1);
    a1->f0x398c_8 = 0;
    if (__builtin_expect(!!(*(uint64_u *)&g_1498c1d90 != 0), 0)) {
        v3 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3936);
        if (v3 != -1) {
            *(uint8_t *)(g_1498c1eb0 + (int64_t)v3 * 288) = 0;
        }
        *(uint64_u *)&local_58[16] = a2;
        v4 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(ptr_u *)&local_58[8] = v4 + 5216;
        if (*(int32_u *)(v4 + ((uint64_t)a1->f0x3988_32 << 2) + 5216) < 1) {
            v5 = a1->f0x20_32;
            for (;;) {
                v6 = atomic_cas32((uint64_t)&a1->f0x20_32, v5, v5 & 0xfeffffff);
                v7 = v5 == v6;
                v8 = v7 ? (uint64_t)v5 : (uint64_t)v6;
                if (v5 != v6) {
                    v5 = v8;
                } else {
                    break;
                }
            }
            if (__builtin_expect(!!((v8 & 0xff0000) != 0), 0)) {
                v9 = v8 & 0xfeffffff;
                do {
                    if (((uint32_t)v9 & 0xff0000) == 0) break;
                    v10 = atomic_cas32((uint64_t)&a1->f0x20_32, (uint32_t)v9, (uint32_t)(v9 - 0x10000));
                    v11 = (uint32_t)v9 == v10;
                    v12 = v11 ? (uint64_t)(uint32_t)v9 : (uint64_t)v10;
                    v13 = (uint32_t)v9 != v10;
                    if (__builtin_expect(!!(v13), 0)) {
                        v9 = v12;
                    } else {
                        v14 = a1->f0x30_64;
                        for (;;) {
                            *(uint64_u *)local_58 = v14;
                            for (;;) {
                                if (v14 > -1) {
                                    v15 = atomic_cas64((uint64_t)&a1->f0x30_64, (uint64_t)v14, (uint64_t)(v14 + 4294967296));
                                    v16 = v14 == v15;
                                    v14 = v16 ? v14 : v15;
                                    if (*(uint64_u *)local_58 == (uint64_t)v14) goto break_b49;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0((void *)a1 + 48, 1, local_58) != 0) goto break_b49;
                                v14 = *(uint64_u *)local_58;
                            }
                        }
                    }
                break_b49:;
                } while (v13);
            } else if ((v8 & 0xff00) != 0) {
                v17 = a1->f0x20_32;
                for (;;) {
                    v18 = atomic_cas32((uint64_t)&a1->f0x20_32, v17, v17 & 0xffff00ff);
                    v19 = v17 == v18;
                    v20 = v19 ? (uint64_t)v17 : (uint64_t)v18;
                    if (v17 != v18) {
                        v17 = v20;
                    } else {
                        break;
                    }
                }
                v21 = (v20 >> 8) & 0xff;
                if (v21 != 0) {
                    v22 = a1->f0x28_64;
                    v23 = (uint64_t)v21 << 32;
                    *(uint64_u *)local_58 = v22;
                    for (;;) {
                        if (v22 < 0) {
                            if ((uint8_t)sub_1400062d0((void *)a1 + 40, v21, local_58) != 0) break;
                            v22 = *(uint64_u *)local_58;
                        } else {
                            v24 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v22, v22 + v23);
                            v25 = v22 == v24;
                            v22 = v25 ? v22 : v24;
                            if (*(uint64_u *)local_58 == (uint64_t)v22) break;
                            *(uint64_u *)local_58 = v22;
                        }
                    }
                }
            }
        } else {
            v26 = a1->f0x20_32;
            for (;;) {
                v27 = ((uint32_t)v26 & 0xfeffffff) + 1;
                v28 = atomic_cas32((uint64_t)&a1->f0x20_32, (uint32_t)v26, v27);
                v29 = (uint32_t)v26 == v28;
                if ((uint32_t)v26 != v28) {
                    v26 = v29 ? v26 : (uint64_t)v28;
                } else {
                    break;
                }
            }
            if ((v27 & 0xff00) != 0) {
                v30 = a1->f0x20_32;
                for (;;) {
                    v31 = atomic_cas32((uint64_t)&a1->f0x20_32, v30, v30 & 0xffff00ff);
                    v32 = v30 == v31;
                    v33 = v32 ? (uint64_t)v30 : (uint64_t)v31;
                    if (v30 != v31) {
                        v30 = v33;
                    } else {
                        break;
                    }
                }
                v34 = (v33 >> 8) & 0xff;
                if (v34 != 0) {
                    v35 = a1->f0x28_64;
                    v36 = (uint64_t)v34 << 32;
                    *(uint64_u *)local_58 = v35;
                    for (;;) {
                        if (v35 < 0) {
                            if ((uint8_t)sub_1400062d0((void *)a1 + 40, v34, local_58) != 0) break;
                            v35 = *(uint64_u *)local_58;
                        } else {
                            v37 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v35, v35 + v36);
                            v38 = v35 == v37;
                            v35 = v38 ? v35 : v37;
                            if (*(uint64_u *)local_58 == (uint64_t)v35) break;
                            *(uint64_u *)local_58 = v35;
                        }
                    }
                }
            }
        }
        a1->f0x38_8 = 0;
        sub_145b31b00();
        if (*(int32_u *)(*(uint64_u *)&local_58[8] + ((uint64_t)a1->f0x3988_32 << 2)) >= 1) {
            sub_143e1b0d0(a1);
            v39 = atomic_add32((uint64_t)&a1->f0x20_32, 0xffffffff);
            v40 = v39 - 1;
            if ((uint8_t)v40 == 0) {
                if ((v40 & 0xff0000) == 0) {
                    if ((v40 & 0xff00) != 0) {
                        v41 = a1->f0x20_32;
                        for (;;) {
                            v42 = atomic_cas32((uint64_t)&a1->f0x20_32, v41, v41 & 0xffff00ff);
                            v43 = v41 == v42;
                            v44 = v43 ? (uint64_t)v41 : (uint64_t)v42;
                            if (v41 != v42) {
                                v41 = v44;
                            } else {
                                break;
                            }
                        }
                        v45 = (v44 >> 8) & 0xff;
                        if (v45 != 0) {
                            v46 = a1->f0x28_64;
                            v47 = (uint64_t)v45 << 32;
                            *(uint64_u *)local_58 = v46;
                            for (;;) {
                                if (v46 < 0) {
                                    if ((uint8_t)sub_1400062d0((void *)a1 + 40, v45, local_58) != 0) break;
                                    v46 = *(uint64_u *)local_58;
                                } else {
                                    v48 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v46, v46 + v47);
                                    v49 = v46 == v48;
                                    v46 = v49 ? v46 : v48;
                                    if (*(uint64_u *)local_58 == (uint64_t)v46) break;
                                    *(uint64_u *)local_58 = v46;
                                }
                            }
                        }
                    }
                } else {
                    v50 = v40;
                    for (;;) {
                        if (((uint32_t)v50 & 0xff0000) == 0) break;
                        v51 = atomic_cas32((uint64_t)&a1->f0x20_32, (uint32_t)v50, (uint32_t)(v50 - 0x10000));
                        v52 = (uint32_t)v50 == v51;
                        v53 = v52 ? (uint64_t)(uint32_t)v50 : (uint64_t)v51;
                        v54 = (uint32_t)v50 != v51;
                        if (v54) {
                            v50 = v53;
                        } else {
                            v55 = a1->f0x30_64;
                            for (;;) {
                                *(uint64_u *)local_58 = v55;
                                for (;;) {
                                    if (v55 > -1) {
                                        v56 = atomic_cas64((uint64_t)&a1->f0x30_64, (uint64_t)v55, (uint64_t)(v55 + 4294967296));
                                        v57 = v55 == v56;
                                        v55 = v57 ? v55 : v56;
                                        if (*(uint64_u *)local_58 == (uint64_t)v55) goto break_b82;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0((void *)a1 + 48, 1, local_58) != 0) goto break_b82;
                                    v55 = *(uint64_u *)local_58;
                                }
                            }
                        }
                    break_b82:
                        if (!v54) break;
                    }
                }
            }
        }
        a2 = *(uint64_u *)&local_58[16];
        v58 = a1->f0x20_32;
        for (;;) {
            if (__builtin_expect(!!((v58 & 0x10000ff) == 0), 0)) {
                v59 = atomic_cas32((uint64_t)&a1->f0x20_32, v58, v58 | 0x1000000);
                v60 = v58 == v59;
                if (v58 == v59) break;
                v58 = v60 ? (uint64_t)v58 : (uint64_t)v59;
            } else {
                v61 = v58;
                v62 = atomic_cas32((uint64_t)&a1->f0x20_32, v58, v58 + 0x10000);
                v63 = v58 == v62;
                if (v58 != v62) {
                    v58 = v63 ? v61 : (uint64_t)v62;
                    continue;
                }
                v64 = ((uint32_t)a1->f0x30_64 >> 7) & 0xffffff;
                if (v64 != 0) {
                    v65 = a1->f0x30_64;
                    v66 = v64;
                    for (;;) {
                        if (__builtin_expect(!!(v65 < 4294967296), 0)) {
                            pause();
                            v65 = a1->f0x30_64;
                        } else {
                            v67 = atomic_cas64((uint64_t)&a1->f0x30_64, (uint64_t)v65, (uint64_t)(v65 + -4294967296));
                            v68 = v65 == v67;
                            v69 = v68 ? v65 : v67;
                            if (v65 == v69) goto L_b69;
                            v65 = v69;
                        }
                        if (v66 == 1) break;
                        v66 = v66 - 1;
                    }
                }
                v70 = a1->f0x30_64;
                do {
                    *(uint64_u *)local_58 = v70;
                    for (; v70 <= 4294967295; v70 = *(uint64_u *)local_58) {
                        if ((uint8_t)sub_140006180((void *)a1 + 48, 1, local_58) != 0) goto L_b69;
                    }
                    v71 = atomic_cas64((uint64_t)&a1->f0x30_64, (uint64_t)v70, (uint64_t)(v70 + -4294967296));
                    v72 = v70 == v71;
                    v70 = v72 ? v70 : v71;
                } while (*(uint64_u *)local_58 != (uint64_t)v70);
            L_b69:
                v58 = v61;
            }
        }
        a1->f0x38_8 = 1;
    }
L_b19:
    if ((uint32_t)a3 != 0) {
        return v2;
    }
    if (a1->f0x3a18_8 == 0) {
        if ((uint8_t)sub_145efe110((void *)a1 + 64, a2) == 0 && a1->f0xc8_8 == 0) {
            a1->f0x3a18_8 = 1;
        }
    }
    return v2;
}
