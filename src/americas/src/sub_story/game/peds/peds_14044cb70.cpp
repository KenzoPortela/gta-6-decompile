#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a71f30.h"
#include "americas/src/sub_story/game/renderer/renderer_140a72420.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/network/network_141a53340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf4540.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd9bc0.h"
#include "americas/src/sub_story/game/peds/peds_142970ad0.h"
#include "americas/src/sub_story/game/peds/peds_142db3cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1436003b0.h"
#include "americas/src/sub_story/game/peds/peds_1446fb300.h"
#include "americas/src/sub_story/game/peds/peds_144700300.h"
#include "americas/src/sub_story/game/peds/peds_14471cff0.h"
#include "americas/src/sub_story/game/peds/peds_144ae6e90.h"
#include "americas/src/sub_story/game/task/ai_144b38450.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/system/system_14501ee50.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"

void *sub_14044cb70(struct s_14044cb70_0 *a1)
{
    void *v1, *v17, *v18, *v20, *v29, *v43, *v52, *v67, *v77, *v96, *v108;
    uint32_t v2, v15, v27, v41, v50, v57, v59, v65, v75, v85, v94, v106;
    uint64_t v3, v10, v11, v12, v13, v16, v22, v23, v24, v25, v28, v36, v37, v38, v39, v42, v45, v46,
        v47, v48, v51, v53, v55, v60, v61, v62, v63, v66, v70, v71, v72, v73, v76, v79, v80, v81, v82,
        v83, v86, v87, v89, v90, v91, v92, v95, v97, v98, v99, v100, v102, v103, v104, v107;
    struct s_14044cb70_32 *v4;
    struct s_140a71f30_1 *v5;
    uint8_t v6;
    bool v7, v8, v14, v19, v26, v33, v40, v49, v64, v68, v74, v84, v93, v101, v105;
    struct s_14044cb70_35 *v9;
    struct s_14044cb70_38 *v21;
    struct s_144f02e30_0 *v30;
    struct s_14044cb70_34 *v31, *v54, *v56;
    struct s_14044cb70_36 *v32;
    uint16_t v34;
    struct s_14044cb70_40 *v35;
    struct s_14044cb70_41 *v44;
    struct s_14044cb70_43 *v58;
    struct s_14044cb70_42 *v69;
    struct s_14044cb70_37 *v78;
    struct s_14044cb70_39 *v88;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(((char *)(v1)) + 156);
    if ((uint8_t)sub_141fd9bc0(((struct class_1463e5de0 *)(*(uint64_u *)(((char *)(v1)) + 32))), v2) != 0) {
        return ((void *)(sub_142db3cc0(a1, __noarg)));
    }
    v3 = sub_144ef6280(v2);
    v4 = (struct s_14044cb70_32 *)sub_144dd7540(v2);
    v5 = (struct s_140a71f30_1 *)sub_144dd7510(v2);
    v6 = *(uint8_t *)(sub_144e59150(v2) + 43);
    v7 = (v6 & 2) == 0;
    v8 = ((v7 | v6) & 1) == 0;
    if (!v8) {
        if ((uint8_t)sub_144e725b0(v2) != 0) {
            if ((uint8_t)sub_1436003b0(v2, 1) == 0) {
                v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v10 = v9->f0x20_64;
                for (;;) {
                    if ((uint32_t)v10 == 0x1fffe) {
                        __trap("bp");
                    }
                    v11 = (uint64_t)(uint32_t)v10 << 2;
                    v12 = (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000);
                    v13 = atomic_cas64((uint64_t)&v9->f0x20_64, v10, v12);
                    v14 = v10 == v13;
                    if (v10 != v13) {
                        v10 = v14 ? v10 : v13;
                    } else {
                        break;
                    }
                }
                v15 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
                v16 = v9->f0x28_64 + v11;
                *(uint32_u *)v16 = *(uint32_u *)v16 | v9->f0x30_32;
                v17 = (void *)v9->f0x0_64;
                if (v17 == NULL) {
                    __trap("bp");
                }
                v18 = ((char *)(v17)) + v9->f0x8_32 * (uint32_t)v10;
                if (v9->f0x18_64 != 0) {
                    sub_14004c030(v9, v18);
                }
                ((struct class_1466d3810 *)((struct class_1466d3810 *)v18))->ctor(0);
                return v18;
            }
        }
    }
    if (v5 != NULL && (v4->f0x12_8 & 0x20) == 0) {
        return sub_140a71f30(a1, v5);
    }
    v19 = v4 == NULL;
    if (!v19 && !v7 && (v6 & 1) == 0 && (v4->f0x11_8 & 8) != 0 && v4->f0x8e8_64 != 0) {
        return class_146667590__vf4();
    }
    if (v8) {
        v20 = (void *)sub_14501ee50(a1);
        if (v20 != NULL) {
            return ((void *)(VCALL(v20, 139)(v20, 0)));
        }
        v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v22 = v21->f0x20_64;
        for (;;) {
            if ((uint32_t)v22 == 0x1fffe) {
                __trap("bp");
            }
            v23 = (uint64_t)(uint32_t)v22 << 2;
            v24 = (*(uint32_u *)(v21->f0x28_64 + v23) & 0x1ffff) | (v22 & 0xffffffff00000000);
            v25 = atomic_cas64((uint64_t)&v21->f0x20_64, v22, v24);
            v26 = v22 == v25;
            if (v22 != v25) {
                v22 = v26 ? v22 : v25;
            } else {
                break;
            }
        }
        v27 = atomic_add32((uint64_t)&v21->f0x10_32, 1);
        v28 = v21->f0x28_64 + v23;
        *(uint32_u *)v28 = *(uint32_u *)v28 | v21->f0x30_32;
        v29 = (void *)v21->f0x0_64;
        if (v29 == NULL) {
            __trap("bp");
        }
        v18 = ((char *)(v29)) + v21->f0x8_32 * (uint32_t)v22;
        if (v21->f0x18_64 != 0) {
            sub_14004c030(v21, v18);
        }
        ((struct class_146517f10 *)((struct class_146517f10 *)v18))->ctor(0);
        return v18;
    }
    v30 = (struct s_144f02e30_0 *)sub_144f02de0(v2);
    if (v30 == NULL) {
        v31 = NULL;
    } else {
        v31 = (struct s_14044cb70_34 *)sub_144f02e30(v30, 0);
    }
    v32 = (struct s_14044cb70_36 *)sub_144e59150(v2);
    if ((uint32_t)sub_144e23950(v2) != 6) {
        v33 = v31 == NULL;
        if (!v33) {
            v34 = v32->f0x3c_32;
            if ((v34 >> 8) & 1 && (*(uint32_u *)(((char *)(v1)) + 232) & 0x380000) != 0x180000) {
                v35 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v36 = v35->f0x20_64;
                for (;;) {
                    if ((uint32_t)v36 == 0x1fffe) {
                        __trap("bp");
                    }
                    v37 = (uint64_t)(uint32_t)v36 << 2;
                    v38 = (*(uint32_u *)(v35->f0x28_64 + v37) & 0x1ffff) | (v36 & 0xffffffff00000000);
                    v39 = atomic_cas64((uint64_t)&v35->f0x20_64, v36, v38);
                    v40 = v36 == v39;
                    if (v36 != v39) {
                        v36 = v40 ? v36 : v39;
                    } else {
                        break;
                    }
                }
                v41 = atomic_add32((uint64_t)&v35->f0x10_32, 1);
                v42 = v35->f0x28_64 + v37;
                *(uint32_u *)v42 = *(uint32_u *)v42 | v35->f0x30_32;
                v43 = (void *)v35->f0x0_64;
                if (v43 == NULL) {
                    __trap("bp");
                }
                v18 = ((char *)(v43)) + v35->f0x8_32 * (uint32_t)v36;
                if (v35->f0x18_64 != 0) {
                    sub_14004c030(v35, v18);
                }
                ((struct class_1466712d0 *)((struct class_1466712d0 *)v18))->ctor();
                return v18;
            }
            if ((v34 >> 9) & 1 && (*(uint32_u *)(((char *)(v1)) + 232) & 0x380000) != 0x180000) {
                v44 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v45 = v44->f0x20_64;
                for (;;) {
                    if ((uint32_t)v45 == 0x1fffe) {
                        __trap("bp");
                    }
                    v46 = (uint64_t)(uint32_t)v45 << 2;
                    v47 = (*(uint32_u *)(v44->f0x28_64 + v46) & 0x1ffff) | (v45 & 0xffffffff00000000);
                    v48 = atomic_cas64((uint64_t)&v44->f0x20_64, v45, v47);
                    v49 = v45 == v48;
                    if (v45 != v48) {
                        v45 = v49 ? v45 : v48;
                    } else {
                        break;
                    }
                }
                v50 = atomic_add32((uint64_t)&v44->f0x10_32, 1);
                v51 = v44->f0x28_64 + v46;
                *(uint32_u *)v51 = *(uint32_u *)v51 | v44->f0x30_32;
                v52 = (void *)v44->f0x0_64;
                if (v52 == NULL) {
                    __trap("bp");
                }
                v18 = ((char *)(v52)) + v44->f0x8_32 * (uint32_t)v45;
                if (v44->f0x18_64 != 0) {
                    sub_14004c030(v44, v18);
                }
                ((struct class_14666dac0 *)((struct class_14666dac0 *)v18))->ctor(0);
                return v18;
            }
        }
        if ((*(uint32_u *)(((char *)(v1)) + 232) & 0x380000) == 0x180000) {
            if (v3 != 0) {
                if ((*(uint8_t *)(v3 + 36) & 0x10) != 0 || (*(uint8_t *)(v3 + 176) & 0x10) != 0) goto L_b63;
            }
            v53 = sub_144eb3780(v2);
            if (v53 != 0) {
                if (sub_144eb37f0(((void *)(v53 + 64))) != 0) {
                    if (v19) goto L_b63;
                    if ((uint8_t)sub_1450b04f0(((struct s_1402ee3f0_37 *)(v4))) == 0) goto L_b63;
                }
            }
            v54 = ((struct s_14044cb70_34 *)(((char *)((void *)v31)) + 32));
            v55 = ((uint64_t)(sub_140916320(v1, v31, 0)));
            v56 = v33 ? v31 : v54;
            if (!v33) {
                v57 = v31->f0xe80_32;
                if (sub_144f3a220(v57) != 0) {
                    if ((uint8_t)sub_144e23ca0(v57, v1) == 0) {
                        if (v55 == 0) {
                            v58 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                            v59 = v31->f0x1260_32;
                            v60 = v58->f0x20_64;
                            for (;;) {
                                if ((uint32_t)v60 == 0x1fffe) {
                                    __trap("bp");
                                }
                                v61 = (uint64_t)(uint32_t)v60 << 2;
                                v62 = (*(uint32_u *)(v58->f0x28_64 + v61) & 0x1ffff) | (v60 & 0xffffffff00000000);
                                v63 = atomic_cas64((uint64_t)&v58->f0x20_64, v60, v62);
                                v64 = v60 == v63;
                                if (v60 != v63) {
                                    v60 = v64 ? v60 : v63;
                                } else {
                                    break;
                                }
                            }
                            v65 = atomic_add32((uint64_t)&v58->f0x10_32, 1);
                            v66 = v58->f0x28_64 + v61;
                            *(uint32_u *)v66 = *(uint32_u *)v66 | v58->f0x30_32;
                            v67 = (void *)v58->f0x0_64;
                            if (v67 == NULL) {
                                __trap("bp");
                            }
                            v18 = ((char *)(v67)) + v58->f0x8_32 * (uint32_t)v60;
                            if (v58->f0x18_64 != 0) {
                                sub_14004c030(v58, v18);
                            }
                            v68 = v59 - 1 < 5;
                            ((struct class_1466d8180 *)((struct class_1466d8180 *)v18))->ctor(v31, sub_144f3a220(v56->f0xe60_32), v68);
                            return v18;
                        }
                        v69 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v70 = v69->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v70 == 0x1fffe) {
                                __trap("bp");
                            }
                            v71 = (uint64_t)(uint32_t)v70 << 2;
                            v72 = (*(uint32_u *)(v69->f0x28_64 + v71) & 0x1ffff) | (v70 & 0xffffffff00000000);
                            v73 = atomic_cas64((uint64_t)&v69->f0x20_64, v70, v72);
                            v74 = v70 == v73;
                            if (v70 != v73) {
                                v70 = v74 ? v70 : v73;
                            } else {
                                break;
                            }
                        }
                        v75 = atomic_add32((uint64_t)&v69->f0x10_32, 1);
                        v76 = v69->f0x28_64 + v71;
                        *(uint32_u *)v76 = *(uint32_u *)v76 | v69->f0x30_32;
                        v77 = (void *)v69->f0x0_64;
                        if (v77 == NULL) {
                            __trap("bp");
                        }
                        v18 = ((char *)(v77)) + v69->f0x8_32 * (uint32_t)v70;
                        if (v69->f0x18_64 != 0) {
                            sub_14004c030(v69, v18);
                        }
                        ((struct class_1466d89c0 *)((struct class_1466d89c0 *)v18))->ctor();
                        return v18;
                    }
                }
            }
            v78 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v79 = v78->f0x20_64;
            for (;;) {
                if ((uint32_t)v79 == 0x1fffe) {
                    __trap("bp");
                }
                v80 = (uint32_t)v79;
                v81 = v80 << 2;
                v82 = (*(uint32_u *)(v78->f0x28_64 + v81) & 0x1ffff) | (v79 & 0xffffffff00000000);
                v83 = atomic_cas64((uint64_t)&v78->f0x20_64, v79, v82);
                v84 = v79 == v83;
                if (v79 != v83) {
                    v79 = v84 ? v79 : v83;
                } else {
                    break;
                }
            }
            v85 = atomic_add32((uint64_t)&v78->f0x10_32, 1);
            v86 = v78->f0x28_64 + v81;
            *(uint32_u *)v86 = *(uint32_u *)v86 | v78->f0x30_32;
            goto L_b32;
        }
    L_b63:
        v87 = sub_144eb3780(v2);
        if (v87 != 0) {
            if (sub_144eb37f0(((void *)(v87 + 64))) != 0) {
                v88 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v89 = v88->f0x20_64;
                for (;;) {
                    if ((uint32_t)v89 == 0x1fffe) {
                        __trap("bp");
                    }
                    v90 = (uint64_t)(uint32_t)v89 << 2;
                    v91 = (*(uint32_u *)(v88->f0x28_64 + v90) & 0x1ffff) | (v89 & 0xffffffff00000000);
                    v92 = atomic_cas64((uint64_t)&v88->f0x20_64, v89, v91);
                    v93 = v89 == v92;
                    if (v89 != v92) {
                        v89 = v93 ? v89 : v92;
                    } else {
                        break;
                    }
                }
                v94 = atomic_add32((uint64_t)&v88->f0x10_32, 1);
                v95 = v88->f0x28_64 + v90;
                *(uint32_u *)v95 = *(uint32_u *)v95 | v88->f0x30_32;
                v96 = (void *)v88->f0x0_64;
                if (v96 == NULL) {
                    __trap("bp");
                }
                v18 = ((char *)(v96)) + v88->f0x8_32 * (uint32_t)v89;
                if (v88->f0x18_64 != 0) {
                    sub_14004c030(v88, v18);
                }
                ((struct class_146666c90 *)((struct class_146666c90 *)v18))->ctor();
                return v18;
            }
        }
        if (v3 == 0) {
            return sub_142970ad0(((struct s_1400016d0_33 *)(v1)), 0);
        }
        if ((*(uint8_t *)(v3 + 22) & 0x20) == 0 && (*(uint8_t *)(v3 + 162) & 0x20) == 0) {
            return sub_142970ad0(((struct s_1400016d0_33 *)(v1)), 0);
        }
        v78 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v97 = v78->f0x20_64;
        for (;;) {
            if ((uint32_t)v97 == 0x1fffe) {
                __trap("bp");
            }
            v98 = (uint32_t)v97;
            v99 = (*(uint32_u *)(v78->f0x28_64 + (v98 << 2)) & 0x1ffff) | (v97 & 0xffffffff00000000);
            v100 = atomic_cas64((uint64_t)&v78->f0x20_64, v97, v99);
            v101 = v97 == v100;
            v97 = v101 ? v97 : v100;
            if (v101) {
                v80 = v98;
                break;
            }
        }
    } else {
        v78 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v102 = v78->f0x20_64;
        for (;;) {
            if ((uint32_t)v102 == 0x1fffe) {
                __trap("bp");
            }
            v98 = (uint32_t)v102;
            v103 = (*(uint32_u *)(v78->f0x28_64 + (v98 << 2)) & 0x1ffff) | (v102 & 0xffffffff00000000);
            v104 = atomic_cas64((uint64_t)&v78->f0x20_64, v102, v103);
            v105 = v102 == v104;
            if (v102 != v104) {
                v102 = v105 ? v102 : v104;
            } else {
                v80 = v98;
                break;
            }
        }
    }
    v106 = atomic_add32((uint64_t)&v78->f0x10_32, 1);
    v107 = v78->f0x28_64 + (v98 << 2);
    *(uint32_u *)v107 = *(uint32_u *)v107 | v78->f0x30_32;
L_b32:
    v108 = (void *)v78->f0x0_64;
    if (v108 == NULL) {
        __trap("bp");
    }
    v18 = ((char *)(v108)) + v78->f0x8_32 * (uint32_t)v80;
    if (v78->f0x18_64 != 0) {
        sub_14004c030(v78, v18);
    }
    ((struct class_1463bbf80 *)((struct class_1463bbf80 *)v18))->ctor(0xffffffff, 0, 1, 1);
    return v18;
}
