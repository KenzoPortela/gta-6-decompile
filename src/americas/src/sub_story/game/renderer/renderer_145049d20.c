#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145049d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/script/script_140194480.h"
#include "americas/src/sub_story/game/script/script_1401944e0.h"
#include "americas/src/sub_story/game/script/script_140194570.h"
#include "americas/src/sub_story/game/script/script_1401945a0.h"
#include "americas/src/sub_story/game/network/network_1401945d0.h"
#include "americas/src/sub_story/game/script/script_1401945e0.h"
#include "americas/src/sub_story/game/script/script_140194660.h"
#include "americas/src/sub_story/game/script/script_140194720.h"
#include "americas/src/sub_story/game/script/script_140194750.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/stats/stats_140467ab0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/camera/camera_1407ecfb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140900fb0.h"
#include "americas/src/sub_story/game/network/network_140d561d0.h"
#include "americas/src/sub_story/game/vfx/vfx_140efbab0.h"
#include "americas/src/sub_story/game/scene/scene_14132b430.h"
#include "americas/src/sub_story/game/network/network_141b83610.h"
#include "americas/src/sub_story/game/control/control_1433fd060.h"
#include "americas/src/sub_story/game/scene/scene_144131270.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd3030.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144fe4780.h"
#include "americas/src/sub_story/game/scene/scene_145007090.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c180.h"
#include "americas/src/sub_story/game/script/script_14506cc20.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/audio/audio_145232b40.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/control/control_145352350.h"

int8_t sub_145049d20(struct s_145049d20_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint32_t a5, uint16_t a6, uint64_t a7, uint64_t a8)
{
    uint32_t v1;
    uint64_t v2, v3, v6, v9, v10, v14, v19;
    struct s_145049d20_32 *v4;
    bool v5, v17;
    uint128_t v7;
    uint16_t v8;
    uint8_t v11;
    struct s_145049d20_33 *v12;
    struct s_1401947f0_0 *v13;
    void *v15;
    struct s_145049d20_0 *v16, *v18;
    uint64_t local_88;
    uint64_t local_80;
    uint16_t local_78;
    uint64_t local_68;
    uint32_t local_5c;

    v1 = a5;
    v2 = a3;
    v3 = *(uint64_u *)(a1->f0x0_64 + 352);
    if (__builtin_expect(!!(v3 != (uint64_t)class_1462e68f0__vf44), 0)) {
        v4 = (struct s_145049d20_32 *)((fn_t)v3)(a1);
    } else {
        v4 = (struct s_145049d20_32 *)class_1462e68f0__vf44((struct class_1462e68f0 *)a1);
    }
    local_5c = v1;
    v5 = v4 == NULL;
    if (__builtin_expect(!!(!v5), 1)) {
        v6 = sub_145049f10(v4, a2, &local_5c);
        if ((uint8_t)v6 != 0) {
            v7 = local_5c;
            *(uint32_u *)a4 = v7;
            return 1;
        }
    }
    v8 = a6;
    v9 = a8;
    v10 = a7;
    v11 = a1->f0x30_8;
    if (__builtin_expect(!!(v11 != 3), 0)) {
        if (v11 != 4) goto L_b22;
        v12 = (struct s_145049d20_33 *)sub_144eaa5c0(a1->f0x9c_32);
        if (v12 == NULL) {
            local_68 = 0;
        } else {
            v13 = (struct s_1401947f0_0 *)v12->f0x1f08_64;
            if (v13 == NULL) {
                local_68 = 0;
            } else {
                local_68 = (uint64_t)v13;
                v14 = sub_1401947f0(v13, a2, (uint8_t)a3, a4);
                if (__builtin_expect(!!((uint8_t)v14 != 0), 1)) {
                    return 1;
                }
                v15 = *(ptr_u *)(local_68 + 840);
                if (v15 == NULL) {
                    local_68 = 0;
                } else {
                    local_68 = VCALL(v15, 11)(v15);
                }
            }
        }
        v16 = (struct s_145049d20_0 *)sub_140194870(a1, a2, (uint8_t)a3, a4);
        v17 = (uint8_t)(uint64_t)v16 != 0;
        if (v17) {
            v18 = (struct s_145049d20_0 *)local_68;
        } else {
            v18 = (struct s_145049d20_0 *)local_68;
            if (v18 != NULL) {
            } else {
                v18 = (struct s_145049d20_0 *)sub_144fe4780(a1);
            }
        }
        if (((v18 == NULL) | (uint8_t)(uint64_t)v16) != 0) {
            if (!v17) goto L_b22;
            return 1;
        }
        local_78 = v8;
        local_80 = v9;
        local_88 = v10;
        a1 = v18;
    } else {
        local_78 = v8;
        local_80 = v9;
        local_88 = v10;
    }
    v19 = sub_14504adf0(a1, a2, v2, a4, local_88, local_80, local_78);
    if ((uint8_t)v19 != 0) {
        return 1;
    }
L_b22:
    *(uint32_u *)a4 = v1;
    if (v5) {
        return 0;
    }
    ((void (*)(FD_ANYARGS))sub_14506cc20)(v4->f0xa2_16, a2,   &v7,   &v6);
    *(uint32_u *)a4 = v7;
    return 1;
}

int32_t sub_145049f10(struct s_145049f10_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2, v3, v5, v6, v7;
    uint32_t v4;
    uint8_t local_68[36];
    uint8_t local_44[8];

    v1 = sub_145049fc0(a2, 1, a1->f0xa8_32, a3);
    if ((uint8_t)v1 != 0) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        *(uint64_u *)local_44 = 7;
        v3 = *(uint64_u *)(a1->f0x0_64 + 168);
        if (v3 != (uint64_t)class_1465fb190__vf21) {
            ((fn_t)v3)(a1, local_44);
        } else {
            class_1465fb190__vf21((struct class_1465fb190 *)a1, local_44);
        }
        v4 = *(uint32_u *)&local_44[4];
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v5 = (uint64_t)v4 - 1;
            v6 = 0;
            for (;;) {
                v2 = sub_145049fc0(a2, 0, *(uint32_u *)(local_68 + (v6 << 2) + 44), a3);
                v7 = v6 + 1;
                if (__builtin_expect(!!(((v5 == v6) | (uint8_t)v2) == 1), 0)) {
                    return v2;
                }
                v6 = v7;
            }
        }
        v2 = 0;
    }
    return v2;
}

int32_t sub_145049fc0(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_145049fc0_32 *v1;
    uint32_t v2;
    struct s_145049fc0_33 *v3;

    v1 = (struct s_145049fc0_32 *)sub_14504a020(a2, a3);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = v1->f0x8_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(ptr_u *)(v1->f0x0_64 + ((uint64_t)(a1 % v2) << 3));
    if (v3 == NULL) {
        return 0;
    }
    while (v3->f0x0_32 != a1) {
        v3 = (struct s_145049fc0_33 *)v3->f0x8_64;
        if (v3 == NULL) {
            return 0;
        }
    }
    *(uint32_u *)a4 = v3->f0x4_32;
    return 1;
}

void *sub_14504a020(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;
    struct s_14504a020_32 *v3;

    v1 = (uint64_t)a1 * 24;
    v2 = *(uint32_u *)(g_14aa28378 + v1);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return NULL;
    }
    v3 = *(ptr_u *)(*(uint64_u *)(g_14aa28370 + v1) + ((uint64_t)(a2 % v2) << 3));
    if (v3 == NULL) {
        return NULL;
    }
    while (v3->f0x0_32 != a2) {
        v3 = (struct s_14504a020_32 *)v3->f0x20_64;
        if (v3 == NULL) {
            return NULL;
        }
    }
    return (void *)v3 + 8;
}

struct s_14504a100_0 *class_1465fb190__vf21(struct class_1465fb190 *self, struct s_14504a100_1 *a2)
{
    uint64_t v1;
    struct s_144dd9c90_0 *v2;
    struct s_14504a100_0 *v3;

    v1 = (uint64_t)self->vt->vf44__purecall;
    if (__builtin_expect(!!(v1 != (uint64_t)sub_14504c120 && v1 != (uint64_t)sub_14504c120), 0)) {
        if (__builtin_expect(!!(v1 != (uint64_t)class_1465fb960__vf44), 0)) {
            v2 = (struct s_144dd9c90_0 *)((fn_t)v1)(self, class_1465fb960__vf44);
        } else {
            v2 = (void *)self + 336;
        }
    } else {
        v2 = (void *)self + 304;
    }
    v3 = (struct s_14504a100_0 *)sub_144dd9c70(v2, 0x2d898a9);
    if (v3 == NULL) {
        return v3;
    }
    return sub_14504a100(v3, a2);
}

uint64_t sub_14504a100(struct s_14504a100_0 *a1, struct s_14504a100_1 *a2)
{
    uint64_t v1, v3, v7, v23, v24, v27, v28, v31, v32, v35, v36, v39, v40, v43, v44, v47, v48, v52, v53,
        v56, v57, v60, v61, v64, v65, v68, v69, v72, v73, v76, v77, v78, v83, v92;
    struct s_14504a100_33 *v2, *v79;
    uint32_t v4, v5, v8, v11, v12, v19, v21, v25, v29, v33, v37, v41, v45, v49, v54, v58, v62, v66, v70,
        v74, v81, v82, v84, v88, v89, v91;
    bool v6, v9, v14, v18, v85, v87, v90, v94;
    int64_t v10, v13, v15, v16, v17, v80, v86, v93;
    struct s_14504a100_34 *v20;
    int16_t v22, v26, v30, v34, v38, v42, v46, v51, v55, v59, v63, v67, v71, v75;
    struct s_14504a100_35 *v50;
    uint64_t local_48;

    v1 = a1->f0x90_64;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v2->f0x1440_8 = 1;
        v3 = sub_1400063f0();
        v2->f0x1438_64 = v3;
    } else {
        v3 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v3 != v1) {
        v4 = a1->f0x78_32;
        for (;;) {
        continue_b6:
            if (__builtin_expect(!!((v4 & 0x1ff0000) == 0), 1)) {
                v5 = atomic_cas32((uint64_t)&a1->f0x78_32, v4, v4 + 1);
                v6 = v4 == v5;
                if (v6) break;
                v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
            } else {
                v7 = v4;
                v8 = atomic_cas32((uint64_t)&a1->f0x78_32, v4, v4 + 256);
                v9 = v4 == v8;
                if (v4 != v8) {
                    v4 = v9 ? v7 : (uint64_t)v8;
                    continue;
                }
                v10 = a1->f0x80_64;
                v11 = ((uint32_t)a1->f0x80_64 >> 7) & 0xffffff;
                v12 = v11;
                while (v12 != 0) {
                    if (v10 < 4294967296) {
                        pause();
                        v10 = a1->f0x80_64;
                    } else {
                        v13 = atomic_cas64((uint64_t)&a1->f0x80_64, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                        v14 = v10 == v13;
                        v15 = v14 ? v10 : v13;
                        if (v10 == v15) {
                            v4 = v7;
                            goto continue_b6;
                        }
                        v10 = v15;
                    }
                    v12 = v12 - 1;
                }
                v16 = a1->f0x80_64;
                do {
                    local_48 = v16;
                    for (; v16 <= 4294967295; v16 = local_48) {
                        if ((uint8_t)sub_140006180((void *)a1 + 128, 1, &local_48) != 0) {
                            v4 = v7;
                            goto continue_b6;
                        }
                    }
                    v17 = atomic_cas64((uint64_t)&a1->f0x80_64, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                    v18 = v16 == v17;
                    v16 = v18 ? v16 : v17;
                } while (local_48 != (uint64_t)v16);
                v4 = v7;
            }
        }
    }
    v19 = a2->f0x4_32;
    v20 = (struct s_14504a100_34 *)a1->f0x68_64;
    if (v20 == NULL) {
        v21 = v19;
    } else {
        v22 = v20->f0x34c_16;
        if (v22 != -1) {
            v23 = (uint64_t)v19 << 2;
            if (v19 != 0) {
                v24 = 0;
                for (;;) {
                    if (*(uint32_u *)((void *)a2 + v24 + 8) == (uint32_t)v22) {
                        v21 = v19;
                        goto L_b23;
                    }
                    v24 = v24 + 4;
                    if (v23 == v24) break;
                }
            }
            v25 = v19 + 1;
            a2->f0x4_32 = v25;
            *(uint32_u *)((void *)a2 + v23 + 8) = v22;
            v21 = v25;
        } else {
            v21 = v19;
        }
    L_b23:
        v26 = v20->f0x374_16;
        if (v26 != -1) {
            v27 = (uint64_t)v21 << 2;
            if (v21 != 0) {
                v28 = 0;
                for (;;) {
                    if (*(uint32_u *)((void *)a2 + v28 + 8) == (uint32_t)v26) goto L_b24;
                    v28 = v28 + 4;
                    if (v27 == v28) break;
                }
            }
            v29 = v21 + 1;
            a2->f0x4_32 = v29;
            *(uint32_u *)((void *)a2 + v27 + 8) = v26;
            v21 = v29;
        }
    L_b24:
        v30 = v20->f0x39c_16;
        if (v30 != -1) {
            v31 = (uint64_t)v21 << 2;
            if (v21 != 0) {
                v32 = 0;
                for (;;) {
                    if (*(uint32_u *)((void *)a2 + v32 + 8) == (uint32_t)v30) goto L_b25;
                    v32 = v32 + 4;
                    if (v31 == v32) break;
                }
            }
            v33 = v21 + 1;
            a2->f0x4_32 = v33;
            *(uint32_u *)((void *)a2 + v31 + 8) = v30;
            v21 = v33;
        }
    L_b25:
        v34 = v20->f0x3c4_16;
        if (v34 != -1) {
            v35 = (uint64_t)v21 << 2;
            if (v21 != 0) {
                v36 = 0;
                for (;;) {
                    if (*(uint32_u *)((void *)a2 + v36 + 8) == (uint32_t)v34) goto L_b26;
                    v36 = v36 + 4;
                    if (v35 == v36) break;
                }
            }
            v37 = v21 + 1;
            a2->f0x4_32 = v37;
            *(uint32_u *)((void *)a2 + v35 + 8) = v34;
            v21 = v37;
        }
    L_b26:
        v38 = v20->f0x3ec_16;
        if (v38 != -1) {
            v39 = (uint64_t)v21 << 2;
            if (v21 != 0) {
                v40 = 0;
                for (;;) {
                    if (*(uint32_u *)((void *)a2 + v40 + 8) == (uint32_t)v38) goto L_b27;
                    v40 = v40 + 4;
                    if (v39 == v40) break;
                }
            }
            v41 = v21 + 1;
            a2->f0x4_32 = v41;
            *(uint32_u *)((void *)a2 + v39 + 8) = v38;
            v21 = v41;
        }
    L_b27:
        v42 = v20->f0x414_16;
        if (v42 != -1) {
            v43 = (uint64_t)v21 << 2;
            if (v21 != 0) {
                v44 = 0;
                for (;;) {
                    if (*(uint32_u *)((void *)a2 + v44 + 8) == (uint32_t)v42) goto L_b28;
                    v44 = v44 + 4;
                    if (v43 == v44) break;
                }
            }
            v45 = v21 + 1;
            a2->f0x4_32 = v45;
            *(uint32_u *)((void *)a2 + v43 + 8) = v42;
            v21 = v45;
        }
    L_b28:
        v46 = v20->f0x43c_16;
        if (v46 != -1) {
            v47 = (uint64_t)v21 << 2;
            if (v21 != 0) {
                v48 = 0;
                for (;;) {
                    if (*(uint32_u *)((void *)a2 + v48 + 8) == (uint32_t)v46) goto L_b29;
                    v48 = v48 + 4;
                    if (v47 == v48) break;
                }
            }
            v49 = v21 + 1;
            a2->f0x4_32 = v49;
            *(uint32_u *)((void *)a2 + v47 + 8) = v46;
            v21 = v49;
        }
    }
L_b29:
    v50 = (struct s_14504a100_35 *)a1->f0x70_64;
    if (v50 != NULL) {
        v51 = v50->f0x34c_16;
        if (v51 != -1) {
            v52 = (uint64_t)v21 << 2;
            if (v21 != 0) {
                v53 = 0;
                for (;;) {
                    if (*(uint32_u *)((void *)a2 + v53 + 8) == (uint32_t)v51) goto L_b31;
                    v53 = v53 + 4;
                    if (v52 == v53) break;
                }
            }
            v54 = v21 + 1;
            a2->f0x4_32 = v54;
            *(uint32_u *)((void *)a2 + v52 + 8) = v51;
            v21 = v54;
        }
    L_b31:
        v55 = v50->f0x374_16;
        if (v55 != -1) {
            v56 = (uint64_t)v21 << 2;
            if (v21 != 0) {
                v57 = 0;
                for (;;) {
                    if (*(uint32_u *)((void *)a2 + v57 + 8) == (uint32_t)v55) goto L_b32;
                    v57 = v57 + 4;
                    if (v56 == v57) break;
                }
            }
            v58 = v21 + 1;
            a2->f0x4_32 = v58;
            *(uint32_u *)((void *)a2 + v56 + 8) = v55;
            v21 = v58;
        }
    L_b32:
        v59 = v50->f0x39c_16;
        if (v59 != -1) {
            v60 = (uint64_t)v21 << 2;
            if (v21 != 0) {
                v61 = 0;
                for (;;) {
                    if (*(uint32_u *)((void *)a2 + v61 + 8) == (uint32_t)v59) goto L_b33;
                    v61 = v61 + 4;
                    if (v60 == v61) break;
                }
            }
            v62 = v21 + 1;
            a2->f0x4_32 = v62;
            *(uint32_u *)((void *)a2 + v60 + 8) = v59;
            v21 = v62;
        }
    L_b33:
        v63 = v50->f0x3c4_16;
        if (v63 != -1) {
            v64 = (uint64_t)v21 << 2;
            if (v21 != 0) {
                v65 = 0;
                for (;;) {
                    if (*(uint32_u *)((void *)a2 + v65 + 8) == (uint32_t)v63) goto L_b34;
                    v65 = v65 + 4;
                    if (v64 == v65) break;
                }
            }
            v66 = v21 + 1;
            a2->f0x4_32 = v66;
            *(uint32_u *)((void *)a2 + v64 + 8) = v63;
            v21 = v66;
        }
    L_b34:
        v67 = v50->f0x3ec_16;
        if (v67 != -1) {
            v68 = (uint64_t)v21 << 2;
            if (v21 != 0) {
                v69 = 0;
                for (;;) {
                    if (*(uint32_u *)((void *)a2 + v69 + 8) == (uint32_t)v67) goto L_b35;
                    v69 = v69 + 4;
                    if (v68 == v69) break;
                }
            }
            v70 = v21 + 1;
            a2->f0x4_32 = v70;
            *(uint32_u *)((void *)a2 + v68 + 8) = v67;
            v21 = v70;
        }
    L_b35:
        v71 = v50->f0x414_16;
        if (v71 != -1) {
            v72 = (uint64_t)v21 << 2;
            if (v21 != 0) {
                v73 = 0;
                for (;;) {
                    if (*(uint32_u *)((void *)a2 + v73 + 8) == (uint32_t)v71) goto L_b36;
                    v73 = v73 + 4;
                    if (v72 == v73) break;
                }
            }
            v74 = v21 + 1;
            a2->f0x4_32 = v74;
            *(uint32_u *)((void *)a2 + v72 + 8) = v71;
            v21 = v74;
        }
    L_b36:
        v75 = v50->f0x43c_16;
        if (v75 != -1) {
            v76 = (uint64_t)v21 << 2;
            if (v21 != 0) {
                v77 = 0;
                for (;;) {
                    if (*(uint32_u *)((void *)a2 + v77 + 8) == (uint32_t)v75) goto L_b37;
                    v77 = v77 + 4;
                    if (v76 == v77) break;
                }
            }
            a2->f0x4_32 = v21 + 1;
            *(uint32_u *)((void *)a2 + v76 + 8) = v75;
        }
    }
L_b37:
    v78 = a1->f0x90_64;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
        v79 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v79->f0x1440_8 = 1;
        v80 = sub_1400063f0();
        v79->f0x1438_64 = v80;
    } else {
        v80 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if ((uint64_t)v80 == v78) {
        return v80;
    }
    v81 = atomic_add32((uint64_t)&a1->f0x78_32, 0xffffffff);
    v82 = v81 - 1;
    if ((uint8_t)v82 != 0) {
        return v80;
    }
    if ((v82 & 0xff0000) != 0) {
        v83 = v82;
        for (;;) {
            if (((uint32_t)v83 & 0xff0000) == 0) {
                return v80;
            }
            v84 = atomic_cas32((uint64_t)&a1->f0x78_32, (uint32_t)v83, (uint32_t)(v83 - 0x10000));
            v85 = (uint32_t)v83 == v84;
            v80 = v85 ? (uint64_t)(uint32_t)v83 : (uint64_t)v84;
            if ((uint32_t)v83 != v84) {
                v83 = v80;
            } else {
                v80 = a1->f0x88_64;
                for (;;) {
                    local_48 = v80;
                    for (;;) {
                        if (v80 > -1) {
                            v86 = atomic_cas64((uint64_t)&a1->f0x88_64, (uint64_t)v80, (uint64_t)(v80 + 4294967296));
                            v87 = v80 == v86;
                            v80 = v87 ? v80 : v86;
                            if (local_48 == (uint64_t)v80) goto break_b141;
                            break;
                        }
                        v80 = sub_1400062d0((void *)a1 + 136, 1, &local_48);
                        if ((uint8_t)v80 != 0) goto break_b141;
                        v80 = local_48;
                    }
                }
            }
        break_b141:
            if (v85) {
                return v80;
            }
        }
    }
    if ((v82 & 0xff00) == 0) {
        return v80;
    }
    v88 = a1->f0x78_32;
    for (;;) {
        v89 = atomic_cas32((uint64_t)&a1->f0x78_32, v88, v88 & 0xffff00ff);
        v90 = v88 == v89;
        v80 = v90 ? (uint64_t)v88 : (uint64_t)v89;
        if (v88 != v89) {
            v88 = v80;
        } else {
            break;
        }
    }
    v91 = ((uint32_t)v80 >> 8) & 0xff;
    if (v91 == 0) {
        return v80;
    }
    v80 = a1->f0x80_64;
    v92 = (uint64_t)v91 << 32;
    local_48 = v80;
    for (;;) {
        if (v80 < 0) {
            v80 = sub_1400062d0((void *)a1 + 128, v91, &local_48);
            if ((uint8_t)v80 != 0) break;
            v80 = local_48;
        } else {
            v93 = atomic_cas64((uint64_t)&a1->f0x80_64, (uint64_t)v80, v80 + v92);
            v94 = v80 == v93;
            v80 = v94 ? v80 : v93;
            if (local_48 == (uint64_t)v80) break;
            local_48 = v80;
        }
    }
    return v80;
}

int16_t sub_14504a830(int32_t a1)
{
    uint16_t v1;

    v1 = 0xffff;
    if (a1 == 0) {
        return v1;
    }
    if (__builtin_expect(!!(a1 >= 503373592), 0)) {
        if (__builtin_expect(!!(a1 <= 725592404), 0)) {
            if (__builtin_expect(!!(a1 == 503373592), 0)) {
                return 0;
            }
            if (a1 == 537934897 || a1 == 695881403) {
                v1 = 7;
            }
            return v1;
        }
        if (__builtin_expect(!!(a1 <= 911114021), 1)) {
            if (a1 < 862184825) {
                if (__builtin_expect(!!(a1 == 725592405), 1)) {
                    return 4;
                }
                if (a1 == 857010754) {
                    return 2;
                }
                if (a1 != 858912215) {
                    return v1;
                }
                return 7;
            }
            if (a1 == 885341815) {
                return 10;
            }
            if (a1 == 862184825) {
                return 4;
            }
            return v1;
        }
        if (__builtin_expect(!!(a1 >= 1658968744), 1)) {
            if (a1 <= 1716472833) {
                if (a1 == 1658968744) {
                    return 0;
                }
                return v1;
            }
            if (a1 <= 1921461714) {
                if (a1 == 1716472834 || a1 == 1753370170) {
                    v1 = 7;
                }
                return v1;
            }
            if (a1 == 1921461715) {
                return 10;
            }
            if (__builtin_expect(!!(a1 == 1957030063), 1)) {
                return 7;
            }
            if (a1 == 2123544980) {
                return 0;
            }
            return v1;
        }
        if (a1 >= 1105581729) {
            if (a1 <= 1213239300) {
                if (a1 == 1105581729) {
                    return 4;
                }
                return v1;
            }
            if (a1 <= 1379657723) {
                if (a1 == 1213239301 || a1 == 1247285734) {
                    v1 = 7;
                }
                return v1;
            }
            if (a1 == 1379657724) {
                return 0;
            }
            if (a1 == 1594195302) {
                return 4;
            }
            return v1;
        }
        if (__builtin_expect(!!(a1 <= 985100596), 1)) {
            if (a1 <= 916153680) {
                if (a1 == 911114022) {
                    return 2;
                }
                if (a1 != 914679792) {
                    return v1;
                }
                return 7;
            }
            if (a1 == 916153681) {
                return 7;
            }
            if (a1 == 961558953) {
                return 4;
            }
            return v1;
        }
        if (a1 > 1053014838) {
            if (a1 == 1053014839 || a1 == 1054031883) {
                return 0;
            }
            if (a1 != 1061060065) {
                return v1;
            }
            return 7;
        }
        if (a1 == 985100597) {
            return 7;
        }
        if (a1 == 1032783474) {
            return 0;
        }
        return v1;
    }
    if (a1 >= 323921315) {
        if (__builtin_expect(!!(a1 <= 434253482), 1)) {
            if (a1 == 323921315) {
                return 0;
            }
            return v1;
        }
        if (a1 == 456543462) {
            return 0;
        }
        if (a1 == 434253483) {
            return 7;
        }
        if (a1 == 448053730) {
            return 0;
        }
        return v1;
    }
    if (a1 <= -1979642474) {
        if (a1 == -2127307239) {
            return 2;
        }
        if (a1 == -2116888386 || a1 == -2040296964) {
            v1 = 7;
        }
        return v1;
    }
    if (a1 >= -776131327) {
        if (__builtin_expect(!!(a1 < -230541489), 1)) {
            if (a1 <= -694540037) {
                if (__builtin_expect(!!(a1 == -776131327), 1)) {
                    return 2;
                }
                if (a1 == -769972748 || a1 == -760010872) {
                    v1 = 7;
                }
                return v1;
            }
            if (a1 <= -589385256) {
                if (a1 != -644731082 && a1 != -694540036 && a1 != -687001340) {
                    return v1;
                }
                return 7;
            }
            if (a1 < -529362000) {
                if (a1 == -589385255) {
                    return 7;
                }
                if (a1 == -581577360) {
                    return 4;
                }
                return v1;
            }
            if (a1 == -529362000) {
                return 4;
            }
            if (a1 == -510179816) {
                return 7;
            }
            if (a1 == -341048285) {
                return 4;
            }
            return v1;
        }
        if (a1 <= -142142694) {
            if (a1 == -230541489) {
                return 4;
            }
            if (a1 == -204117356 || a1 == -166893524) {
                v1 = 7;
            }
            return v1;
        }
        if (a1 >= 86508855) {
            if (a1 == 86943994) {
                return 4;
            }
            if (a1 == 86508855 || a1 == 144346144) {
                v1 = 7;
            }
            return v1;
        }
        if (a1 <= -77464652) {
            if (a1 == -99825948) {
                return 4;
            }
            if (a1 == -142142693) {
                return 0;
            }
            return v1;
        }
        if (a1 == -77464651) {
            return 4;
        }
        if (a1 == -63145418) {
            return 7;
        }
        if (a1 == 43374840) {
            return 4;
        }
        return v1;
    }
    if (__builtin_expect(!!(a1 > -1345440910), 0)) {
        if (a1 <= -1247777538) {
            if (a1 >= -1274431331) {
                if (a1 == -1274431331) {
                    return 4;
                }
                return v1;
            }
            if (a1 == -1345440909) {
                return 0;
            }
            if (a1 == -1322236452) {
                return 4;
            }
            if (a1 != -1285899645) {
                return v1;
            }
            return 7;
        }
        if (a1 <= -1001126801) {
            if (a1 == -1247777537 || a1 == -1121780632 || a1 == -1079607029) {
                v1 = 7;
            }
            return v1;
        }
        if (a1 > -932999976) {
            if (a1 == -932999975 || a1 == -888828377) {
                v1 = 7;
            }
            return v1;
        }
        if (a1 == -1001126800) {
            return 7;
        }
        if (a1 == -978451197) {
            return 0;
        }
        return v1;
    }
    if (__builtin_expect(!!(a1 >= -1521672858), 0)) {
        if (a1 == -1351644736) {
            return 2;
        }
        if (a1 == -1483791894 || a1 == -1521672858) {
            return 4;
        }
        return v1;
    }
    if (a1 <= -1901816095) {
        if (a1 == -1979642473 || a1 == -1957357363) {
            v1 = 7;
        }
        return v1;
    }
    if (__builtin_expect(!!(a1 <= -1744360126), 1)) {
        if (a1 == -1752543677) {
            return 0;
        }
        if (a1 == -1901816094 || a1 == -1773984229) {
            v1 = 7;
        }
        return v1;
    }
    if (a1 > -1718995658) {
        if (a1 == -1718995657 || a1 == -1533297341) {
            v1 = 7;
        }
        return v1;
    }
    if (a1 == -1744360125 || a1 == -1737905556) {
        v1 = 7;
    }
    return v1;
}

int32_t sub_14504adf0(struct s_14504adf0_0 *a1, int32_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint16_t a7)
{
    uint128_t xmm0;
    struct s_14504adf0_58 *v1;
    uint32_t v2, v15, v19, v26, v27, v31, v46, v67, v122, v125, v126, v131;
    uint128_t v3, v50, v52, v71, v73, v77, v113;
    struct s_14504adf0_0 *v4, *v138;
    struct s_14504adf0_59 *v5;
    struct s_14504adf0_47 *v6;
    uint64_t v7, v12, v14, v16, v22, v28, v32, v39, v42, v47, v51, v59, v61, v62, v68, v72, v88, v89,
        v91, v92, v99, v101, v105, v106, v114, v115, v121, v123, v130, v132;
    void *v8, *v17, *v20, *v23, *v29, *v33, *v37, *v40, *v43, *v55, *v58, *v64, *v79, *v81, *v82, *v87,
        *v90, *v95, *v97, *v102, *v103, *v107, *v110, *v116, *v133, *v134, *v136;
    float v9, v11, v18, v24, v30, v34, v36, v41, v44, v53, v54, v74, v75;
    uint32_t v10, v35, v120, v129;
    struct s_14027f120_0 *v13;
    struct s_140194660_0 *v21;
    bool v25, v60, v80, v96, v104;
    struct s_14504adf0_36 *v38;
    struct s_14504adf0_37 *v45;
    struct s_14504adf0_60 *v48;
    struct s_14504adf0_61 *v49;
    struct s_14504adf0_39 *v56;
    struct s_14504adf0_54 *v57;
    int16_t v63;
    struct s_14504adf0_48 *v65;
    struct s_14504adf0_38 *v66;
    struct s_14504adf0_62 *v69;
    struct s_14504adf0_63 *v70;
    struct s_14504adf0_33 *v76;
    struct s_14504adf0_40 *v78;
    struct s_14504adf0_32 *v83;
    struct s_14504adf0_44 *v84;
    struct s_14504adf0_56 *v85;
    struct s_14504adf0_57 *v86, *v100;
    struct s_14504adf0_45 *v93;
    struct s_14504adf0_46 *v94;
    struct s_14504adf0_55 *v98;
    struct s_14504adf0_34 *v108;
    struct s_14504adf0_53 *v109;
    struct s_14504adf0_35 *v111;
    struct s_14504adf0_41 *v112;
    struct s_14504adf0_42 *v117;
    struct s_14504adf0_43 *v118;
    struct s_1451e3ff0_1 *v119;
    struct s_14504adf0_51 *v124;
    struct s_14504adf0_52 *v127;
    struct s_1451e3ff0_1 *v128;
    struct s_14504adf0_49 *v135;
    struct s_14504adf0_50 *v137;
    uint8_t local_108[20];
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a2 < -843681560) {
        if (__builtin_expect(!!(a2 > -1915246336), 1)) {
            if (a2 > -1490869633) {
                if (__builtin_expect(!!(a2 > -1302568226), 0)) {
                    if (a2 > -945733148) {
                        if (__builtin_expect(!!(a2 == -941013216), 0)) {
                            v1 = (struct s_14504adf0_58 *)sub_14504c130(class_1462e68f0__vf44((struct class_1462e68f0 *)a1));
                            if (v1 == NULL) {
                            L_b265:
                                v2 = 0;
                            L_b15:
                                return v2;
                            }
                            v3 = v1->f0x464_32;
                            v4 = NULL;
                            *(uint32_u *)a4 = v3;
                            return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                        }
                        if (a2 == -898934197) {
                            v5 = (struct s_14504adf0_59 *)sub_14504c130(class_1462e68f0__vf44((struct class_1462e68f0 *)a1));
                            if (v5 == NULL) {
                                return 0;
                            }
                            v3 = v5->f0x3f4_32;
                            v4 = NULL;
                            *(uint32_u *)a4 = v3;
                            return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                        }
                        if (a2 != -945733147) {
                            return 0;
                        }
                        v6 = (struct s_14504adf0_47 *)sub_14504c130(class_1462e68f0__vf44((struct class_1462e68f0 *)a1));
                        if (v6 == NULL) {
                            return 0;
                        }
                        v3 = v6->f0x124_32;
                        v4 = NULL;
                        *(uint32_u *)a4 = v3;
                        return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                    }
                    if (__builtin_expect(!!(a2 == -1302568225), 0)) {
                        v7 = sub_145007090(a1->f0x9c_32);
                        if (v7 == 0) {
                            return 0;
                        }
                        v8 = (void *)(v7 + ((uint32_t)((uint64_t)((uint8_t)a3 == 2) * 5) << 4));
                        local_68 = *(uint128_t *)(v8 + 880);
                        sub_1407ecfb0(local_108, *(uint64_u *)(v8 + 952), &local_68);
                        v9 = *(float_u *)&local_108[8];
                        v2 = 0.0f != v9;
                        if (v9 != 0.0f) {
                            v10 = *(uint8_t *)&local_108[1];
                            v11 = (float)v10 * 0.003921569f;
                            *(float_u *)a4 = v11;
                        }
                        return v2;
                    }
                    if (a2 == -1285301072) {
                        v12 = sub_144e6ea40(a1->f0x9c_32);
                        if (v12 == 0) {
                            return 0;
                        }
                        v13 = (struct s_14027f120_0 *)sub_144e6e9f0(v12);
                        *(uint32_u *)local_108 = 0;
                        v14 = sub_14027f120(v13, 0x2465bc703, local_108);
                        v2 = v14;
                        if ((uint8_t)v14 == 0) {
                            return v2;
                        }
                        v15 = *(uint32_u *)local_108;
                        *(uint32_u *)a4 = v15;
                        return v2;
                    }
                    if (__builtin_expect(!!(a2 != -1049948102), 0)) {
                        return 0;
                    }
                    v16 = sub_145007090(a1->f0x9c_32);
                    if (v16 == 0) {
                        return 0;
                    }
                    v17 = (void *)(v16 + ((uint32_t)((uint64_t)((uint8_t)a3 == 2) * 5) << 4));
                    local_a8 = *(uint128_t *)(v17 + 880);
                    sub_1407ecfb0(local_108, *(uint64_u *)(v17 + 952), &local_a8);
                    v18 = *(float_u *)&local_108[8];
                    v2 = 0.0f != v18;
                    if (v18 == 0.0f) {
                        return v2;
                    }
                    v19 = *(uint32_u *)&local_108[12];
                    *(uint32_u *)a4 = v19;
                    return v2;
                }
                if (__builtin_expect(!!(a2 != -1412858107), 0)) {
                    if (a2 == -1490869632) goto L_14504b85b;
                    if (a2 == -1412362031) goto L_14504ba1c;
                    return 0;
                }
                v20 = (void *)sub_144dd30b0(a1->f0x9c_32);
                if (v20 == NULL) {
                    return 0;
                }
                v21 = (struct s_140194660_0 *)sub_144dd9c70(VCALL(v20, 44)(v20), 0x6a7c1695);
                if (v21 == NULL) {
                    return 0;
                }
                v3 = sub_140194660(v21, (uint8_t)a3 == 2);
                v4 = NULL;
                *(uint32_u *)a4 = v3;
                return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
            }
            if (a2 <= -1658821550) {
                if (__builtin_expect(!!(a2 > -1748941717), 0)) {
                    if (a2 != -1748941716) {
                        if (a2 == -1673839346) goto L_14504b6a6;
                        return 0;
                    }
                    v22 = sub_145007090(a1->f0x9c_32);
                    if (v22 == 0) {
                        return 0;
                    }
                    v23 = (void *)(v22 + ((uint32_t)((uint64_t)((uint8_t)a3 == 2) * 5) << 4));
                    local_98 = *(uint128_t *)(v23 + 880);
                    sub_1407ecfb0(local_108, *(uint64_u *)(v23 + 952), &local_98);
                    v24 = *(float_u *)&local_108[8];
                    v2 = 0.0f != v24;
                    v25 = f32_unordered(v24, 0.0f);
                    if (__builtin_expect(!!(f32_lessgreater(v24, 0.0f)), 0)) {
                        v26 = as_u32(v24);
                        *(uint32_u *)a4 = v26;
                        return v2;
                    }
                    if (v25) {
                        v27 = as_u32(v24);
                        *(uint32_u *)a4 = v27;
                        return v2;
                    }
                    return v2;
                }
                if (__builtin_expect(!!(a2 == -1915246335), 1)) {
                    v28 = sub_145007090(a1->f0x9c_32);
                    if (v28 == 0) {
                        return 0;
                    }
                    v29 = (void *)(v28 + ((uint32_t)((uint64_t)((uint8_t)a3 == 2) * 5) << 4));
                    local_b8 = *(uint128_t *)(v29 + 880);
                    sub_1407ecfb0(local_108, *(uint64_u *)(v29 + 952), &local_b8);
                    v30 = *(float_u *)&local_108[8];
                    v2 = 0.0f != v30;
                    if (v30 == 0.0f) {
                        return v2;
                    }
                    v31 = *(uint32_u *)&local_108[16];
                    *(uint32_u *)a4 = v31;
                    return v2;
                }
                if (a2 != -1881978439) {
                    return 0;
                }
                v32 = sub_145007090(a1->f0x9c_32);
                if (v32 == 0) {
                    return 0;
                }
                v33 = (void *)(v32 + ((uint32_t)((uint64_t)((uint8_t)a3 == 2) * 5) << 4));
                local_88 = *(uint128_t *)(v33 + 880);
                sub_1407ecfb0(local_108, *(uint64_u *)(v33 + 952), &local_88);
                v34 = *(float_u *)&local_108[8];
                v2 = 0.0f != v34;
                if (v34 != 0.0f) {
                    v35 = *(int8_t *)&local_108[3];
                    v36 = (float)v35 * 0.007874016f;
                    *(float_u *)a4 = v36;
                }
                return v2;
            }
            if (a2 == -1524131247) {
                v37 = (void *)sub_144dd30b0(a1->f0x9c_32);
                if (v37 == NULL) {
                    return 0;
                }
                v38 = (struct s_14504adf0_36 *)sub_144dd9c70(VCALL(v37, 44)(v37), 0x6a7c1695);
                if (v38 == NULL) {
                    return 0;
                }
                v3 = v38->f0x480_32;
                v4 = NULL;
                *(uint32_u *)a4 = v3;
                return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
            }
            if (a2 == -1503664900) {
                v39 = sub_145007090(a1->f0x9c_32);
                if (v39 == 0) {
                    return 0;
                }
                v40 = (void *)(v39 + ((uint32_t)((uint64_t)((uint8_t)a3 == 2) * 5) << 4));
                local_58 = *(uint128_t *)(v40 + 880);
                sub_1407ecfb0(local_108, *(uint64_u *)(v40 + 952), &local_58);
                v41 = *(float_u *)&local_108[8];
                v2 = 0.0f != v41;
                if (v41 != 0.0f) {
                    v10 = *(uint8_t *)local_108;
                    v11 = (float)v10 * 0.003921569f;
                    *(float_u *)a4 = v11;
                }
                return v2;
            }
            if (a2 != -1658821549) {
                return 0;
            }
            v42 = sub_145007090(a1->f0x9c_32);
            if (v42 == 0) {
                return 0;
            }
            v43 = (void *)(v42 + ((uint32_t)((uint64_t)((uint8_t)a3 == 2) * 5) << 4));
            local_78 = *(uint128_t *)(v43 + 880);
            sub_1407ecfb0(local_108, *(uint64_u *)(v43 + 952), &local_78);
            v44 = *(float_u *)&local_108[8];
            v2 = 0.0f != v44;
            if (v44 != 0.0f) {
                v35 = *(int8_t *)&local_108[2];
                v36 = (float)v35 * 0.007874016f;
                *(float_u *)a4 = v36;
            }
            return v2;
        }
        if (a2 >= -1976512639) {
            if (a2 != -1960735664) {
                if (a2 != -1976512639) {
                    return 0;
                }
                v45 = (struct s_14504adf0_37 *)sub_14504c130(class_1462e68f0__vf44((struct class_1462e68f0 *)a1));
                if (v45 == NULL) {
                    return 0;
                }
                v3 = v45->f0x120_32;
                v4 = NULL;
                *(uint32_u *)a4 = v3;
                return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
            }
            v46 = a1->f0x9c_32;
            if ((a1->f0xee_8 & 0x20) == 0) {
                v47 = sub_145007090(v46);
                if (v47 == 0) {
                    return 0;
                }
                v3 = *(uint32_u *)(v47 + ((uint32_t)((uint64_t)((uint8_t)a3 == 2) * 9) << 4) + 356);
                v4 = (struct s_14504adf0_0 *)(uint64_t)v46;
                *(uint32_u *)a4 = v3;
                return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
            }
            v48 = (struct s_14504adf0_60 *)sub_144e63d10(v46);
            if (v48 == NULL) {
                return 0;
            }
            v49 = (struct s_14504adf0_61 *)v48->f0x928_64;
            if (v49 == NULL) {
                return 0;
            }
            local_d8 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_d8, local_108);
            v50 = *(uint128_t *)local_108;
            v51 = sub_145007090(v46);
            if (v51 == 0) {
                return 0;
            }
            v52 = 0;
            v53 = as_f32((uint32_t)v_shuffle64x2(v50, v50, 1, 2)) - v49->f0x28_f32;
            v54 = *(float_u *)(v51 + ((uint32_t)((uint64_t)((uint8_t)a3 == 2) * 9) << 4) + 296);
            v4 = (struct s_14504adf0_0 *)(uint64_t)v46;
            v3 = insert128(v52, as_u32(f32_max_x86(as_f32((uint32_t)v52), v54 - f32_max_x86(as_f32((uint32_t)v52), v53))), 0, 32);
            *(uint32_u *)a4 = v3;
            return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
        }
        if (a2 > -1984435119) {
            if (a2 != -1984435118) {
                return 0;
            }
            v55 = (void *)sub_144dd30b0(a1->f0x9c_32);
            if (v55 == NULL) {
                return 0;
            }
            v56 = (struct s_14504adf0_39 *)sub_144dd9c70(VCALL(v55, 44)(v55), 0x6a7c1695);
            if (v56 == NULL) {
                return 0;
            }
            v3 = v56->f0x45c_32;
            v4 = NULL;
            *(uint32_u *)a4 = v3;
            return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
        }
        if (a2 == -1994189931) {
            v57 = (struct s_14504adf0_54 *)sub_14504c130(class_1462e68f0__vf44((struct class_1462e68f0 *)a1));
            if (v57 == NULL) {
                return 0;
            }
            v3 = v57->f0x544_32;
            v4 = NULL;
            *(uint32_u *)a4 = v3;
            return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
        }
        if (a2 != -2100640435) {
            if (a2 == -2038506679) goto L_14504b6a6;
            return 0;
        }
        v58 = (void *)sub_144dd30b0(a1->f0x9c_32);
        if (v58 == NULL) {
            return 0;
        }
        v59 = sub_144dd9c70(VCALL(v58, 44)(v58), 0x6a7c1695);
        if (v59 == 0) {
            return 0;
        }
        v60 = (uint8_t)a3 == 2;
        v61 = 1;
        v62 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)v60;
    } else {
        v63 = a7;
        if (a2 > 992224967) {
            if (a2 > 1738969123) {
                if (a2 > 1869215688) {
                    if (a2 >= 1981134799) {
                        if (a2 == 2006123801) {
                            v64 = (void *)class_1462e68f0__vf45((struct class_1462e68f0 *)a1, 0);
                            if (v64 == NULL) {
                                return 0;
                            }
                            v3 = sub_140194750(v64);
                            v4 = NULL;
                            *(uint32_u *)a4 = v3;
                            return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                        }
                        if (a2 != 1981134799) {
                            return 0;
                        }
                        v65 = (struct s_14504adf0_48 *)sub_14504c130(class_1462e68f0__vf44((struct class_1462e68f0 *)a1));
                        if (v65 == NULL) {
                            return 0;
                        }
                        v3 = v65->f0x2a4_32;
                        v4 = NULL;
                        *(uint32_u *)a4 = v3;
                        return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                    }
                    if (a2 == 1869215689) {
                        v66 = (struct s_14504adf0_38 *)sub_144fa1860(a1->f0x9c_32);
                        if (v66 == NULL) {
                            return 0;
                        }
                        if ((v66->f0xe58_64 >> 51) & 1) {
                            v3 = 0x3f800000;
                            v4 = NULL;
                        } else {
                            v3 = 0;
                            v4 = NULL;
                        }
                        *(uint32_u *)a4 = v3;
                        return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                    }
                    if (a2 != 1952188913) {
                        return 0;
                    }
                    v67 = a1->f0x9c_32;
                    if (__builtin_expect(!!((a1->f0xee_8 & 0x20) == 0), 1)) {
                        v68 = sub_145007090(v67);
                        if (v68 == 0) {
                            return 0;
                        }
                        v3 = *(uint32_u *)(v68 + ((uint32_t)((uint64_t)((uint8_t)a3 == 2) * 9) << 4) + 360);
                        v4 = (struct s_14504adf0_0 *)(uint64_t)v67;
                        *(uint32_u *)a4 = v3;
                        return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                    }
                    v69 = (struct s_14504adf0_62 *)sub_144e63d10(v67);
                    if (v69 == NULL) {
                        return 0;
                    }
                    v70 = (struct s_14504adf0_63 *)v69->f0x928_64;
                    if (v70 == NULL) {
                        return 0;
                    }
                    local_c8 = *(uint128_t *)((void *)a1 + 112);
                    sub_144dc3790(&local_c8, local_108);
                    v71 = *(uint128_t *)local_108;
                    v72 = sub_145007090(v67);
                    if (v72 == 0) {
                        return 0;
                    }
                    v73 = 0;
                    v74 = as_f32((uint32_t)v_shuffle64x2(v71, v71, 1, 2)) - v70->f0x28_f32;
                    v75 = *(float_u *)(v72 + ((uint32_t)((uint64_t)((uint8_t)a3 == 2) * 9) << 4) + 312);
                    v4 = (struct s_14504adf0_0 *)(uint64_t)v67;
                    v3 = insert128(v73, as_u32(f32_max_x86(as_f32((uint32_t)v73), v75 - f32_max_x86(as_f32((uint32_t)v73), v74))), 0, 32);
                    *(uint32_u *)a4 = v3;
                    return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                }
                if (__builtin_expect(!!(a2 == 1830935313), 0)) {
                    v76 = (struct s_14504adf0_33 *)((uint64_t (*)(FD_ANYARGS))sub_14504c130)(class_1462e68f0__vf44((struct class_1462e68f0 *)a1),   &v77);
                    if (v76 == NULL) {
                        return 0;
                    }
                    v3 = insert128(v77, as_u32((float)(int64_t)(uint64_t)v76->f0x118_32), 0, 32);
                    v4 = NULL;
                    *(uint32_u *)a4 = v3;
                    return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                }
                if (a2 != 1738969124) {
                    if (a2 != 1861002984) {
                        return 0;
                    }
                    v78 = (struct s_14504adf0_40 *)sub_14504c130(class_1462e68f0__vf44((struct class_1462e68f0 *)a1));
                    if (v78 == NULL) {
                        return 0;
                    }
                    v3 = v78->f0x234_32;
                    v4 = NULL;
                    *(uint32_u *)a4 = v3;
                    return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                }
                v79 = (void *)sub_144dd30b0(a1->f0x9c_32);
                if (__builtin_expect(!!(v79 == NULL), 1)) {
                    return 0;
                }
                v59 = sub_144dd9c70(VCALL(v79, 44)(v79), 0x6a7c1695);
                if (v59 == 0) {
                    return 0;
                }
                v80 = (uint8_t)a3 == 2;
                v61 = 2;
                v62 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)v80;
            } else {
                if (a2 <= 1493174960) {
                    if (a2 < 1368864425) {
                        if (a2 == 992224968) {
                            v81 = (void *)class_1462e68f0__vf44((struct class_1462e68f0 *)a1);
                            if (v81 == NULL) {
                                return 0;
                            }
                            ((void (*)(FD_ANYARGS))sub_140194570)(v81, (uint8_t)a3 == 2,   &v3);
                            v4 = NULL;
                            *(uint32_u *)a4 = v3;
                            return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                        }
                        if (a2 != 1177458501) {
                            if (a2 == 1338847433) goto L_14504b6a6;
                            return 0;
                        }
                        v82 = (void *)class_1462e68f0__vf44((struct class_1462e68f0 *)a1);
                        if (v82 == NULL) {
                            return 0;
                        }
                        ((void (*)(FD_ANYARGS))sub_140194720)(v82, (uint8_t)a3 == 2,   &v3);
                        v4 = NULL;
                        *(uint32_u *)a4 = v3;
                        return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                    }
                    if (a2 == 1421881513) {
                        v83 = (struct s_14504adf0_32 *)sub_14504c130(class_1462e68f0__vf44((struct class_1462e68f0 *)a1));
                        if (v83 == NULL) {
                            return 0;
                        }
                        ((__regs_t (*)(FD_ANYARGS))sub_140194480)(v83->f0x40_64,   &v3);
                        v4 = NULL;
                        *(uint32_u *)a4 = v3;
                        return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                    }
                    if (a2 != 1368864425) {
                        if (a2 != 1418680726) {
                            return 0;
                        }
                        v84 = (struct s_14504adf0_44 *)sub_14504c130(class_1462e68f0__vf44((struct class_1462e68f0 *)a1));
                        if (v84 == NULL) {
                            return 0;
                        }
                        v3 = v84->f0x4d4_32;
                        v4 = NULL;
                        *(uint32_u *)a4 = v3;
                        return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                    }
                    v85 = (struct s_14504adf0_56 *)sub_14504c130(class_1462e68f0__vf44((struct class_1462e68f0 *)a1));
                    if (v85 == NULL) {
                        return 0;
                    }
                    v86 = (struct s_14504adf0_57 *)v85->f0x138_64;
                    if (__builtin_expect(!!(v86 == NULL), 1)) {
                        v3 = 0;
                        v4 = NULL;
                        *(uint32_u *)a4 = v3;
                        return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                    }
                    v3 = v86->f0x78_32;
                    v4 = NULL;
                    *(uint32_u *)a4 = v3;
                    return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                }
                if (a2 >= 1657828796) {
                    if (a2 != 1663882687) {
                        if (a2 == 1657828796) goto L_14504b85b;
                        return 0;
                    }
                    if (v63 == 0xffff) {
                        return 0;
                    }
                    v87 = (void *)class_1462e68f0__vf44((struct class_1462e68f0 *)a1);
                    if (v87 == NULL) {
                        return 0;
                    }
                    v88 = v63;
                    v89 = (a3 & 0xffffffffffffff00) | (uint8_t)((uint8_t)a3 == 1);
                    ((__regs_t (*)(FD_ANYARGS))sub_1401945e0)(v87, v88, v89,   &v3);
                    v4 = NULL;
                    *(uint32_u *)a4 = v3;
                    return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                }
                if (a2 == 1645604215) {
                    if (v63 == 0xffff) {
                        return 0;
                    }
                    v90 = (void *)class_1462e68f0__vf44((struct class_1462e68f0 *)a1);
                    if (v90 == NULL) {
                        return 0;
                    }
                    v91 = 0;
                    v92 = (a3 & 0xffffffffffffff00) | (uint8_t)((uint8_t)a3 == 1);
                    ((__regs_t (*)(FD_ANYARGS))sub_1401945e0)(v90, v91, v92,   &v3);
                    v4 = NULL;
                    *(uint32_u *)a4 = v3;
                    return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                }
                if (a2 != 1549554966) {
                    if (a2 != 1493174961) {
                        return 0;
                    }
                    v93 = (struct s_14504adf0_45 *)sub_144dd30b0(a1->f0x9c_32);
                    if (v93 == NULL) {
                        return 0;
                    }
                    v94 = (struct s_14504adf0_46 *)v93->f0x2a8_64;
                    if (v94 == NULL) {
                        v3 = 0x40400000;
                        v4 = NULL;
                        *(uint32_u *)a4 = v3;
                        return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                    }
                    v3 = insert128(xmm0, as_u32((float)(int32_t)(uint32_t)v94->f0x11_8), 0, 32);
                    v4 = NULL;
                    *(uint32_u *)a4 = v3;
                    return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                }
                v95 = (void *)sub_144dd30b0(a1->f0x9c_32);
                if (v95 == NULL) {
                    return 0;
                }
                v59 = sub_144dd9c70(VCALL(v95, 44)(v95), 0x6a7c1695);
                if (v59 == 0) {
                    return 0;
                }
                v96 = (uint8_t)a3 == 2;
                v61 = 4;
                v62 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)v96;
            }
        } else {
            if (a2 < 660386953) {
                if (a2 > -603668314) {
                    if (a2 < -91204242) {
                        if (a2 >= -243060172) {
                            if (a2 != -228835164) {
                                if (a2 == -243060172) goto L_14504ba1c;
                                return 0;
                            }
                            v97 = (void *)class_1462e68f0__vf44((struct class_1462e68f0 *)a1);
                            if (v97 == NULL) {
                                return 0;
                            }
                            ((void (*)(FD_ANYARGS))sub_1401945a0)(v97, (uint8_t)a3 == 2,   &v3);
                            v4 = NULL;
                            *(uint32_u *)a4 = v3;
                            return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                        }
                        if (a2 == -603668313) {
                            v98 = (struct s_14504adf0_55 *)sub_14504c130(class_1462e68f0__vf44((struct class_1462e68f0 *)a1));
                            if (v98 == NULL) {
                                return 0;
                            }
                            v3 = v98->f0x1c4_32;
                            v4 = NULL;
                            *(uint32_u *)a4 = v3;
                            return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                        }
                        if (a2 != -553910707) {
                            if (a2 == -280273106) goto L_14504ba1c;
                            return 0;
                        }
                        if (v63 == 0xffff) {
                            return 0;
                        }
                        v99 = sub_14504c130(class_1462e68f0__vf44((struct class_1462e68f0 *)a1));
                        if (v99 == 0) {
                            return 0;
                        }
                        if (v63 > 10) {
                            v3 = 0;
                            v4 = NULL;
                            *(uint32_u *)a4 = v3;
                            return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                        }
                        v100 = *(ptr_u *)(v99 + (uint64_t)v63 * 112 + 312);
                        if (v100 != NULL) {
                            v3 = v100->f0x78_32;
                            v4 = NULL;
                            *(uint32_u *)a4 = v3;
                            return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                        }
                        v3 = 0;
                        v4 = NULL;
                        *(uint32_u *)a4 = v3;
                        return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                    }
                    if (a2 != -16343177) {
                        if (a2 != 629009991) {
                            if (a2 != -91204242) {
                                return 0;
                            }
                            v4 = (struct s_14504adf0_0 *)sub_14504c130(class_1462e68f0__vf44((struct class_1462e68f0 *)a1));
                            if (v4 == NULL) {
                                return 0;
                            }
                            v101 = sub_140d56290(v4->f0x138_64, v4->f0x1c4_32);
                            v3 = *(uint32_u *)((void *)v4 + (uint64_t)(uint8_t)v101 * 112 + 340);
                            *(uint32_u *)a4 = v3;
                            return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                        }
                        v102 = (void *)sub_144dd30b0(a1->f0x9c_32);
                        if (v102 == NULL) {
                            return 0;
                        }
                        v103 = (void *)sub_144dd9c70(VCALL(v102, 44)(v102), 0x6a7c1695);
                        if (v103 == NULL) {
                            return 0;
                        }
                        v104 = (uint8_t)a3 == 2;
                        v105 = 3;
                        v106 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)v104;
                        v3 = sub_14504c180(v103, v105, v106);
                        v4 = NULL;
                        *(uint32_u *)a4 = v3;
                        return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                    }
                } else {
                    if (a2 == -843681560) {
                        v107 = (void *)sub_144dd30b0(a1->f0x9c_32);
                        if (v107 == NULL) {
                            return 0;
                        }
                        v108 = (struct s_14504adf0_34 *)sub_144dd9c70(VCALL(v107, 44)(v107), 0x6a7c1695);
                        if (v108 == NULL) {
                            return 0;
                        }
                        v3 = v108->f0x47c_32;
                        v4 = NULL;
                        *(uint32_u *)a4 = v3;
                        return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                    }
                    if (a2 == -647059732) {
                        v109 = (struct s_14504adf0_53 *)sub_14504c130(class_1462e68f0__vf44((struct class_1462e68f0 *)a1));
                        if (v109 == NULL) {
                            return 0;
                        }
                        v3 = v109->f0x5b4_32;
                        v4 = NULL;
                        *(uint32_u *)a4 = v3;
                        return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                    }
                    if (a2 != -655782269) {
                        return 0;
                    }
                }
                if ((uint8_t)a3 != 2) {
                    v3 = 0x3f800000;
                    v4 = NULL;
                    *(uint32_u *)a4 = v3;
                    return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                }
                v3 = 0;
                v4 = NULL;
                *(uint32_u *)a4 = v3;
                return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
            }
            if (a2 > 858731505) {
                if (a2 == 973028815) {
                    v110 = (void *)sub_144dd30b0(a1->f0x9c_32);
                    if (v110 == NULL) {
                        return 0;
                    }
                    v111 = (struct s_14504adf0_35 *)sub_144dd9c70(VCALL(v110, 44)(v110), 0x6a7c1695);
                    if (v111 == NULL) {
                        return 0;
                    }
                    v3 = sub_1401944e0(v111->f0x40_64, v111->f0x388_64, (uint8_t)a3 == 2);
                    v4 = NULL;
                    *(uint32_u *)a4 = v3;
                    return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                }
                if (a2 == 966207675) {
                    v112 = (struct s_14504adf0_41 *)((uint64_t (*)(FD_ANYARGS))sub_14504c130)(class_1462e68f0__vf44((struct class_1462e68f0 *)a1),   &v113);
                    if (v112 == NULL) {
                        return 0;
                    }
                    v3 = insert128(v113, as_u32((float)(int32_t)(int8_t)v112->f0x12b_8), 0, 32);
                    v4 = NULL;
                    *(uint32_u *)a4 = v3;
                    return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                }
                if (a2 != 858731506) {
                    return 0;
                }
                v4 = (struct s_14504adf0_0 *)sub_14504c130(class_1462e68f0__vf44((struct class_1462e68f0 *)a1));
                if (v4 == NULL) {
                    return 0;
                }
                v114 = sub_1401945d0(v4->f0x368_64);
                v3 = *(uint32_u *)((void *)v4 + (uint64_t)(uint8_t)v114 * 112 + 340);
                *(uint32_u *)a4 = v3;
                return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
            }
            if (a2 == 660386953) {
                v115 = sub_145007090(a1->f0x9c_32);
                if (v115 == 0) {
                    return 0;
                }
                v3 = *(uint32_u *)(v115 + ((uint32_t)((uint64_t)((uint8_t)a3 == 2) * 5) << 4) + 912);
                v4 = NULL;
                *(uint32_u *)a4 = v3;
                return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
            }
            if (a2 != 843153616) {
                return 0;
            }
            v116 = (void *)sub_144dd30b0(a1->f0x9c_32);
            if (v116 == NULL) {
                return 0;
            }
            v59 = sub_144dd9c70(VCALL(v116, 44)(v116), 0x6a7c1695);
            if (v59 == 0) {
                return 0;
            }
            v61 = 0;
            v62 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)((uint8_t)a3 == 2);
        }
    }
    v3 = sub_14504c180(v59, v61, v62);
    v4 = NULL;
    *(uint32_u *)a4 = v3;
    return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
L_14504b6a6:
    v117 = (struct s_14504adf0_42 *)sub_14504c130(class_1462e68f0__vf44((struct class_1462e68f0 *)a1));
    if (v117 == NULL) {
        sub_14132b430(&local_e4, a1, 2);
        *(uint64_u *)local_108 = 0;
        *(uint64_u *)&local_108[8] = 0xffffffff00000000;
        *(uint32_u *)&local_108[16] = 0;
        if ((uint8_t)sub_141b83610(local_108, 0xf0bad4a4) == 0) {
            v118 = NULL;
        } else {
            v119 = *(ptr_u *)local_108;
            v120 = (uint32_t)sub_145352f00(v119, local_e4);
            if (v120 < 0) {
                a1 = (struct s_14504adf0_0 *)0xffffffff;
            } else {
                sub_1451e3fc0(&local_e0, v119, (uint32_t)v120);
                a1 = (struct s_14504adf0_0 *)(uint64_t)local_e0;
            }
            v118 = (struct s_14504adf0_43 *)sub_144dd3550(sub_144ddb100(0), (uint32_t)(uint64_t)a1, 87);
        }
    } else {
        v118 = (struct s_14504adf0_43 *)v117->f0x218_64;
    }
    if (v118 == NULL) goto L_b265;
    *(uint32_u *)local_108 = 0;
    v121 = sub_145232b40(v118->f0x18_32, local_108);
    if (v121 == 0) goto L_b265;
    v122 = *(uint32_u *)local_108;
    if (v122 == 0) goto L_b265;
    v123 = 0;
    while (*(uint32_u *)(v121 + (v123 << 2)) != (uint32_t)a2) {
        v123 = v123 + 1;
        if (v122 == v123) goto L_b265;
    }
    *(uint32_u *)a4 = 0x3f800000;
L_b269:
    return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
L_14504ba1c:
    v124 = (struct s_14504adf0_51 *)sub_14504c130(class_1462e68f0__vf44((struct class_1462e68f0 *)a1));
    if (v124 == NULL) {
        sub_14132b430(&local_e4, a1, 5);
        v125 = local_e4;
        if (v125 != 0xe283c0ac) {
            v126 = v125;
        } else {
            sub_14132b430(local_108, a1, 4);
            v126 = *(uint32_u *)local_108;
        }
        *(uint64_u *)local_108 = 0;
        *(uint64_u *)&local_108[8] = 0xffffffff00000000;
        *(uint32_u *)&local_108[16] = 0;
        if ((uint8_t)sub_141b83610(local_108, 0xf75b828a) == 0) {
            v127 = NULL;
        } else {
            v128 = *(ptr_u *)local_108;
            v129 = (uint32_t)sub_145352f00(v128, v126);
            if (v129 < 0) {
                a1 = (struct s_14504adf0_0 *)0xffffffff;
            } else {
                sub_1451e3fc0(&local_dc, v128, (uint32_t)v129);
                a1 = (struct s_14504adf0_0 *)(uint64_t)local_dc;
            }
            v127 = (struct s_14504adf0_52 *)sub_144dd3550(sub_144ddb100(0), (uint32_t)(uint64_t)a1, 87);
        }
    } else {
        v127 = *(ptr_u *)((void *)v124 + (uint64_t)(uint8_t)sub_1401945d0(v124->f0x368_64) * 112 + 312);
    }
    if (v127 == NULL) goto L_b265;
    *(uint32_u *)local_108 = 0;
    v130 = sub_145232b40(v127->f0x18_32, local_108);
    if (v130 == 0) goto L_b265;
    v131 = *(uint32_u *)local_108;
    if (v131 == 0) goto L_b265;
    v132 = 0;
    while (*(uint32_u *)(v130 + (v132 << 2)) != (uint32_t)a2) {
        v132 = v132 + 1;
        if (v131 == v132) goto L_b265;
    }
    *(uint32_u *)a4 = 0x3f800000;
    goto L_b269;
L_14504b85b:
    v133 = (void *)a5;
    if (v133 == NULL) {
        return 0;
    }
    v134 = (void *)a6;
    if (v134 == NULL) {
        v2 = 0;
        goto L_b15;
    }
    v135 = (struct s_14504adf0_49 *)sub_14504c130(class_1462e68f0__vf44((struct class_1462e68f0 *)a1));
    if (v135 == NULL) goto L_b265;
    if (a2 != -1490869632) {
        v136 = (void *)v135 + 536;
    } else {
        v136 = (void *)v135 + (uint64_t)(uint8_t)sub_1401945d0(v135->f0x368_64) * 112 + 312;
    }
    v137 = *(ptr_u *)v136;
    if (v137 == NULL) goto L_b265;
    *(uint32_u *)local_108 = 0;
    *(uint64_u *)v133 = sub_145232b40(v137->f0x18_32, local_108);
    *(uint32_u *)v134 = *(uint32_u *)local_108;
    v138 = (struct s_14504adf0_0 *)(uint64_t)(uint32_t)a2;
    v2 = ((uint64_t)v138 & 0xffffffffffffff00) | 1;
    goto L_b15;
}

uint64_t sub_14504c120(uint64_t a1)
{
    return a1 + 304;
}

uint64_t sub_14504c130(void *a1)
{
    uint64_t v1;
    struct s_144dd9c90_0 *v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(uint64_u *)(*(uint64_u *)a1 + 352);
    if (__builtin_expect(!!(v1 != (uint64_t)sub_14504c120), 0)) {
        v2 = (struct s_144dd9c90_0 *)((fn_t)v1)(a1, sub_14504c120);
    } else {
        v2 = a1 + 304;
    }
    return sub_144dd9c70(v2, 0xf48be66a);
}
