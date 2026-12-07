#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141425680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/network/network_14038d880.h"
#include "americas/src/sub_story/game/renderer/renderer_14043a9c0.h"
#include "americas/src/sub_story/game/scene/scene_140762560.h"
#include "americas/src/sub_story/game/scene/scene_140762580.h"
#include "americas/src/sub_story/game/scene/scene_1407625d0.h"
#include "americas/src/sub_story/game/scene/scene_140762850.h"
#include "americas/src/sub_story/game/peds/peds_1407b9bd0.h"
#include "americas/src/sub_story/game/control/control_1409ed6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a5db50.h"
#include "americas/src/sub_story/game/camera/camera_142761770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144eeabd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f43730.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/scene/scene_14509c0b0.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/scene/scene_14509de70.h"
#include "americas/src/sub_story/game/peds/peds_1451620d0.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/scene/scene_1451f9a70.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"

int32_t sub_141425680(struct s_141425680_0 *a1, struct s_141425680_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5, uint64_t a6, uint32_t a7)
{
    bool v1, v41, v71;
    struct s_141425680_32 *v2;
    v256_t v3;
    struct s_141425680_34 *v4;
    uint32_t v5, v8, v11, v12, v21, v25, v26, v31, v42, v47, v52, v54, v55, v62, v63, v68, v69, v70, v73,
        v74, v76, v81, v82, v83, v86, v87;
    uint128_t v6, v7;
    struct s_141425680_35 *v9;
    void *v10, *v15, *v19, *v29, *v33, *v44, *v48, *v57, *v59, *v77, *v78, *v85;
    uint16_t v13, v17, v22, v24, v56, v64;
    uint64_t v14, v16, v18, v20, v23, v27, v28, v32, v34, v37, v38, v39, v40, v43, v46, v49, v50, v51,
        v58, v60, v84, v88;
    struct s_141425680_36 *v30;
    struct s_141425680_37 *v35;
    struct s_141425680_38 *v36;
    struct s_141425680_39 *v45;
    struct s_141425680_40 *v53;
    int32_t v61;
    struct s_141425680_43 *v65;
    uint8_t v66, v79;
    struct s_141425680_41 *v67;
    struct s_141425680_44 *v72;
    struct s_141425680_45 *v75;
    struct s_141425680_46 *v80;
    uint8_t local_a0[16];
    uint32_t local_8c;
    uint8_t local_88[64];

    v1 = (uint8_t)a4 == 0;
    if (!v1) {
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_140004810)(a2->f0x8_64)   != 0) {
            return 0;
        }
    }
    v2 = (struct s_141425680_32 *)VCALL(a2, 1)(a2);
    if (v2->f0x68_32 == *(uint32_u *)(*(uint64_u *)&g_146c65000 + 104)) {
        return 0;
    }
    v3 = *(v256_u *)((void *)a1 + 64);
    v4 = *(ptr_u *)&g_149e576c8;
    v5 = a7;
    *(v256_u *)&local_88[16] = *(v256_u *)((void *)a1 + 80);
    *(v256_u *)local_88 = v3;
    v6 = *(uint128_t *)((void *)a1 + 112);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_88[48] = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
    v8 = (a1->f0x188_64 - v4->f0x0_64) / v4->f0x8_32;
    v9 = (struct s_141425680_35 *)sub_1409ed6c0(a2, a1->f0xcc_32, local_88, v8, v5);
    if (v9 == NULL) {
        return 0;
    }
    v10 = (void *)sub_144e3bfa0(v9);
    if ((uint8_t)sub_144e8f490(v10, *(uint32_u *)&g_14999ee54) == 0) {
        if ((uint8_t)sub_144e8f490(v10, *(uint32_u *)&g_1492d79dc) == 0) {
            v11 = a1->f0x88_32;
            v12 = v9->f0x88_32;
            v9->f0x88_16 = (uint16_t)v12 < (uint16_t)v11 ? v12 : v11;
        }
    }
    v13 = a1->f0x2b0_16;
    if (v13 != 0) {
        v14 = a2->f0x8_64;
        v15 = (void *)a1->f0x2a8_64;
        v16 = 0;
        while (v14 != *(uint64_u *)(v15 + (v16 << 3))) {
            v16 = v16 + 1;
            if (v13 == v16) goto L_b14;
        }
        sub_145290d30(v9, *(uint32_u *)(a1->f0x2c8_64 + (v16 << 2)));
    }
L_b14:
    v17 = a1->f0x2f0_16;
    if (v17 != 0) {
        v18 = a2->f0x8_64;
        v19 = (void *)a1->f0x2e8_64;
        v20 = 0;
        while (v18 != *(uint64_u *)(v19 + (v20 << 3))) {
            v20 = v20 + 1;
            if (v17 == v20) goto L_b20;
        }
        v21 = *(uint32_u *)(a1->f0x308_64 + (v20 << 2));
        sub_1451620d0(v9, (uint8_t)v21, (uint8_t)(v21 >> 8));
    }
L_b20:
    v22 = a1->f0x330_16;
    if (v22 != 0) {
        v23 = 0;
        v24 = v22;
        do {
            if (a2->f0x8_64 == *(uint64_u *)(a1->f0x328_64 + (v23 << 3))) {
                VCALL(v9, 8)(v9, *(uint64_u *)(a1->f0x368_64 + ((uint64_t)*(uint32_u *)(a1->f0x348_64 + (v23 << 2)) << 3)), v9->f0x20_64, a1->f0xcc_32);
                v24 = a1->f0x330_16;
            }
            v23 = v23 + 1;
        } while (v23 < v24);
    }
    v25 = v9->f0xbc_32;
    v26 = a1->f0xbc_32;
    *(uint32_u *)&local_a0[4] = a3;
    if (v25 == -1) {
        v27 = v26;
    } else {
        v28 = sub_1401df070(v26);
        *(uint32_u *)local_a0 = (uint32_t)sub_14509de70(a2->f0x74_32, (uint32_t)v28);
        v27 = sub_1401df0b0(local_a0);
    }
    v9->f0xbc_32 = v27;
    v29 = (void *)sub_144e3bfa0(a1);
    v30 = (struct s_141425680_36 *)sub_144e8f430(v29, *(uint32_u *)&g_148fe0f0c);
    if (v30 != NULL) {
        v31 = v30->f0xc_32;
        if (v31 != 0) {
            v32 = a2->f0x8_64;
            v33 = (void *)v30->f0x10_64;
            v34 = 0;
            for (;;) {
                if (v32 == *(uint64_u *)(v33 + (v34 << 3))) break;
                v34 = v34 + 1;
                if (v31 == v34) goto L_b50;
            }
            v35 = (struct s_141425680_37 *)sub_144e8f430(v10, *(uint32_u *)&g_1499aa064);
            if (v35 == NULL) {
                v36 = *(ptr_u *)&g_148fe0ef0;
                v37 = v36->f0x20_64;
                for (;;) {
                    if ((uint32_t)v37 == 0x1fffe) break;
                    v38 = (uint64_t)(uint32_t)v37 << 2;
                    v39 = (*(uint32_u *)(v36->f0x28_64 + v38) & 0x1ffff) | (v37 & 0xffffffff00000000);
                    v40 = atomic_cas64((uint64_t)&v36->f0x20_64, v37, v39);
                    v41 = v37 == v40;
                    if (v37 == v40) {
                        v42 = atomic_add32((uint64_t)&v36->f0x10_32, 1);
                        v43 = v36->f0x28_64 + v38;
                        *(uint32_u *)v43 = *(uint32_u *)v43 | v36->f0x30_32;
                        v44 = (void *)v36->f0x0_64;
                        if (v44 == NULL) break;
                        v35 = v44 + v36->f0x8_32 * (uint32_t)v37;
                        if (v36->f0x18_64 != 0) {
                            sub_14004c030(v36, v35);
                        }
                        *(uint64_u *)((void *)v35 + 24) = 0;
                        *(ptr_u *)v35 = (void *)&g_1465049a0;
                        *(uint128_u *)&v35->f0x8_32 = 0;
                        sub_145290d80(sub_144e3bfa0(v9), v35);
                        goto L_b41;
                    }
                    v37 = v41 ? v37 : v40;
                }
                __trap("bp");
            }
        L_b41:
            v45 = (struct s_141425680_39 *)sub_145162130(v9->f0x9c_32);
            if (v45 != NULL) {
                *(uint128_u *)((void *)v45 + 16) = *(uint128_u *)((void *)v30 + 40);
                v45->f0x20_64 = v30->f0x38_64;
            }
            v46 = (v34 << 4) + v30->f0x20_64;
            if (v46 != (uint64_t)&v35->f0x8_32) {
                v35->f0xc_32 = 0;
                v47 = *(uint32_u *)(v46 + 4);
                if (v47 != 0) {
                    v48 = *(ptr_u *)(v46 + 8);
                    v49 = (uint64_t)v47 << 3;
                    if (v35->f0x8_32 < v47) {
                        v50 = v35->f0x10_64;
                        *(ptr_u *)&local_a0[8] = v48;
                        if (v50 != 0) {
                            sub_144d9c130(v50);
                        }
                        v35->f0x10_64 = 0;
                        v35->f0x8_32 = 0;
                        v51 = sub_144d9c140(4, v49);
                        v35->f0x10_64 = v51;
                        if (v51 == 0) {
                            __trap("bp");
                        }
                        v48 = *(ptr_u *)&local_a0[8];
                        v35->f0x8_32 = v47;
                    }
                    memcpy(v35->f0x10_64, v48, v49);
                    v35->f0xc_32 = v47;
                }
            }
        }
    }
L_b50:
    v52 = *(uint32_u *)&local_a0[4];
    v53 = (struct s_141425680_40 *)a6;
    v54 = v52 >> 16;
    if ((uint8_t)sub_144d9d7a0((uint16_t)v52, v54) != 0) {
        if ((uint8_t)sub_1451f9a70(*(uint64_u *)(v9->f0x20_64 + 80)) != 0) {
            sub_140762b50(a1, v9);
        }
        v9->f0x35_8 = v9->f0x35_8 | 4;
        if (a1->f0x80_64 == 0) {
            v55 = v52;
        } else {
            if (((v54 == 0xfffc) | (((uint8_t)(v52 >> 16) & 3) != 0)) == 0) {
                sub_144d9d8a0((uint16_t)v54, local_a0);
                if (*(uint32_u *)local_a0 == 0) {
                    v9->f0x88_16 = a1->f0x88_16;
                    v9->f0x90_8 = 0;
                }
            }
            v56 = a1->f0x228_16;
            if (v56 == 0) {
                v55 = v52;
            } else {
                v57 = (void *)a1->f0x220_64;
                v58 = a2->f0x8_64;
                v59 = v57;
                v60 = (uint32_t)v56 << 3;
                while (v58 != *(uint64_u *)v59) {
                    if (v60 == 8) {
                        v55 = v52;
                        goto L_b70;
                    }
                    v59 = v59 + 8;
                    v60 = v60 - 8;
                }
                v61 = (uint32_t)(((uint64_t)v59 - (uint64_t)v57) >> 3);
                if (v61 == -1) {
                    v55 = v52;
                } else {
                    if (v61 >= a1->f0x238_16) {
                        v62 = 0xffffffff;
                    } else {
                        v62 = *(int16_u *)(a1->f0x230_64 + ((uint64_t)(uint32_t)v61 << 1));
                    }
                    if (v61 >= a1->f0x248_16) {
                        v63 = 0xffffffff;
                    } else {
                        v63 = *(int16_u *)(a1->f0x240_64 + ((uint64_t)(uint32_t)v61 << 2));
                    }
                    if (v61 >= a1->f0x258_16) {
                        v64 = 0xffff;
                    } else {
                        v64 = *(uint16_u *)(a1->f0x250_64 + ((uint64_t)(uint32_t)v61 << 2));
                    }
                    v65 = (struct s_141425680_43 *)sub_144da24a0(&g_14a024230, *(uint32_u *)(a1->f0x188_64 + 160));
                    sub_140762580(v9, sub_1407625d0(a2, v65, sub_140762560(v65->f0x10_64, (uint8_t)v65->f0x20_32), v62, v63), v64);
                    v53 = (struct s_141425680_40 *)a6;
                    v55 = *(uint32_u *)&local_a0[4];
                }
            }
        }
    L_b70:
        if (!v1) {
            sub_1427626c0(v9);
        }
        v66 = a5;
        sub_14509c0b0(v9, v55, 0, 0);
        if ((uint8_t)sub_144eeb4c0(v9) != 0) {
            sub_14509ce30(v9, 0, 0, 0);
        }
        v67 = (struct s_141425680_41 *)v9->f0x20_64;
        if (v66 != 0 || v9->f0x80_64 == a1->f0x80_64) {
            v68 = a1->f0x1c8_32;
            v69 = v67->f0x5c_32;
            if (v68 != 0) {
                v70 = v69 & 0x3fffff;
                v71 = v70 != 0x3fffff;
                v72 = *(ptr_u *)(a1->f0x1c0_64 + ((uint64_t)((v71 ? v70 : 0xffffffff) % v68) << 3));
                for (; v72 != NULL; v72 = v72->f0x8_64) {
                    v73 = v72->f0x0_32 & 0x3fffff;
                    if ((uint8_t)(v71 ? (uint32_t)((v73 == v70) & (v73 != 0x3fffff)) : (uint32_t)(v73 == 0x3fffff)) != 0) goto L_b86;
                }
            }
            *(uint32_u *)local_a0 = v69;
            *(uint8_t *)sub_140762950((void *)a1 + 448, local_a0) = 1;
            sub_144f43730(v67->f0x5c_32, &local_8c);
            v74 = local_8c;
            *(uint32_u *)local_a0 = 0xfffffff;
            sub_144fefc40(local_a0, v74, (__clobbered_r8 & 0xffffffffffff0000) | 7);
            v75 = (struct s_141425680_45 *)a1->f0x1b8_64;
            v76 = v75->f0x4_32;
            if (v76 != v75->f0x0_32) {
                v77 = (void *)v75->f0x8_64;
                v75->f0x4_32 = v76 + 1;
                v78 = v77 + ((uint64_t)v76 << 2);
                if (v77 != NULL) {
                    *(uint32_u *)v78 = 0xfffffff;
                }
                sub_144fefc00(v78, local_a0);
            }
            sub_144fefc30(local_a0);
        }
    }
L_b86:
    if (v53 == NULL) {
        return 1;
    }
    v79 = v9->f0x30_8;
    v80 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v79 << 3));
    v81 = (uint32_t)(((uint64_t)v9 - v80->f0x0_64) / v80->f0x8_32) & 0x1ffff;
    v82 = (((uint32_t)v79 & 0x1f) << 17) | v81 | ((*(uint32_u *)(v80->f0x28_64 + ((uint64_t)v81 << 2)) << 5) & 0xffc00000);
    v83 = v53->f0x4_32;
    if (v83 != v53->f0x0_32) {
        v84 = v83;
        v85 = (void *)v53->f0x8_64;
    } else {
        v86 = (v83 > 1 ? v83 >> 1 : 1) + v83;
        v85 = (void *)sub_144d9c140(4, (uint64_t)v86 << 2);
        v87 = v53->f0x4_32;
        if (v87 != 0) {
            memcpy(v85, v53->f0x8_64, (uint64_t)v87 << 2);
        }
        v88 = v53->f0x8_64;
        if (v88 != 0) {
            sub_144d9c130(v88);
        }
        v53->f0x8_64 = (uint64_t)v85;
        v53->f0x0_32 = v86;
        v84 = v53->f0x4_32;
    }
    v53->f0x4_32 = v84 + 1;
    *(uint32_u *)(v85 + ((uint64_t)(uint32_t)v84 << 2)) = v82;
    return 1;
}
