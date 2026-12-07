#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449e4820.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/network/network_140d60310.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/system/system_141945420.h"
#include "americas/src/sub_story/game/frontend/frontend_1419992b0.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce59e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428536c0.h"
#include "americas/src/sub_story/game/task/ai_142d39980.h"
#include "americas/src/sub_story/game/peds/peds_142d3c1f0.h"
#include "americas/src/sub_story/game/task/ai_143c71ba0.h"
#include "americas/src/sub_story/game/task/ai_143c73f50.h"
#include "americas/src/sub_story/game/task/ai_1449b2d00.h"
#include "americas/src/sub_story/game/task/ai_1449b2f90.h"
#include "americas/src/sub_story/game/task/ai_1449c7070.h"
#include "americas/src/sub_story/game/task/ai_1449c9c70.h"
#include "americas/src/sub_story/game/task/ai_1449cde50.h"
#include "americas/src/sub_story/game/task/ai_1449e61a0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/peds/peds_1451a38f0.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/peds/peds_1457487f0.h"

uint64_t sub_1449e4820(struct s_1449e4820_0 *a1)
{
    float v1, v45;
    uint32_t v2, v3, v5, v12, v22, v25, v33, v42, v47, v54, v63, v72, v75, v82, v91, v100, v109;
    void *v4, *v14, *v15, *v24, *v27, *v35, *v44, *v46, *v56, *v65, *v74, *v84, *v93, *v102, *v111;
    struct s_1449e4820_32 *v6;
    uint64_t v7, v8, v9, v10, v13, v17, v18, v19, v20, v23, v28, v29, v30, v31, v34, v37, v38, v39, v40,
        v43, v49, v50, v51, v52, v55, v58, v59, v60, v61, v64, v67, v68, v69, v70, v73, v77, v78, v79,
        v80, v83, v86, v87, v88, v89, v92, v95, v96, v97, v98, v101, v104, v105, v106, v107, v110;
    bool v11, v21, v32, v41, v53, v62, v71, v81, v90, v99, v108;
    struct s_1449e4820_36 *v16;
    struct s_1449e4820_43 *v26;
    struct s_1449e4820_34 *v36;
    struct s_1449e4820_39 *v48;
    struct s_1449e4820_40 *v57;
    struct s_1449e4820_35 *v66;
    struct s_1449e4820_37 *v76;
    struct s_1449e4820_38 *v85;
    struct s_1449e4820_42 *v94;
    struct s_1449e4820_41 *v103;
    uint8_t local_198[305];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x110_f32;
    v2 = a1->f0x118_32;
    *(v256_u *)&local_198[8] = v256(0, 0, 0, 0);
    v3 = !(v1 >= 0.0f) ? v2 : v2 | 0x40;
    *(uint32_u *)&local_198[40] = 0;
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
    *(uint32_u *)&local_198[212] = 0x42700000;
    *(uint32_u *)&local_198[240] = 0x1ffff;
    local_58 = 0;
    local_48 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_48, &local_58) == 0) {
        *(uint32_u *)&local_198[244] = 0;
    }
    *(uint128_t *)&local_198[272] = 0;
    *(uint128_t *)&local_198[128] = 0;
    sub_14126a770(((struct s_140fdecc0_1 *)(local_198)), ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    v4 = (void *)a1->f0x18_64;
    if (v4 != NULL) {
        local_38 = *(uint128_t *)v4;
        sub_1452fe1a0(local_198, &local_38);
    }
    *(uint32_u *)&local_198[92] = a1->f0xcc_32;
    *(uint32_u *)&local_198[212] = a1->f0x2c_32;
    v5 = a1->f0x8_32 - 2;
    if (v5 > 17) {
        return 0;
    }
    switch ((uint64_t)v5) {
    case 0:
        v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v7 = v6->f0x20_64;
        for (;;) {
            if ((uint32_t)v7 == 0x1fffe) {
                __trap("bp");
            }
            v8 = (uint64_t)(uint32_t)v7 << 2;
            v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
            v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
            v11 = v7 == v10;
            if (v7 != v10) {
                v7 = v11 ? v7 : v10;
            } else {
                break;
            }
        }
        v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
        v13 = v6->f0x28_64 + v8;
        *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
        v14 = (void *)v6->f0x0_64;
        if (v14 != NULL) {
            v15 = ((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v15);
            }
            ((struct class_1466bcc10 *)((struct class_1466bcc10 *)v15))->ctor(((struct s_140fdecc0_1 *)(local_198)), 0, 0);
            return (uint64_t)v15;
        }
        break;
    case 1:
        v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v17 = v16->f0x20_64;
        for (;;) {
            if ((uint32_t)v17 == 0x1fffe) {
                __trap("bp");
            }
            v18 = (uint64_t)(uint32_t)v17 << 2;
            v19 = (*(uint32_u *)(v16->f0x28_64 + v18) & 0x1ffff) | (v17 & 0xffffffff00000000);
            v20 = atomic_cas64((uint64_t)&v16->f0x20_64, v17, v19);
            v21 = v17 == v20;
            if (v17 != v20) {
                v17 = v21 ? v17 : v20;
            } else {
                break;
            }
        }
        v22 = atomic_add32((uint64_t)&v16->f0x10_32, 1);
        v23 = v16->f0x28_64 + v18;
        *(uint32_u *)v23 = *(uint32_u *)v23 | v16->f0x30_32;
        v24 = (void *)v16->f0x0_64;
        if (v24 != NULL) {
            v15 = ((char *)(v24)) + v16->f0x8_32 * (uint32_t)v17;
            if (v16->f0x18_64 != 0) {
                sub_14004c030(v16, v15);
            }
            ((struct class_1466b8450 *)((struct class_1466b8450 *)v15))->ctor(((struct s_140fdecc0_1 *)(local_198)), 0);
            return (uint64_t)v15;
        }
        break;
    case 2:
        v25 = *(uint32_u *)(a1->f0x0_64 + 156);
        if ((uint8_t)sub_1451a38f0(v25) != 0) {
            if ((uint8_t)sub_144dd09f0(v25) == 0) {
                v26 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v27 = ((char *)((void *)a1)) + 48;
                v28 = v26->f0x20_64;
                for (;;) {
                    if ((uint32_t)v28 == 0x1fffe) {
                        __trap("bp");
                    }
                    v29 = (uint64_t)(uint32_t)v28 << 2;
                    v30 = (*(uint32_u *)(v26->f0x28_64 + v29) & 0x1ffff) | (v28 & 0xffffffff00000000);
                    v31 = atomic_cas64((uint64_t)&v26->f0x20_64, v28, v30);
                    v32 = v28 == v31;
                    if (v28 != v31) {
                        v28 = v32 ? v28 : v31;
                    } else {
                        break;
                    }
                }
                v33 = atomic_add32((uint64_t)&v26->f0x10_32, 1);
                v34 = v26->f0x28_64 + v29;
                *(uint32_u *)v34 = *(uint32_u *)v34 | v26->f0x30_32;
                v35 = (void *)v26->f0x0_64;
                if (v35 == NULL) break;
                v15 = ((char *)(v35)) + v26->f0x8_32 * (uint32_t)v28;
                if (v26->f0x18_64 != 0) {
                    sub_14004c030(v26, v15);
                }
                ((struct class_1466beb80 *)((struct class_1466beb80 *)v15))->ctor(((struct s_140fdecc0_1 *)(local_198)), ((struct class_146714220 *)(v27)));
                return (uint64_t)v15;
            }
        }
        v36 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
                v15 = ((char *)(v44)) + v36->f0x8_32 * (uint32_t)v37;
                if (v36->f0x18_64 != 0) {
                    sub_14004c030(v36, v15);
                }
                ((struct class_1466b0ca0 *)((struct class_1466b0ca0 *)v15))->ctor(((struct s_140fdecc0_1 *)(local_198)), v3, a1->f0x108_32, a1->f0x110_32);
                v45 = a1->f0x10c_f32;
                if (v45 > 0.0f) {
                    *(float_u *)(((char *)(v15)) + 636) = v45;
                }
                if (*(int32_u *)&g_146dc49b4 > -1) {
                    return (uint64_t)v15;
                }
                v46 = ((char *)(v15)) + 320;
                v47 = *(uint32_u *)v46;
                if ((v47 >> 17) & 1) {
                    return (uint64_t)v15;
                }
                *(uint32_u *)v46 = v47 | 0x20000;
                return (uint64_t)v15;
            }
            v37 = v41 ? v37 : v40;
        }
        __trap("bp");
    case 3:
        v48 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v49 = v48->f0x20_64;
        for (;;) {
            if ((uint32_t)v49 == 0x1fffe) {
                __trap("bp");
            }
            v50 = (uint64_t)(uint32_t)v49 << 2;
            v51 = (*(uint32_u *)(v48->f0x28_64 + v50) & 0x1ffff) | (v49 & 0xffffffff00000000);
            v52 = atomic_cas64((uint64_t)&v48->f0x20_64, v49, v51);
            v53 = v49 == v52;
            if (v49 != v52) {
                v49 = v53 ? v49 : v52;
            } else {
                break;
            }
        }
        v54 = atomic_add32((uint64_t)&v48->f0x10_32, 1);
        v55 = v48->f0x28_64 + v50;
        *(uint32_u *)v55 = *(uint32_u *)v55 | v48->f0x30_32;
        v56 = (void *)v48->f0x0_64;
        if (v56 != NULL) {
            v15 = ((char *)(v56)) + v48->f0x8_32 * (uint32_t)v49;
            if (v48->f0x18_64 != 0) {
                sub_14004c030(v48, v15);
            }
            ((struct class_1466c1590 *)((struct class_1466c1590 *)v15))->ctor_2(((struct s_140fdecc0_1 *)(local_198)), 0);
            return (uint64_t)v15;
        }
        break;
    case 4:
        v57 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v58 = v57->f0x20_64;
        for (;;) {
            if ((uint32_t)v58 == 0x1fffe) {
                __trap("bp");
            }
            v59 = (uint64_t)(uint32_t)v58 << 2;
            v60 = (*(uint32_u *)(v57->f0x28_64 + v59) & 0x1ffff) | (v58 & 0xffffffff00000000);
            v61 = atomic_cas64((uint64_t)&v57->f0x20_64, v58, v60);
            v62 = v58 == v61;
            if (v58 != v61) {
                v58 = v62 ? v58 : v61;
            } else {
                break;
            }
        }
        v63 = atomic_add32((uint64_t)&v57->f0x10_32, 1);
        v64 = v57->f0x28_64 + v59;
        *(uint32_u *)v64 = *(uint32_u *)v64 | v57->f0x30_32;
        v65 = (void *)v57->f0x0_64;
        if (v65 != NULL) {
            v15 = ((char *)(v65)) + v57->f0x8_32 * (uint32_t)v58;
            if (v57->f0x18_64 != 0) {
                sub_14004c030(v57, v15);
            }
            ((struct class_1466a6f00 *)((struct class_1466a6f00 *)v15))->ctor(((struct s_140fdecc0_1 *)(local_198)), -1.0f, a1->f0x108_32, v3);
            return (uint64_t)v15;
        }
        break;
    case 5:
        v66 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v67 = v66->f0x20_64;
        for (;;) {
            if ((uint32_t)v67 == 0x1fffe) {
                __trap("bp");
            }
            v68 = (uint64_t)(uint32_t)v67 << 2;
            v69 = (*(uint32_u *)(v66->f0x28_64 + v68) & 0x1ffff) | (v67 & 0xffffffff00000000);
            v70 = atomic_cas64((uint64_t)&v66->f0x20_64, v67, v69);
            v71 = v67 == v70;
            if (v67 != v70) {
                v67 = v71 ? v67 : v70;
            } else {
                break;
            }
        }
        v72 = atomic_add32((uint64_t)&v66->f0x10_32, 1);
        v73 = v66->f0x28_64 + v68;
        *(uint32_u *)v73 = *(uint32_u *)v73 | v66->f0x30_32;
        v74 = (void *)v66->f0x0_64;
        if (v74 != NULL) {
            v15 = ((char *)(v74)) + v66->f0x8_32 * (uint32_t)v67;
            if (v66->f0x18_64 != 0) {
                sub_14004c030(v66, v15);
            }
            ((struct class_1466b64b0 *)((struct class_1466b64b0 *)v15))->ctor(((struct s_140fdecc0_1 *)(local_198)), 20, 0, 0xbf800000, 20, 0, 0);
            return (uint64_t)v15;
        }
        break;
    case 6:
        v75 = *(uint32_u *)&local_198[64];
        if (!((v75 >> 21) & 1)) {
            *(uint32_u *)&local_198[64] = v75 | 0x200000;
        }
        v76 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v77 = v76->f0x20_64;
        for (;;) {
            if ((uint32_t)v77 == 0x1fffe) {
                __trap("bp");
            }
            v78 = (uint64_t)(uint32_t)v77 << 2;
            v79 = (*(uint32_u *)(v76->f0x28_64 + v78) & 0x1ffff) | (v77 & 0xffffffff00000000);
            v80 = atomic_cas64((uint64_t)&v76->f0x20_64, v77, v79);
            v81 = v77 == v80;
            if (v77 != v80) {
                v77 = v81 ? v77 : v80;
            } else {
                break;
            }
        }
        v82 = atomic_add32((uint64_t)&v76->f0x10_32, 1);
        v83 = v76->f0x28_64 + v78;
        *(uint32_u *)v83 = *(uint32_u *)v83 | v76->f0x30_32;
        v84 = (void *)v76->f0x0_64;
        if (v84 != NULL) {
            v15 = ((char *)(v84)) + v76->f0x8_32 * (uint32_t)v77;
            if (v76->f0x18_64 != 0) {
                sub_14004c030(v76, v15);
            }
            ((struct class_1466a7c90 *)((struct class_1466a7c90 *)v15))->ctor(((struct s_140fdecc0_1 *)(local_198)), 0, 1.0f);
            return (uint64_t)v15;
        }
        break;
    case 7:
        v85 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v86 = v85->f0x20_64;
        for (;;) {
            if ((uint32_t)v86 == 0x1fffe) {
                __trap("bp");
            }
            v87 = (uint64_t)(uint32_t)v86 << 2;
            v88 = (*(uint32_u *)(v85->f0x28_64 + v87) & 0x1ffff) | (v86 & 0xffffffff00000000);
            v89 = atomic_cas64((uint64_t)&v85->f0x20_64, v86, v88);
            v90 = v86 == v89;
            if (v86 != v89) {
                v86 = v90 ? v86 : v89;
            } else {
                break;
            }
        }
        v91 = atomic_add32((uint64_t)&v85->f0x10_32, 1);
        v92 = v85->f0x28_64 + v87;
        *(uint32_u *)v92 = *(uint32_u *)v92 | v85->f0x30_32;
        v93 = (void *)v85->f0x0_64;
        if (v93 != NULL) {
            v15 = ((char *)(v93)) + v85->f0x8_32 * (uint32_t)v86;
            if (v85->f0x18_64 != 0) {
                sub_14004c030(v85, v15);
            }
            ((struct class_1466bacc0 *)((struct class_1466bacc0 *)v15))->ctor(((struct s_140fdecc0_1 *)(local_198)), -1.0f, 20, 0);
            return (uint64_t)v15;
        }
        break;
    case 8: case 9: case 10: case 12: case 13: case 14: case 15: case 16:
        return 0;
    case 11:
        v94 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v95 = v94->f0x20_64;
        for (;;) {
            if ((uint32_t)v95 == 0x1fffe) {
                __trap("bp");
            }
            v96 = (uint64_t)(uint32_t)v95 << 2;
            v97 = (*(uint32_u *)(v94->f0x28_64 + v96) & 0x1ffff) | (v95 & 0xffffffff00000000);
            v98 = atomic_cas64((uint64_t)&v94->f0x20_64, v95, v97);
            v99 = v95 == v98;
            if (v95 != v98) {
                v95 = v99 ? v95 : v98;
            } else {
                break;
            }
        }
        v100 = atomic_add32((uint64_t)&v94->f0x10_32, 1);
        v101 = v94->f0x28_64 + v96;
        *(uint32_u *)v101 = *(uint32_u *)v101 | v94->f0x30_32;
        v102 = (void *)v94->f0x0_64;
        if (v102 != NULL) {
            v15 = ((char *)(v102)) + v94->f0x8_32 * (uint32_t)v95;
            if (v94->f0x18_64 != 0) {
                sub_14004c030(v94, v15);
            }
            ((struct class_1466b7690 *)((struct class_1466b7690 *)v15))->ctor(((struct s_140fdecc0_1 *)(local_198)));
            return (uint64_t)v15;
        }
        break;
    case 17:
        v103 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v104 = v103->f0x20_64;
        for (;;) {
            if ((uint32_t)v104 == 0x1fffe) {
                __trap("bp");
            }
            v105 = (uint64_t)(uint32_t)v104 << 2;
            v106 = (*(uint32_u *)(v103->f0x28_64 + v105) & 0x1ffff) | (v104 & 0xffffffff00000000);
            v107 = atomic_cas64((uint64_t)&v103->f0x20_64, v104, v106);
            v108 = v104 == v107;
            if (v104 != v107) {
                v104 = v108 ? v104 : v107;
            } else {
                break;
            }
        }
        v109 = atomic_add32((uint64_t)&v103->f0x10_32, 1);
        v110 = v103->f0x28_64 + v105;
        *(uint32_u *)v110 = *(uint32_u *)v110 | v103->f0x30_32;
        v111 = (void *)v103->f0x0_64;
        if (v111 != NULL) {
            v15 = ((char *)(v111)) + v103->f0x8_32 * (uint32_t)v104;
            if (v103->f0x18_64 != 0) {
                sub_14004c030(v103, v15);
            }
            ((struct class_1466aa040 *)((struct class_1466aa040 *)v15))->ctor();
            return (uint64_t)v15;
        }
        break;
    default:
        __unreachable();
    }
    __trap("bp");
}
