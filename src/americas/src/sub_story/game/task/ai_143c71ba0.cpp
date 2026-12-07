#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c71ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/task/ai_141154e20.h"
#include "americas/src/sub_story/game/task/ai_141157e30.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/task/ai_1449cde50.h"
#include "americas/src/sub_story/game/task/ai_1449cdf10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/camera/camera_1458b3bb0.h"
#include "americas/src/sub_story/game/task/ai_145dafbd0.h"
#include "americas/src/sub_story/game/task/ai_145dafc30.h"

void sub_143c71ba0(struct class_14653ad30 *a1)
{
    struct s_1408a52a0_0 *v1;
    struct s_143c71ba0_33 *v2;
    uint64_t v3, v4, v5, v6, v9, v14, v21, v23, v25, v30, v32, v34, v39, v41, v43, v48, v50, v52, v57,
        v59, v61, v64, v65, v66, v67, v70, v74, v75, v76, v77, v80;
    bool v7, v26, v35, v44, v53, v62, v68, v78;
    uint32_t v8, v18, v19, v20, v22, v24, v27, v28, v29, v31, v33, v36, v37, v38, v40, v42, v45, v46,
        v47, v49, v51, v54, v55, v56, v58, v60, v69, v79;
    void *v10, *v11, *v12, *v13, *v71, *v72, *v81, *v82;
    struct s_141154e20_0 *v15;
    uint8_t v16;
    struct s_143c71ba0_34 *v17;
    struct s_143c71ba0_36 *v63;
    struct s_143c71ba0_35 *v73;
    uint8_t local_1d8[305];
    uint128_t local_98;
    uint128_t local_88;
    uint64_t local_78;

    *(uint32_u *)&local_1d8[40] = 0;
    *(v256_u *)&local_1d8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_1d8 = (void *)&g_146714218;
    *(uint128_t *)&local_1d8[48] = 0;
    *(uint32_u *)&local_1d8[64] = 0x104083;
    *(uint128_u *)&local_1d8[72] = 0;
    *(uint32_u *)&local_1d8[88] = 0;
    *(uint64_u *)&local_1d8[92] = 0xbf800000;
    *(uint8_t *)&local_1d8[100] = 0;
    *(v256_u *)&local_1d8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_1d8[168] = 0;
    *(uint8_t *)&local_1d8[184] = 0;
    *(uint128_t *)&local_1d8[192] = 0;
    *(uint32_u *)&local_1d8[208] = 0;
    *(uint64_u *)&local_1d8[212] = 0x42700000;
    *(uint8_t *)&local_1d8[220] = 0;
    *(uint128_t *)&local_1d8[224] = 0;
    *(uint32_u *)&local_1d8[244] = 0;
    *(v256_u *)&local_1d8[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1d8[92] = 0x40800000;
    *(uint32_u *)&local_1d8[212] = 0x42700000;
    *(uint32_u *)&local_1d8[240] = 0x1ffff;
    local_98 = 0;
    local_88 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_88, &local_98) == 0) {
        *(uint32_u *)&local_1d8[244] = 0;
    }
    *(uint128_t *)&local_1d8[272] = 0;
    *(uint128_t *)&local_1d8[128] = 0;
    sub_1458b3bb0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x158_32, ((struct class_146714218 *)(local_1d8)));
    v1 = (struct s_1408a52a0_0 *)sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156));
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1466b8450 *)((struct class_1466b8450 *)v11))->ctor(((struct s_140fdecc0_1 *)(local_1d8)), 0);
            if ((uint8_t)sub_14163df40(((struct class_1463ca1c0 *)(a1)), 6) != 0) {
                v12 = ((char *)(v11)) + 768;
                *(uint8_t *)v12 = *(uint8_t *)v12 | 1;
            } else if ((uint8_t)sub_144edb730(((struct s_1403497a0_43 *)(sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156)))), 41) == 0) {
                if (v11 == NULL) goto L_b23;
            } else {
                v13 = ((char *)(v11)) + 768;
                *(uint8_t *)v13 = *(uint8_t *)v13 | 1;
            }
            local_78 = 0;
            v14 = sub_1408a52a0(v1, &local_78);
            v15 = (struct s_141154e20_0 *)local_78;
            if (((uint8_t)v14 & (v15 != NULL)) != 0) {
                v16 = (uint8_t)sub_1450c99a0((uint32_t)((int32_t)(*(uint32_u *)(((char *)(v11)) + 208) << 21) >> 21));
                if (v16 <= 3) {
                    switch ((uint64_t)v16) {
                    case 0:
                        if ((uint8_t)sub_141154e20(v15, ((struct class_1466a9750 *)(v11))) != 0) goto L_b23;
                        sub_1449d2b70(((struct class_1466b8450 *)(v11)));
                        v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v18 = ((uint64_t)v11 - v17->f0x0_64) / v17->f0x8_32;
                        v19 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
                        v20 = v19 < 0xfffe0000 ? v19 + 0x20000 : (v18 & 0x1ffff) | 0x20000;
                        v21 = v17->f0x20_64;
                        v22 = atomic_add32((uint64_t)&v17->f0x10_32, 0xffffffff);
                        v23 = v20 & 0x1ffff;
                        v24 = v20 & 0xfffe0000;
                        for (;;) {
                            *(uint32_u *)(v17->f0x28_64 + (v23 << 2)) = ((uint32_t)v21 & 0x1ffff) | v24;
                            v25 = atomic_cas64((uint64_t)&v17->f0x20_64, v21, ((v21 & 0xffffffff00000000) + 0x100000000) | v23);
                            v26 = v21 == v25;
                            v21 = v26 ? v21 : v25;
                            if (v26) goto L_b21;
                        }
                        break;
                    case 1:
                        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafbd0)(v15, v11) != 0) goto L_b23;
                        sub_1449d2b70(((struct class_1466b8450 *)(v11)));
                        v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v27 = ((uint64_t)v11 - v17->f0x0_64) / v17->f0x8_32;
                        v28 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v27 << 2)) & 0xfffe0000) | v27;
                        v29 = v28 < 0xfffe0000 ? v28 + 0x20000 : (v27 & 0x1ffff) | 0x20000;
                        v30 = v17->f0x20_64;
                        v31 = atomic_add32((uint64_t)&v17->f0x10_32, 0xffffffff);
                        v32 = v29 & 0x1ffff;
                        v33 = v29 & 0xfffe0000;
                        for (;;) {
                            *(uint32_u *)(v17->f0x28_64 + (v32 << 2)) = ((uint32_t)v30 & 0x1ffff) | v33;
                            v34 = atomic_cas64((uint64_t)&v17->f0x20_64, v30, ((v30 & 0xffffffff00000000) + 0x100000000) | v32);
                            v35 = v30 == v34;
                            v30 = v35 ? v30 : v34;
                            if (v35) goto L_b21;
                        }
                        break;
                    case 2:
                        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafc30)(v15, v11) != 0) goto L_b23;
                        sub_1449d2b70(((struct class_1466b8450 *)(v11)));
                        v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v36 = ((uint64_t)v11 - v17->f0x0_64) / v17->f0x8_32;
                        v37 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v36 << 2)) & 0xfffe0000) | v36;
                        v38 = v37 < 0xfffe0000 ? v37 + 0x20000 : (v36 & 0x1ffff) | 0x20000;
                        v39 = v17->f0x20_64;
                        v40 = atomic_add32((uint64_t)&v17->f0x10_32, 0xffffffff);
                        v41 = v38 & 0x1ffff;
                        v42 = v38 & 0xfffe0000;
                        for (;;) {
                            *(uint32_u *)(v17->f0x28_64 + (v41 << 2)) = ((uint32_t)v39 & 0x1ffff) | v42;
                            v43 = atomic_cas64((uint64_t)&v17->f0x20_64, v39, ((v39 & 0xffffffff00000000) + 0x100000000) | v41);
                            v44 = v39 == v43;
                            v39 = v44 ? v39 : v43;
                            if (v44) goto L_b21;
                        }
                        break;
                    case 3:
                        if ((uint8_t)sub_141157e30(v15, ((struct class_1466a9750 *)(v11))) != 0) goto L_b23;
                        sub_1449d2b70(((struct class_1466b8450 *)(v11)));
                        v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v45 = ((uint64_t)v11 - v17->f0x0_64) / v17->f0x8_32;
                        v46 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v45 << 2)) & 0xfffe0000) | v45;
                        v47 = v46 < 0xfffe0000 ? v46 + 0x20000 : (v45 & 0x1ffff) | 0x20000;
                        v48 = v17->f0x20_64;
                        v49 = atomic_add32((uint64_t)&v17->f0x10_32, 0xffffffff);
                        v50 = v47 & 0x1ffff;
                        v51 = v47 & 0xfffe0000;
                        for (;;) {
                            *(uint32_u *)(v17->f0x28_64 + (v50 << 2)) = ((uint32_t)v48 & 0x1ffff) | v51;
                            v52 = atomic_cas64((uint64_t)&v17->f0x20_64, v48, ((v48 & 0xffffffff00000000) + 0x100000000) | v50);
                            v53 = v48 == v52;
                            v48 = v53 ? v48 : v52;
                            if (v53) goto L_b21;
                        }
                        break;
                    default:
                        __unreachable();
                    }
                }
            }
            sub_1449d2b70(((struct class_1466b8450 *)(v11)));
            v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v54 = ((uint64_t)v11 - v17->f0x0_64) / v17->f0x8_32;
            v55 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v54 << 2)) & 0xfffe0000) | v54;
            v56 = v55 < 0xfffe0000 ? v55 + 0x20000 : (v54 & 0x1ffff) | 0x20000;
            v57 = v17->f0x20_64;
            v58 = atomic_add32((uint64_t)&v17->f0x10_32, 0xffffffff);
            v59 = v56 & 0x1ffff;
            v60 = v56 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v17->f0x28_64 + (v59 << 2)) = ((uint32_t)v57 & 0x1ffff) | v60;
                v61 = atomic_cas64((uint64_t)&v17->f0x20_64, v57, ((v57 & 0xffffffff00000000) + 0x100000000) | v59);
                v62 = v57 == v61;
                if (v57 != v61) {
                    v57 = v62 ? v57 : v61;
                } else {
                    break;
                }
            }
        L_b21:
            if (v17->f0x18_64 != 0) {
                sub_140189080(v17, v11);
            }
        L_b23:
            if ((uint8_t)sub_14163df40(((struct class_1463ca1c0 *)(a1)), 18) == 0) {
                sub_145072400(((struct s_1400ff690_0 *)(&local_78)), ((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 304)));
                v63 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v64 = v63->f0x20_64;
                for (;;) {
                    if ((uint32_t)v64 == 0x1fffe) break;
                    v65 = (uint64_t)(uint32_t)v64 << 2;
                    v66 = (*(uint32_u *)(v63->f0x28_64 + v65) & 0x1ffff) | (v64 & 0xffffffff00000000);
                    v67 = atomic_cas64((uint64_t)&v63->f0x20_64, v64, v66);
                    v68 = v64 == v67;
                    if (v64 == v67) {
                        v69 = atomic_add32((uint64_t)&v63->f0x10_32, 1);
                        v70 = v63->f0x28_64 + v65;
                        *(uint32_u *)v70 = *(uint32_u *)v70 | v63->f0x30_32;
                        v71 = (void *)v63->f0x0_64;
                        if (v71 == NULL) break;
                        v72 = ((char *)(v71)) + v63->f0x8_32 * (uint32_t)v64;
                        if (v63->f0x18_64 != 0) {
                            sub_14004c030(v63, v72);
                        }
                        ((struct class_14653b5d0 *)((struct class_14653b5d0 *)v72))->ctor(((struct s_1401013c0_1 *)(&local_78)), 0, 0.34906584f, 0);
                        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v72)), 0);
                        return;
                    }
                    v64 = v68 ? v64 : v67;
                }
                __trap("bp");
            }
            v73 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v74 = v73->f0x20_64;
            for (;;) {
                if ((uint32_t)v74 == 0x1fffe) break;
                v75 = (uint64_t)(uint32_t)v74 << 2;
                v76 = (*(uint32_u *)(v73->f0x28_64 + v75) & 0x1ffff) | (v74 & 0xffffffff00000000);
                v77 = atomic_cas64((uint64_t)&v73->f0x20_64, v74, v76);
                v78 = v74 == v77;
                if (v74 == v77) {
                    v79 = atomic_add32((uint64_t)&v73->f0x10_32, 1);
                    v80 = v73->f0x28_64 + v75;
                    *(uint32_u *)v80 = *(uint32_u *)v80 | v73->f0x30_32;
                    v81 = (void *)v73->f0x0_64;
                    if (v81 == NULL) break;
                    v82 = ((char *)(v81)) + v73->f0x8_32 * (uint32_t)v74;
                    if (v73->f0x18_64 != 0) {
                        sub_14004c030(v73, v82);
                    }
                    ((struct class_14666b350 *)((struct class_14666b350 *)v82))->ctor(v1, 2, 0);
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v82)), 0); return;
                }
                v74 = v78 ? v74 : v77;
            }
            __trap("bp");
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}
