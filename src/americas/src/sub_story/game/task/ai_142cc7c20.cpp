#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cc7c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/peds/peds_140216220.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/task/ai_141154e20.h"
#include "americas/src/sub_story/game/task/ai_141157e30.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/task/ai_142cb6520.h"
#include "americas/src/sub_story/game/animation/animation_142cc7b70.h"
#include "americas/src/sub_story/game/weapons/weapons_1449f26a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/task/ai_145dafbd0.h"
#include "americas/src/sub_story/game/task/ai_145dafc30.h"

uint64_t class_146364ad0::vf20(struct s_14004dc20_0 *a2)
{
    struct s_142cc7c20_32 *v1;
    struct s_142cc7c20_33 *v2;
    uint32_t v3, v11, v19, v20, v21, v23, v25, v28, v29, v30, v32, v34, v37, v38, v39, v41, v43, v46,
        v47, v48, v50, v52, v55, v56, v57, v59, v61, v70;
    struct s_1408a52a0_0 *v4;
    struct s_142cc7c20_34 *v5;
    uint64_t v6, v7, v8, v9, v12, v15, v22, v24, v26, v31, v33, v35, v40, v42, v44, v49, v51, v53, v58,
        v60, v62, v65, v66, v67, v68, v71;
    bool v10, v27, v36, v45, v54, v63, v69;
    void *v13, *v14, *v72, *v73;
    struct s_141154e20_0 *v16;
    uint8_t v17;
    struct s_142cc7c20_35 *v18;
    struct s_142cc7c20_36 *v64;
    uint64_t local_1a0;
    uint8_t local_198[305];
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_142cc7c20_32 *)sub_144e6ea00(a2, this->f0x20_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142cc7c20_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14501bf10(v2) == 0) {
        return 0;
    }
    v3 = v2->f0x10_32;
    if (((v2->f0x38_32 & 0x200) | (v3 & 0x200000)) != 0) {
        return 0;
    }
    if (((uint8_t)v3 & 0x20) == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_1408a52a0_0 *)v2->f0x898_64;
    }
    *(uint32_u *)&local_198[40] = 0;
    *(v256_u *)&local_198[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_198 = (void *)&g_146714218;
    *(uint128_t *)&local_198[48] = 0;
    *(uint32_u *)&local_198[64] = 0x104083;
    *(uint128_u *)&local_198[72] = 0;
    *(uint32_u *)&local_198[88] = 0;
    *(uint64_u *)&local_198[92] = 0xbf800000;
    *(uint8_t *)&local_198[100] = 0;
    *(v256_u *)&local_198[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_198[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_198[168] = 0;
    *(uint8_t *)&local_198[184] = 0;
    *(uint128_t *)&local_198[192] = 0;
    *(uint32_u *)&local_198[208] = 0;
    *(uint64_u *)&local_198[212] = 0x42700000;
    *(uint8_t *)&local_198[220] = 0;
    *(uint128_t *)&local_198[224] = 0;
    *(uint32_u *)&local_198[244] = 0;
    *(v256_u *)&local_198[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_198[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_198[92] = 0x40800000;
    *(uint32_u *)&local_198[240] = 0x1ffff;
    local_58 = 0;
    local_48 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_48, &local_58) == 0) {
        *(uint32_u *)&local_198[244] = 0;
    }
    *(uint128_t *)&local_198[272] = 0;
    *(uint128_t *)&local_198[128] = 0;
    *(uint32_u *)&local_198[212] = 0x42700000;
    sub_14126a770(((struct s_140fdecc0_1 *)(local_198)), ((struct s_1400016d0_33 *)(sub_144e6ea00(a2, this->f0x24_32))));
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v6 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
        v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
        v10 = v6 == v9;
        if (v6 == v9) {
            v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
            v12 = v5->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
            v13 = (void *)v5->f0x0_64;
            if (v13 == NULL) break;
            v14 = ((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v14);
            }
            ((struct class_1466c0820 *)((struct class_1466c0820 *)v14))->ctor(((struct s_140fdecc0_1 *)(local_198)), 2, 8);
            local_1a0 = 0;
            v15 = sub_1408a52a0(v4, &local_1a0);
            v16 = (struct s_141154e20_0 *)local_1a0;
            if (((uint8_t)v15 & (v16 != NULL)) != 0) {
                v17 = (uint8_t)sub_1450c99a0((uint32_t)((int32_t)(*(uint32_u *)(((char *)(v14)) + 208) << 21) >> 21));
                if (v17 <= 3) {
                    switch ((uint64_t)v17) {
                    case 0:
                        if ((uint8_t)sub_141154e20(v16, ((struct class_1466a9750 *)(v14))) != 0) goto L_b26;
                        sub_142cc8300(((struct class_1466c0820 *)(v14)));
                        v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v19 = ((uint64_t)v14 - v18->f0x0_64) / v18->f0x8_32;
                        v20 = (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19;
                        v21 = v20 < 0xfffe0000 ? v20 + 0x20000 : (v19 & 0x1ffff) | 0x20000;
                        v22 = v18->f0x20_64;
                        v23 = atomic_add32((uint64_t)&v18->f0x10_32, 0xffffffff);
                        v24 = v21 & 0x1ffff;
                        v25 = v21 & 0xfffe0000;
                        for (;;) {
                            *(uint32_u *)(v18->f0x28_64 + (v24 << 2)) = ((uint32_t)v22 & 0x1ffff) | v25;
                            v26 = atomic_cas64((uint64_t)&v18->f0x20_64, v22, ((v22 & 0xffffffff00000000) + 0x100000000) | v24);
                            v27 = v22 == v26;
                            v22 = v27 ? v22 : v26;
                            if (v27) goto L_b23;
                        }
                        break;
                    case 1:
                        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafbd0)(v16, v14) != 0) goto L_b26;
                        sub_142cc8300(((struct class_1466c0820 *)(v14)));
                        v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v28 = ((uint64_t)v14 - v18->f0x0_64) / v18->f0x8_32;
                        v29 = (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v28 << 2)) & 0xfffe0000) | v28;
                        v30 = v29 < 0xfffe0000 ? v29 + 0x20000 : (v28 & 0x1ffff) | 0x20000;
                        v31 = v18->f0x20_64;
                        v32 = atomic_add32((uint64_t)&v18->f0x10_32, 0xffffffff);
                        v33 = v30 & 0x1ffff;
                        v34 = v30 & 0xfffe0000;
                        for (;;) {
                            *(uint32_u *)(v18->f0x28_64 + (v33 << 2)) = ((uint32_t)v31 & 0x1ffff) | v34;
                            v35 = atomic_cas64((uint64_t)&v18->f0x20_64, v31, ((v31 & 0xffffffff00000000) + 0x100000000) | v33);
                            v36 = v31 == v35;
                            v31 = v36 ? v31 : v35;
                            if (v36) goto L_b23;
                        }
                        break;
                    case 2:
                        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafc30)(v16, v14) != 0) goto L_b26;
                        sub_142cc8300(((struct class_1466c0820 *)(v14)));
                        v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v37 = ((uint64_t)v14 - v18->f0x0_64) / v18->f0x8_32;
                        v38 = (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v37 << 2)) & 0xfffe0000) | v37;
                        v39 = v38 < 0xfffe0000 ? v38 + 0x20000 : (v37 & 0x1ffff) | 0x20000;
                        v40 = v18->f0x20_64;
                        v41 = atomic_add32((uint64_t)&v18->f0x10_32, 0xffffffff);
                        v42 = v39 & 0x1ffff;
                        v43 = v39 & 0xfffe0000;
                        for (;;) {
                            *(uint32_u *)(v18->f0x28_64 + (v42 << 2)) = ((uint32_t)v40 & 0x1ffff) | v43;
                            v44 = atomic_cas64((uint64_t)&v18->f0x20_64, v40, ((v40 & 0xffffffff00000000) + 0x100000000) | v42);
                            v45 = v40 == v44;
                            v40 = v45 ? v40 : v44;
                            if (v45) goto L_b23;
                        }
                        break;
                    case 3:
                        if ((uint8_t)sub_141157e30(v16, ((struct class_1466a9750 *)(v14))) != 0) goto L_b26;
                        sub_142cc8300(((struct class_1466c0820 *)(v14)));
                        v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v46 = ((uint64_t)v14 - v18->f0x0_64) / v18->f0x8_32;
                        v47 = (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v46 << 2)) & 0xfffe0000) | v46;
                        v48 = v47 < 0xfffe0000 ? v47 + 0x20000 : (v46 & 0x1ffff) | 0x20000;
                        v49 = v18->f0x20_64;
                        v50 = atomic_add32((uint64_t)&v18->f0x10_32, 0xffffffff);
                        v51 = v48 & 0x1ffff;
                        v52 = v48 & 0xfffe0000;
                        for (;;) {
                            *(uint32_u *)(v18->f0x28_64 + (v51 << 2)) = ((uint32_t)v49 & 0x1ffff) | v52;
                            v53 = atomic_cas64((uint64_t)&v18->f0x20_64, v49, ((v49 & 0xffffffff00000000) + 0x100000000) | v51);
                            v54 = v49 == v53;
                            v49 = v54 ? v49 : v53;
                            if (v54) goto L_b23;
                        }
                        break;
                    default:
                        __unreachable();
                    }
                }
            }
            sub_142cc8300(((struct class_1466c0820 *)(v14)));
            v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v55 = ((uint64_t)v14 - v18->f0x0_64) / v18->f0x8_32;
            v56 = (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v55 << 2)) & 0xfffe0000) | v55;
            v57 = v56 < 0xfffe0000 ? v56 + 0x20000 : (v55 & 0x1ffff) | 0x20000;
            v58 = v18->f0x20_64;
            v59 = atomic_add32((uint64_t)&v18->f0x10_32, 0xffffffff);
            v60 = v57 & 0x1ffff;
            v61 = v57 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v18->f0x28_64 + (v60 << 2)) = ((uint32_t)v58 & 0x1ffff) | v61;
                v62 = atomic_cas64((uint64_t)&v18->f0x20_64, v58, ((v58 & 0xffffffff00000000) + 0x100000000) | v60);
                v63 = v58 == v62;
                if (v58 != v62) {
                    v58 = v63 ? v58 : v62;
                } else {
                    break;
                }
            }
        L_b23:
            if (v18->f0x18_64 != 0) {
                sub_140189080(v18, v14);
            }
        L_b26:
            v64 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v65 = v64->f0x20_64;
            for (;;) {
                if ((uint32_t)v65 == 0x1fffe) break;
                v66 = (uint64_t)(uint32_t)v65 << 2;
                v67 = (*(uint32_u *)(v64->f0x28_64 + v66) & 0x1ffff) | (v65 & 0xffffffff00000000);
                v68 = atomic_cas64((uint64_t)&v64->f0x20_64, v65, v67);
                v69 = v65 == v68;
                if (v65 == v68) {
                    v70 = atomic_add32((uint64_t)&v64->f0x10_32, 1);
                    v71 = v64->f0x28_64 + v66;
                    *(uint32_u *)v71 = *(uint32_u *)v71 | v64->f0x30_32;
                    v72 = (void *)v64->f0x0_64;
                    if (v72 == NULL) break;
                    v73 = ((char *)(v72)) + v64->f0x8_32 * (uint32_t)v65;
                    if (v64->f0x18_64 != 0) {
                        sub_14004c030(v64, v73);
                    }
                    ((struct class_14666b350 *)((struct class_14666b350 *)v73))->ctor(v4, 2, 0);
                    return (uint64_t)v73;
                }
                v65 = v69 ? v65 : v68;
            }
            __trap("bp");
        }
        v6 = v10 ? v6 : v9;
    }
    __trap("bp");
}

void sub_142cc8300(struct class_1466c0820 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v6, v7;

    a1->f0x340_64 = (uint64_t)&g_1466c7250;
    v1 = (void *)a1->f0x378_64;
    v2 = a1->f0x374_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 6);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 72;
            v3 = v3 - 72;
        } while (v3 != 0);
        v1 = (void *)a1->f0x378_64;
    }
    a1->f0x374_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x370_32 = 0;
    a1->f0x378_64 = 0;
    a1->f0x2cc_32 = 0;
    v4 = a1->f0x2d0_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x2c8_32 = 0;
    a1->f0x2d0_64 = 0;
    a1->f0x2bc_32 = 0;
    v5 = a1->f0x2c0_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x2b8_32 = 0;
    a1->f0x2c0_64 = 0;
    a1->f0x2ac_32 = 0;
    v6 = a1->f0x2b0_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x2a8_32 = 0;
    a1->f0x2b0_64 = 0;
    a1->f0x29c_32 = 0;
    v7 = a1->f0x2a0_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x298_32 = 0;
    a1->f0x2a0_64 = 0;
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)a1))->dtor(); return;
}
