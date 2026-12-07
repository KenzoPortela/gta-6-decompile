#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142970ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_140445590.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/task/ai_1409df480.h"
#include "americas/src/sub_story/game/renderer/renderer_140a71f30.h"
#include "americas/src/sub_story/game/renderer/renderer_140a72420.h"
#include "americas/src/sub_story/game/renderer/renderer_140a724a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/camera/camera_141b93070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf4540.h"
#include "americas/src/sub_story/game/task/ai_1438b6b70.h"
#include "americas/src/sub_story/game/peds/peds_14471cff0.h"
#include "americas/src/sub_story/game/peds/peds_14475c6e0.h"
#include "americas/src/sub_story/game/task/ai_144b38450.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8930.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/peds/peds_144fdec90.h"
#include "americas/src/sub_story/game/task/ai_1452efd90.h"
#include "americas/src/sub_story/game/peds/peds_1456ea5d0.h"

void *sub_142970ad0(struct s_142970ad0_0 *a1, void *a2)
{
    struct s_142970ad0_32 *v1;
    uint32_t v2, v10, v14, v22, v32, v42, v47, v54, v63, v69, v76, v86, v95, v106;
    struct s_142970ad0_33 *v3;
    struct s_142970ad0_34 *v4;
    uint64_t v5, v6, v7, v8, v11, v17, v18, v19, v20, v23, v27, v28, v29, v30, v33, v37, v38, v39, v40,
        v43, v49, v50, v51, v52, v55, v58, v59, v60, v61, v64, v71, v72, v73, v74, v77, v81, v82, v83,
        v84, v87, v90, v91, v92, v93, v96, v101, v102, v103, v104, v107;
    bool v9, v21, v31, v41, v53, v62, v75, v79, v85, v94, v105;
    void *v12, *v13, *v24, *v25, *v34, *v35, *v44, *v56, *v65, *v78, *v88, *v97, *v99, *v108;
    uint16_t v15;
    struct s_142970ad0_40 *v16;
    struct s_142970ad0_41 *v26;
    struct s_142970ad0_42 *v36;
    struct s_142970ad0_44 *v45;
    uint8_t v46, v98;
    struct s_142970ad0_45 *v48;
    struct s_142970ad0_46 *v57;
    struct s_144f02e30_0 *v66;
    struct s_142970ad0_36 *v67;
    struct s_144fb8950_0 *v68;
    struct s_142970ad0_48 *v70;
    struct s_142970ad0_47 *v80;
    struct s_142970ad0_39 *v89;
    struct s_142970ad0_43 *v100;
    uint8_t local_38[16];

    v1 = (struct s_142970ad0_32 *)sub_144e23c00(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x48_32;
        if ((uint8_t)sub_144e23d10(v2) != 0) {
            v3 = (struct s_142970ad0_33 *)sub_1452efd90(v2);
            if (v3 != NULL) {
                if (((uint64_t)(sub_144fdec90(((struct s_14012eab0_0 *)(v3->f0x38_64))))) == (uint64_t)a1) {
                    return sub_141b93070(v3);
                }
                v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v5 = v4->f0x20_64;
                for (;;) {
                    if ((uint32_t)v5 == 0x1fffe) break;
                    v6 = (uint64_t)(uint32_t)v5 << 2;
                    v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
                    v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
                    v9 = v5 == v8;
                    if (v5 == v8) {
                        v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
                        v11 = v4->f0x28_64 + v6;
                        *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
                        v12 = (void *)v4->f0x0_64;
                        if (v12 == NULL) break;
                        v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
                        if (v4->f0x18_64 != 0) {
                            sub_14004c030(v4, v13);
                        }
                        ((struct class_1463bbf80 *)((struct class_1463bbf80 *)v13))->ctor(0xffffffff, 0, 1, 0);
                        goto L_b13;
                    }
                    v5 = v9 ? v5 : v8;
                }
                __trap("bp");
            }
        }
    }
L_b13:
    v14 = a1->f0x9c_32;
    v15 = *(uint32_u *)(sub_144e59150(v14) + 60);
    if (((uint8_t)v15 & 2) != 0) {
        v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v17 = v16->f0x20_64;
        for (;;) {
            if ((uint32_t)v17 == 0x1fffe) break;
            v18 = (uint64_t)(uint32_t)v17 << 2;
            v19 = (*(uint32_u *)(v16->f0x28_64 + v18) & 0x1ffff) | (v17 & 0xffffffff00000000);
            v20 = atomic_cas64((uint64_t)&v16->f0x20_64, v17, v19);
            v21 = v17 == v20;
            if (v17 == v20) {
                v22 = atomic_add32((uint64_t)&v16->f0x10_32, 1);
                v23 = v16->f0x28_64 + v18;
                *(uint32_u *)v23 = *(uint32_u *)v23 | v16->f0x30_32;
                v24 = (void *)v16->f0x0_64;
                if (v24 == NULL) break;
                v25 = ((char *)(v24)) + v16->f0x8_32 * (uint32_t)v17;
                if (v16->f0x18_64 != 0) {
                    sub_14004c030(v16, v25);
                }
                *(uint128_u *)local_38 = 0;
                ((struct class_146519000 *)((struct class_146519000 *)v25))->ctor(0, 0, 0, *(uint64_u *)local_38, __unset(stack_30));
                v26 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v27 = v26->f0x20_64;
                for (;;) {
                    if ((uint32_t)v27 == 0x1fffe) {
                        __trap("bp");
                    }
                    v28 = (uint64_t)(uint32_t)v27 << 2;
                    v29 = (*(uint32_u *)(v26->f0x28_64 + v28) & 0x1ffff) | (v27 & 0xffffffff00000000);
                    v30 = atomic_cas64((uint64_t)&v26->f0x20_64, v27, v29);
                    v31 = v27 == v30;
                    if (v27 != v30) {
                        v27 = v31 ? v27 : v30;
                    } else {
                        break;
                    }
                }
                v32 = atomic_add32((uint64_t)&v26->f0x10_32, 1);
                v33 = v26->f0x28_64 + v28;
                *(uint32_u *)v33 = *(uint32_u *)v33 | v26->f0x30_32;
                v34 = (void *)v26->f0x0_64;
                if (v34 == NULL) {
                    __trap("bp");
                }
                v35 = ((char *)(v34)) + v26->f0x8_32 * (uint32_t)v27;
                if (v26->f0x18_64 != 0) {
                    sub_14004c030(v26, v35);
                }
                ((struct class_14666e750 *)((struct class_14666e750 *)v35))->ctor(((struct s_140a724a0_1 *)(v25)));
                return v35;
            }
            v17 = v21 ? v17 : v20;
        }
        __trap("bp");
    }
    if ((v15 >> 9) & 1) {
        v36 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v37 = v36->f0x20_64;
        for (;;) {
            if ((uint32_t)v37 == 0x1fffe) {
                __trap("bp");
            }
            v38 = (uint64_t)(uint32_t)v37 << 2;
            v39 = (*(uint32_u *)(v36->f0x28_64 + v38) & 0x1ffff) | (v37 & 0xffffffff00000000);
            v40 = atomic_cas64((uint64_t)&v36->f0x20_64, v37, v39);
            v41 = v37 == v40;
            if (v37 != v40) {
                v37 = v41 ? v37 : v40;
            } else {
                break;
            }
        }
        v42 = atomic_add32((uint64_t)&v36->f0x10_32, 1);
        v43 = v36->f0x28_64 + v38;
        *(uint32_u *)v43 = *(uint32_u *)v43 | v36->f0x30_32;
        v44 = (void *)v36->f0x0_64;
        if (v44 == NULL) {
            __trap("bp");
        }
        v35 = ((char *)(v44)) + v36->f0x8_32 * (uint32_t)v37;
        if (v36->f0x18_64 != 0) {
            sub_14004c030(v36, v35);
        }
        ((struct class_14666dac0 *)((struct class_14666dac0 *)v35))->ctor(0);
    } else {
        if (!((v15 >> 11) & 1)) {
            if ((v15 >> 10) & 1) {
                v45 = (struct s_142970ad0_44 *)sub_144dd7510(v14);
                if (v45 == NULL) {
                    v45 = (struct s_142970ad0_44 *)sub_1409df570(a1, 1, 1);
                    if (v45 == NULL) goto L_b67;
                }
                v46 = v45->f0xfa_8;
                if (v46 > 14 || !(((uint32_t)0x718d >> ((uint32_t)v46 & 0x1f)) & 1)) {
                    v47 = a1->f0x9c_32;
                    goto L_b18;
                }
            L_b67:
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
                if (v56 == NULL) {
                    __trap("bp");
                }
                v35 = ((char *)(v56)) + v48->f0x8_32 * (uint32_t)v49;
                if (v48->f0x18_64 != 0) {
                    sub_14004c030(v48, v35);
                }
                ((struct class_1466716f0 *)((struct class_1466716f0 *)v35))->ctor(0);
                return v35;
            }
            if ((v15 >> 8) & 1) {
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
                if (v65 == NULL) {
                    __trap("bp");
                }
                v35 = ((char *)(v65)) + v57->f0x8_32 * (uint32_t)v58;
                if (v57->f0x18_64 != 0) {
                    sub_14004c030(v57, v35);
                }
                ((struct class_1466712d0 *)((struct class_1466712d0 *)v35))->ctor();
                return v35;
            }
            v47 = v14;
        L_b18:
            v66 = (struct s_144f02e30_0 *)sub_144f02de0(v47);
            if (v66 != NULL) {
                v67 = (struct s_142970ad0_36 *)sub_144f02e30(v66, 0);
                if (v67 != NULL) {
                    v68 = (struct s_144fb8950_0 *)sub_144fab120(v47);
                    if (v68 != NULL) {
                        if ((uint8_t)sub_144eadaa0(v68) != 0) goto L_b26;
                        if ((uint8_t)sub_144fb8930(v68) != 0) goto L_b26;
                    }
                    v69 = v67->f0xe80_32;
                    if ((uint8_t)sub_144e23ca0(v69, a1) == 0) {
                        if (sub_144f3a220(v69) != 0 && *(uint32_u *)(v67->f0x1250_64 + 1152) != 13) {
                            v70 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                            v71 = v70->f0x20_64;
                            for (;;) {
                                if ((uint32_t)v71 == 0x1fffe) {
                                    __trap("bp");
                                }
                                v72 = (uint64_t)(uint32_t)v71 << 2;
                                v73 = (*(uint32_u *)(v70->f0x28_64 + v72) & 0x1ffff) | (v71 & 0xffffffff00000000);
                                v74 = atomic_cas64((uint64_t)&v70->f0x20_64, v71, v73);
                                v75 = v71 == v74;
                                if (v71 != v74) {
                                    v71 = v75 ? v71 : v74;
                                } else {
                                    break;
                                }
                            }
                            v76 = atomic_add32((uint64_t)&v70->f0x10_32, 1);
                            v77 = v70->f0x28_64 + v72;
                            *(uint32_u *)v77 = *(uint32_u *)v77 | v70->f0x30_32;
                            v78 = (void *)v70->f0x0_64;
                            if (v78 == NULL) {
                                __trap("bp");
                            }
                            v35 = ((char *)(v78)) + v70->f0x8_32 * (uint32_t)v71;
                            if (v70->f0x18_64 != 0) {
                                sub_14004c030(v70, v35);
                            }
                            ((struct class_1466d8180 *)((struct class_1466d8180 *)v35))->ctor(v67, sub_144f3a220(v67->f0xe80_32), 0);
                            return v35;
                        }
                    }
                }
            }
        L_b26:
            v79 = a2 == NULL;
            if (!v79 && (*(uint8_t *)a2 & 1) != 0) {
                if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
                    v80 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    v81 = v80->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v81 == 0x1fffe) {
                            __trap("bp");
                        }
                        v82 = (uint64_t)(uint32_t)v81 << 2;
                        v83 = (*(uint32_u *)(v80->f0x28_64 + v82) & 0x1ffff) | (v81 & 0xffffffff00000000);
                        v84 = atomic_cas64((uint64_t)&v80->f0x20_64, v81, v83);
                        v85 = v81 == v84;
                        if (v81 != v84) {
                            v81 = v85 ? v81 : v84;
                        } else {
                            break;
                        }
                    }
                    v86 = atomic_add32((uint64_t)&v80->f0x10_32, 1);
                    v87 = v80->f0x28_64 + v82;
                    *(uint32_u *)v87 = *(uint32_u *)v87 | v80->f0x30_32;
                    v88 = (void *)v80->f0x0_64;
                    if (v88 == NULL) {
                        __trap("bp");
                    }
                    v35 = ((char *)(v88)) + v80->f0x8_32 * (uint32_t)v81;
                    if (v80->f0x18_64 != 0) {
                        sub_14004c030(v80, v35);
                    }
                    ((struct class_146518bc0 *)((struct class_146518bc0 *)v35))->ctor(0.0);
                    return v35;
                }
            }
            v89 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v90 = v89->f0x20_64;
            for (;;) {
                if ((uint32_t)v90 == 0x1fffe) break;
                v91 = (uint64_t)(uint32_t)v90 << 2;
                v92 = (*(uint32_u *)(v89->f0x28_64 + v91) & 0x1ffff) | (v90 & 0xffffffff00000000);
                v93 = atomic_cas64((uint64_t)&v89->f0x20_64, v90, v92);
                v94 = v90 == v93;
                if (v90 == v93) {
                    v95 = atomic_add32((uint64_t)&v89->f0x10_32, 1);
                    v96 = v89->f0x28_64 + v91;
                    *(uint32_u *)v96 = *(uint32_u *)v96 | v89->f0x30_32;
                    v97 = (void *)v89->f0x0_64;
                    if (v97 == NULL) break;
                    v35 = ((char *)(v97)) + v89->f0x8_32 * (uint32_t)v90;
                    if (v89->f0x18_64 != 0) {
                        sub_14004c030(v89, v35);
                    }
                    *(uint128_u *)local_38 = 0;
                    ((struct class_146519000 *)((struct class_146519000 *)v35))->ctor(0, 0, 0, *(uint64_u *)local_38, __unset(stack_30));
                    if (v79) {
                        v98 = 0;
                    } else {
                        v98 = *(uint8_t *)a2 & 1;
                    }
                    v99 = ((char *)(v35)) + 1632;
                    if (*(uint8_t *)v99 == v98) {
                        return v35;
                    }
                    *(uint8_t *)v99 = v98;
                    return v35;
                }
                v90 = v94 ? v90 : v93;
            }
            __trap("bp");
        }
        v100 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v101 = v100->f0x20_64;
        for (;;) {
            if ((uint32_t)v101 == 0x1fffe) {
                __trap("bp");
            }
            v102 = (uint64_t)(uint32_t)v101 << 2;
            v103 = (*(uint32_u *)(v100->f0x28_64 + v102) & 0x1ffff) | (v101 & 0xffffffff00000000);
            v104 = atomic_cas64((uint64_t)&v100->f0x20_64, v101, v103);
            v105 = v101 == v104;
            if (v101 != v104) {
                v101 = v105 ? v101 : v104;
            } else {
                break;
            }
        }
        v106 = atomic_add32((uint64_t)&v100->f0x10_32, 1);
        v107 = v100->f0x28_64 + v102;
        *(uint32_u *)v107 = *(uint32_u *)v107 | v100->f0x30_32;
        v108 = (void *)v100->f0x0_64;
        if (v108 == NULL) {
            __trap("bp");
        }
        v35 = ((char *)(v108)) + v100->f0x8_32 * (uint32_t)v101;
        if (v100->f0x18_64 != 0) {
            sub_14004c030(v100, v35);
        }
        ((struct class_14666dee0 *)((struct class_14666dee0 *)v35))->ctor(0);
    }
    return v35;
}
