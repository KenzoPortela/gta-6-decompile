#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1444dc850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/animation/animation_1403d5620.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/audio/audio_140632170.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141930a50.h"
#include "americas/src/sub_story/game/network/network_141a53340.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/vfx/vfx_141c87010.h"
#include "americas/src/sub_story/game/task/ai_1433bdb60.h"
#include "americas/src/sub_story/game/camera/camera_1433cfd50.h"
#include "americas/src/sub_story/game/camera/camera_1438cf680.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/physics/physics_145974990.h"
#include "americas/src/sub_story/game/peds/peds_145baf250.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"

void sub_1444dc850(uint64_t a1, uint64_t a2, uint32_t a3, int32_t a4, uint8_t a5, uint8_t a6, uint32_t a7, uint8_t a8, uint32_t a9, uint8_t a10, uint8_t a11)
{
    struct s_1444dc850_32 *v1;
    float v2;
    uint8_t v3, v4, v6, v7;
    uint32_t v5, v17, v21, v37, v42, v50, v62, v72, v79;
    struct s_1444dc850_33 *v8;
    uint64_t v9, v10, v11, v12, v13, v16, v19, v22, v26, v27, v32, v33, v34, v35, v38, v45, v46, v47,
        v48, v51, v55, v57, v58, v59, v60, v63, v67, v68, v69, v70, v73, v75, v76, v77, v80;
    uint128_t v14;
    struct s_1444dc850_34 *v15;
    struct s_1444dc850_35 *v18;
    uint16_t v20;
    struct s_1444dc850_36 *v23;
    int32_t v24;
    void *v25, *v30, *v39, *v41, *v52, *v54, *v64, *v65, *v74, *v81;
    bool v28, v36, v49, v61, v71, v78;
    struct s_1444dc850_37 *v29;
    struct s_1444dc850_38 *v31;
    struct class_1463fc300 *v40;
    struct s_1438cf680_0 *v43;
    struct s_1444dc850_42 *v44;
    struct class_1463fc780 *v53;
    struct s_1444dc850_40 *v56;
    struct s_1444dc850_41 *v66;
    uint8_t local_e8[16];
    uint8_t local_d8[8];
    uint8_t local_d0;
    uint8_t local_c8;
    uint8_t local_b1;
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;

    local_b0 = a1;
    local_b1 = a11;
    v1 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab5d000));
    v2 = as_f32(a9);
    v3 = a10;
    v4 = a8;
    v5 = a7;
    v6 = a6;
    v7 = a5;
    v8 = (struct s_1444dc850_33 *)sub_141930a50(v1->f0x0_32, ((void *)(v1->f0x8_64)), a2);
    if (v8 == NULL) {
        return;
    }
    v9 = (uint32_t)v6 << 6;
    v10 = v7 != 0 ? v9 : v9 + 256;
    v11 = a4 > -1 ? v10 : v10 + 2048;
    v12 = v4 == 0 ? v11 : v11 | 0x80000000;
    v13 = v3 == 0 ? v12 : v12 | 0x10000000000;
    v14 = *(uint128_u *)local_b0;
    if (v14 == 0) {
        v15 = NULL;
    } else {
        *(uint64_u *)local_a8 = v14;
        *(uint64_u *)&local_a8[8] = (uint64_t)(v14 >> 64);
        if ((uint64_t)v14 == 0) {
            v15 = NULL;
        } else {
            v15 = (struct s_1444dc850_34 *)sub_14526e340(((struct s_1404372d0_0 *)(local_a8)));
        }
    }
    if (v5 == 0) {
        v16 = sub_145baf250(v8, v15, local_a8, v7);
        if ((uint16_t)v16 == 0) {
            return;
        }
        v17 = v16;
    } else {
        v18 = ((struct s_1403d5620_0 *)(*(ptr_u *)&g_14ab83d78));
        v19 = sub_1403d5620(v18, v5, 0);
        if ((uint16_t)v19 == 0) {
            return;
        }
        v17 = v19;
        v20 = v8->f0x4c_16;
        v21 = v18->f0xc_32;
        v22 = v20 - v21;
        if (v20 >= v21) {
            if (v21 + v18->f0x9c_32 > v20) {
                v23 = ((struct s_14004cb50_0 *)(*(ptr_u *)(v18->f0xa0_64 + (v22 << 3))));
                v24 = v23->f0xc_32;
                if (v24 < 1) {
                    return;
                }
                v25 = (void *)v23->f0x10_64;
                v26 = ((int64_t)v24 << 3) + ((int64_t)v24 << 4);
                v27 = 0;
                for (;;) {
                    if (*(uint16_u *)(((char *)(v25)) + v27 + 12) == (uint16_t)v19) goto L_b15;
                    v27 = v27 + 24;
                    if (v26 == v27) {
                        return;
                    }
                }
            }
        }
        if (v20 != (uint16_t)v19) {
            return;
        }
    }
L_b15:
    v28 = v15 == NULL;
    if (!v28) {
        if ((uint8_t)sub_144e238f0(v15->f0x9c_32) != 0) {
            v17 = (uint32_t)((struct class_146400e18 *)(*(uint64_u *)&g_14ab83d78))->sub_140baed70(v17);
        }
    }
    v29 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
    v30 = (void *)sub_144f1ba00(v29->f0xc_32, ((void *)(v29->f0x10_64)), (uint16_t)v17);
    if (v30 == NULL) {
        return;
    }
    if ((uint8_t)sub_140bae7c0(v30) == 0) {
        return;
    }
    if ((uint8_t)sub_145974f20(v30) != 0) {
        v31 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v32 = v31->f0x20_64;
        for (;;) {
            if ((uint32_t)v32 == 0x1fffe) break;
            v33 = (uint64_t)(uint32_t)v32 << 2;
            v34 = (*(uint32_u *)(v31->f0x28_64 + v33) & 0x1ffff) | (v32 & 0xffffffff00000000);
            v35 = atomic_cas64((uint64_t)&v31->f0x20_64, v32, v34);
            v36 = v32 == v35;
            if (v32 == v35) {
                v37 = atomic_add32((uint64_t)&v31->f0x10_32, 1);
                v38 = v31->f0x28_64 + v33;
                *(uint32_u *)v38 = *(uint32_u *)v38 | v31->f0x30_32;
                v39 = (void *)v31->f0x0_64;
                if (v39 == NULL) break;
                v40 = ((struct class_1463fc300 *)(((char *)(v39)) + v31->f0x8_32 * (uint32_t)v32));
                if (v31->f0x18_64 != 0) {
                    sub_14004c030(v31, v40);
                }
                local_68 = 0;
                ((struct class_1463fc300 *)(v40))->ctor(v17, v13, v8, ((uint64_t)(&local_68)), 0, 0);
                if (a4 >= 1) {
                    ((struct class_1463fc300 *)(v40))->vf134((float)a4 * 0.001f, 1, 1);
                }
                v41 = ((char *)((void *)v40)) + 412;
                *(uint8_t *)v41 = *(uint8_t *)v41 | 8;
                if (a3 != 0) {
                    sub_141c87010(((struct s_140321750_0 *)(v40)), a3);
                }
                if (!(v2 >= 0.0f)) goto L_b35;
                *(float_u *)(((char *)((void *)v40)) + 2760) = v2;
                goto L_b35;
            }
            v32 = v36 ? v32 : v35;
        }
        __trap("bp");
    }
    v40 = NULL;
L_b35:
    if (!v28) {
        v42 = v15->f0x9c_32;
        if ((uint8_t)sub_144e238f0(v42) != 0) {
            v43 = (struct s_1438cf680_0 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v42) + 1616))), 16);
            if (v43 != NULL) {
                sub_1438cf680(v43, ((struct class_1463ca1c0 *)(v40))); return;
            }
            v44 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v45 = v44->f0x20_64;
            for (;;) {
                if ((uint32_t)v45 == 0x1fffe) break;
                v46 = (uint64_t)(uint32_t)v45 << 2;
                v47 = (*(uint32_u *)(v44->f0x28_64 + v46) & 0x1ffff) | (v45 & 0xffffffff00000000);
                v48 = atomic_cas64((uint64_t)&v44->f0x20_64, v45, v47);
                v49 = v45 == v48;
                if (v45 == v48) {
                    v50 = atomic_add32((uint64_t)&v44->f0x10_32, 1);
                    v51 = v44->f0x28_64 + v46;
                    *(uint32_u *)v51 = *(uint32_u *)v51 | v44->f0x30_32;
                    v52 = (void *)v44->f0x0_64;
                    if (v52 == NULL) break;
                    v53 = ((struct class_1463fc780 *)(((char *)(v52)) + v44->f0x8_32 * (uint32_t)v45));
                    if (v44->f0x18_64 != 0) {
                        sub_14004c030(v44, v53);
                    }
                    ((struct class_146517f10 *)((struct class_146517f10 *)v53))->ctor(((struct s_1400016d0_33 *)(v40)));
                    v54 = (void *)local_b0;
                    *(uint8_t *)(((char *)((void *)v53)) + 881) = 1;
                    local_78 = *(uint128_u *)v54;
                    local_c8 = 0;
                    local_d0 = 0;
                    *(uint8_t *)local_d8 = 0;
                    *(uint8_t *)&local_e8[8] = 0;
                    *(uint32_u *)local_e8 = 0;
                    v55 = (uint64_t)&local_78;
                    sub_141a5f680(((struct s_141322e40_0 *)(v55)), ((struct s_1400016d0_33 *)(v53)), 195, 0.0, *(uint64_u *)local_e8, __noarg, *(uint64_u *)local_d8, local_d0, local_c8);
                    return;
                }
                v45 = v49 ? v45 : v48;
            }
            __trap("bp");
        }
    }
    if (local_b1 != 0) {
        v56 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v57 = v56->f0x20_64;
        for (;;) {
            if ((uint32_t)v57 == 0x1fffe) break;
            v58 = (uint64_t)(uint32_t)v57 << 2;
            v59 = (*(uint32_u *)(v56->f0x28_64 + v58) & 0x1ffff) | (v57 & 0xffffffff00000000);
            v60 = atomic_cas64((uint64_t)&v56->f0x20_64, v57, v59);
            v61 = v57 == v60;
            if (v57 == v60) {
                v62 = atomic_add32((uint64_t)&v56->f0x10_32, 1);
                v63 = v56->f0x28_64 + v58;
                *(uint32_u *)v63 = *(uint32_u *)v63 | v56->f0x30_32;
                v64 = (void *)v56->f0x0_64;
                if (v64 == NULL) break;
                v53 = ((struct class_1463fc780 *)(((char *)(v64)) + v56->f0x8_32 * (uint32_t)v57));
                if (v56->f0x18_64 != 0) {
                    sub_14004c030(v56, v53);
                }
                *(uint128_u *)local_e8 = 0;
                ((struct class_146519000 *)((struct class_146519000 *)v53))->ctor(v40, v8, (uint16_t)v17, *(uint64_u *)local_e8, *(uint64_u *)&local_e8[8]);
                v65 = (void *)local_b0;
                v55 = (uint64_t)local_88;
                goto L_b63;
            }
            v57 = v61 ? v57 : v60;
        }
        __trap("bp");
    }
    v66 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v67 = v66->f0x20_64;
    if (v40 == NULL) {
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
        if (v74 == NULL) {
            __trap("bp");
        }
        v53 = ((struct class_1463fc780 *)(((char *)(v74)) + v66->f0x8_32 * (uint32_t)v67));
        if (v66->f0x18_64 != 0) {
            sub_14004c030(v66, v53);
        }
        ((struct class_1463fc780 *)(v53))->ctor_2(v8, (uint16_t)v17);
        v65 = (void *)local_b0;
        v55 = (uint64_t)local_98;
    } else {
        for (;;) {
            if ((uint32_t)v67 == 0x1fffe) {
                __trap("bp");
            }
            v75 = (uint64_t)(uint32_t)v67 << 2;
            v76 = (*(uint32_u *)(v66->f0x28_64 + v75) & 0x1ffff) | (v67 & 0xffffffff00000000);
            v77 = atomic_cas64((uint64_t)&v66->f0x20_64, v67, v76);
            v78 = v67 == v77;
            if (v67 != v77) {
                v67 = v78 ? v67 : v77;
            } else {
                break;
            }
        }
        v79 = atomic_add32((uint64_t)&v66->f0x10_32, 1);
        v80 = v66->f0x28_64 + v75;
        *(uint32_u *)v80 = *(uint32_u *)v80 | v66->f0x30_32;
        v81 = (void *)v66->f0x0_64;
        if (v81 == NULL) {
            __trap("bp");
        }
        v53 = ((struct class_1463fc780 *)(((char *)(v81)) + v66->f0x8_32 * (uint32_t)v67));
        if (v66->f0x18_64 != 0) {
            sub_14004c030(v66, v53);
        }
        ((struct class_1463fc780 *)(v53))->ctor(((struct class_1463ca1c0 *)(v40)));
        v65 = (void *)local_b0;
        v55 = (uint64_t)local_98;
    }
L_b63:
    *(uint128_t *)v55 = *(uint128_u *)v65;
    *(uint32_u *)local_e8 = 0;
    local_c8 = 0;
    local_d0 = 0;
    *(uint8_t *)local_d8 = 0;
    *(uint8_t *)&local_e8[8] = 0;
    sub_141a5f680(((struct s_141322e40_0 *)(v55)), ((struct s_1400016d0_33 *)(v53)), 195, 0.0, *(uint64_u *)local_e8, __noarg, *(uint64_u *)local_d8, local_d0, local_c8);
    return;
}
