#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141427680.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_14010e720.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/physics/physics_1402a9b90.h"
#include "americas/src/sub_story/game/scene/scene_14031a940.h"
#include "americas/src/sub_story/game/network/network_1404e12d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406d9590.h"
#include "americas/src/sub_story/game/audio/audio_14076b7e0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/physics/physics_1409f80d0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/audio/audio_14187e590.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/scene/scene_142056640.h"
#include "americas/src/sub_story/game/camera/camera_144dd7660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/control/control_145289d30.h"
#include "americas/src/sub_story/game/task/ai_1453bbaf0.h"
#include "americas/src/sub_story/game/scene/scene_14542c750.h"

void sub_141427680(struct class_1463e5de0 *a1, struct s_141427680_1 *a2)
{
    struct s_141427680_33 *v1;
    uint32_t v2, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v19, v74;
    uint64_t v3, v21, v24, v25, v27, v28, v30, v31, v33, v34, v36, v37, v39, v40, v42, v43, v45, v46,
        v48, v49, v51, v52, v54, v55, v57, v58, v60, v61, v63, v64, v65, v67, v68, v72, v80, v101, v102;
    void *v9, *v13, *v22, *v86, *v91, *v93, *v94, *v100;
    uint128_t v10, v14, v83, v84, v88, v90, v92, v95;
    struct s_141427680_34 *v20;
    int16_t v23, v26, v29, v32, v35, v38, v41, v44, v47, v50, v53, v56, v59, v62;
    uint16_t v66, v96, v103;
    struct s_141427680_35 *v69;
    uint8_t v70, v76, v77, v78, v79;
    bool v71;
    struct class_14651c7e0 *v73;
    int64_t v75;
    struct s_141427680_36 *v81;
    struct s_141427680_37 *v82, *v97;
    struct class_14667b090 *v85;
    struct class_146622850 *v87;
    struct s_141427680_38 *v89;
    float v98;
    struct s_141427680_32 *v99;
    uint64_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;

    if (a2 == NULL) {
        return;
    }
    sub_142056640(((void *)(a1->f0xf8_64)), a1->f0x280_32, ((struct s_142056640_2 *)(a2)));
    v1 = (struct s_141427680_33 *)sub_145289d30((uint32_t)(int16_t)a1->f0x3c8_16);
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = v2 - 1;
        v5 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
        v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v9 = (void *)v1->f0x28_64;
        v10 = (uint8_t)v8 & 0x7f;
        v11 = v8 >> 7;
        for (;;) {
            v12 = v11 & v4;
            v13 = ((char *)(v9)) + (uint64_t)v12 * 144;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = (uint16_t)v15;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) != v5) goto continue_14142775e;
                    v18 = (v12 << 4) | v17;
                    if (v18 == -1) {
                        v3 = 0;
                        goto break_b12;
                    }
                    v3 = *(uint64_u *)(v1->f0x18_64 + ((uint64_t)*(uint32_u *)(((char *)(v9)) + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3));
                    goto break_b12;
                continue_14142775e:
                    v19 = (v16 - 1) & v16;
                    v16 = v19;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                v3 = 0;
                break;
            }
            v11 = v12 + 1;
        }
    }
break_b12:
    v20 = (struct s_141427680_34 *)a2->f0x40_64;
    v21 = a2->f0x10_64;
    a2->f0xb8_8 = a2->f0xb8_8 | 0x10;
    if (v20->f0x8_8 == 0) {
        sub_1419c6e50(a1, v1);
        *(uint8_t *)(a2->f0x40_64 + 8) = 1;
    }
    local_b8 = v3;
    sub_14076b7e0(a1);
    if (a1->f0x1dc_32 == 1) {
        VCALL(v21, 18)(v21, 250.0f);
    }
    v22 = *(ptr_u *)a1->f0xf8_64;
    v23 = (uint16_t)sub_14076bda0(v22, a2, 81);
    if (v23 != -1) {
        v24 = a2->f0x20_64 + (int64_t)v23 * 112;
        v25 = *(uint64_u *)v24;
        if (!((v25 >> 18) & 1)) {
            *(uint64_u *)v24 = v25 | 0x400000;
        }
    }
    v26 = (uint16_t)sub_14076bda0(v22, a2, 82);
    if (v26 != -1) {
        v27 = a2->f0x20_64 + (int64_t)v26 * 112;
        v28 = *(uint64_u *)v27;
        if (!((v28 >> 18) & 1)) {
            *(uint64_u *)v27 = v28 | 0x400000;
        }
    }
    v29 = (uint16_t)sub_14076bda0(v22, a2, 83);
    if (v29 != -1) {
        v30 = a2->f0x20_64 + (int64_t)v29 * 112;
        v31 = *(uint64_u *)v30;
        if (!((v31 >> 18) & 1)) {
            *(uint64_u *)v30 = v31 | 0x400000;
        }
    }
    v32 = (uint16_t)sub_14076bda0(v22, a2, 84);
    if (v32 != -1) {
        v33 = a2->f0x20_64 + (int64_t)v32 * 112;
        v34 = *(uint64_u *)v33;
        if (!((v34 >> 18) & 1)) {
            *(uint64_u *)v33 = v34 | 0x400000;
        }
    }
    v35 = (uint16_t)sub_14076bda0(v22, a2, 85);
    if (v35 != -1) {
        v36 = a2->f0x20_64 + (int64_t)v35 * 112;
        v37 = *(uint64_u *)v36;
        if (!((v37 >> 18) & 1)) {
            *(uint64_u *)v36 = v37 | 0x400000;
        }
    }
    v38 = (uint16_t)sub_14076bda0(v22, a2, 86);
    if (v38 != -1) {
        v39 = a2->f0x20_64 + (int64_t)v38 * 112;
        v40 = *(uint64_u *)v39;
        if (!((v40 >> 18) & 1)) {
            *(uint64_u *)v39 = v40 | 0x400000;
        }
    }
    v41 = (uint16_t)sub_14076bda0(v22, a2, 87);
    if (v41 != -1) {
        v42 = a2->f0x20_64 + (int64_t)v41 * 112;
        v43 = *(uint64_u *)v42;
        if (!((v43 >> 18) & 1)) {
            *(uint64_u *)v42 = v43 | 0x400000;
        }
    }
    v44 = (uint16_t)sub_14076bda0(v22, a2, 88);
    if (v44 != -1) {
        v45 = a2->f0x20_64 + (int64_t)v44 * 112;
        v46 = *(uint64_u *)v45;
        if (!((v46 >> 18) & 1)) {
            *(uint64_u *)v45 = v46 | 0x400000;
        }
    }
    v47 = (uint16_t)sub_14076bda0(v22, a2, 89);
    if (v47 != -1) {
        v48 = a2->f0x20_64 + (int64_t)v47 * 112;
        v49 = *(uint64_u *)v48;
        if (!((v49 >> 18) & 1)) {
            *(uint64_u *)v48 = v49 | 0x400000;
        }
    }
    v50 = (uint16_t)sub_14076bda0(v22, a2, 90);
    if (v50 != -1) {
        v51 = a2->f0x20_64 + (int64_t)v50 * 112;
        v52 = *(uint64_u *)v51;
        if (!((v52 >> 18) & 1)) {
            *(uint64_u *)v51 = v52 | 0x400000;
        }
    }
    v53 = (uint16_t)sub_14076bda0(v22, a2, 91);
    if (v53 != -1) {
        v54 = a2->f0x20_64 + (int64_t)v53 * 112;
        v55 = *(uint64_u *)v54;
        if (!((v55 >> 18) & 1)) {
            *(uint64_u *)v54 = v55 | 0x400000;
        }
    }
    v56 = (uint16_t)sub_14076bda0(v22, a2, 92);
    if (v56 != -1) {
        v57 = a2->f0x20_64 + (int64_t)v56 * 112;
        v58 = *(uint64_u *)v57;
        if (!((v58 >> 18) & 1)) {
            *(uint64_u *)v57 = v58 | 0x400000;
        }
    }
    local_b0 = v21;
    v59 = (uint16_t)sub_14076bda0(v22, a2, 93);
    if (v59 != -1) {
        v60 = a2->f0x20_64 + (int64_t)v59 * 112;
        v61 = *(uint64_u *)v60;
        if (!((v61 >> 18) & 1)) {
            *(uint64_u *)v60 = v61 | 0x400000;
        }
    }
    v62 = (uint16_t)sub_14076bda0(v22, a2, 94);
    if (v62 != -1) {
        v63 = a2->f0x20_64 + (int64_t)v62 * 112;
        v64 = *(uint64_u *)v63;
        if (!((v64 >> 18) & 1)) {
            *(uint64_u *)v63 = v64 | 0x400000;
        }
    }
    sub_14187e590(a1);
    v65 = sub_1404e12d0(((struct s_1404e12d0_0 *)(a2)));
    v66 = a2->f0x36_16;
    if (v66 != 0) {
        v67 = (uint64_t)((uint32_t)v66 << 4) * 5;
        v68 = 0;
        do {
            v69 = ((struct class_14667b160 *)(*(ptr_u *)(a2->f0x28_64 + v68 + 48)));
            v70 = v69->f0x10_8;
            if (v70 == 4) {
                v71 = (uint8_t)v65 == 0;
                if (!v71) {
                    v69->f0x11_8 = v69->f0x11_8 | 0x10;
                }
                v72 = VCALL(v69, 10)(v69, 0);
                v73 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                v74 = v73->f0x10_16 & (uint32_t)v72;
                if (v74 >= v73->f0x18_32) {
                    v75 = 0;
                } else {
                    v75 = v74;
                }
                v76 = v69->f0x100_8;
                v77 = v76;
                if ((v76 & 2) == 0) {
                    if ((uint8_t)sub_144dd7660(*(uint32_u *)(v73->f0x20_64 + v75 * (uint64_t)v73->f0x1c_32 + 64), 3) != 0) {
                        v78 = v76 | 2;
                        v69->f0x100_8 = v78;
                        v77 = v78;
                    } else if ((*(uint8_t *)(a2->f0x20_64 + (int64_t)*(int16_u *)(a2->f0x28_64 + v68 + 72) * 112) & 2) != 0) {
                        v79 = v76 | 2;
                        v69->f0x100_8 = v79;
                        v77 = v79;
                    }
                }
                if (v71 || (((v77 & 2) == 0) & (v69->f0xf8_64 == 0)) != 1) {
                    v21 = v77;
                } else {
                    local_a8 = u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd);
                    v80 = sub_14083e670(v69->f0x112_8);
                    sub_1409f80d0(v69, (uint32_t)v80, &local_a8);
                    v21 = v77;
                }
            } else if (v70 == 8) {
                v69->f0x11_8 = v69->f0x11_8 | 0x20;
            }
            v68 = v68 + 80;
        } while (v67 != v68);
    }
    v81 = (struct s_141427680_36 *)local_b0;
    if (a1->f0x8_64 == 0 && a1->f0x1dc_32 - 9 >= 3) {
        v82 = (struct s_141427680_37 *)v81->f0x20_64;
        v83 = *(uint128_t *)(((char *)((void *)v82)) + 32);
        v84 = v_fmul32x4(v_fadd32x4(v83, *(uint128_u *)(((char *)((void *)v82)) + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v85 = (struct class_14667b090 *)sub_144f97130(112);
        local_78 = v_fmul32x4(v_fsub32x4(v83, v84), u128(0x3ff333333ff33333, 0x3ff333333ff33333));
        ((struct class_14667b090 *)(v85))->ctor(&local_78);
        v86 = (void *)(uint64_t)v85->vt;
        local_88 = v84;
        ((struct class_14667b090_vtbl *)v86)->vf4(v85, &local_88);
        v85->vt->vf12(v85, *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 528), 0xffffffff);
        v87 = (struct class_146622850 *)sub_144f97130(208);
        ((struct class_146622850 *)(v87))->ctor_2();
        v87->f0x28_64 = 256;
        v87->f0x30_64 = 0x2005b33f40;
        v88 = VCALL(v81, 6)(v81);
        v87->vt->vf13(v87, v88);
        VCALL(v81, 9)(v81, local_98);
        v87->vt->vf14(v87, local_98, 0xffff);
        v89 = (struct s_141427680_38 *)local_b8;
        v90 = v89->f0xc_32;
        v91 = ((char *)((void *)v87)) + 144;
        *(uint128_t *)v91 = v_shuffle32x4(v_shuffle32x4(v90, v90, 0, 4, -1, -1), *(uint128_u *)v91, 0, 1, 2, 7);
        v92 = *(uint128_t *)(((char *)((void *)v89)) + 80);
        *(uint128_t *)(((char *)((void *)v87)) + 128) = v_shuffle32x4(*(uint128_t *)(((char *)((void *)v89)) + 96), (uint128_t)v89->f0xb0_32, 0, 1, 2, 4);
        *(uint128_t *)(((char *)((void *)v87)) + 112) = v_shuffle32x4(v92, (uint128_t)v89->f0xac_32, 0, 1, 2, 4);
        v93 = ((char *)((void *)v87)) + 160;
        *(uint128_t *)v93 = v_shuffle32x4(u128(0x3ca3d70a3ca3d70a, 0x3ca3d70a3ca3d70a), *(uint128_u *)v93, 0, 1, 2, 7);
        v94 = ((char *)((void *)v87)) + 176;
        *(uint128_t *)v94 = v_shuffle32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), *(uint128_u *)v94, 0, 1, 2, 7);
        sub_14542c750(((struct s_140007c20_0 *)(v87)), ((struct s_14002eb40_35 *)(v85)));
        v95 = VCALL(v81, 16)(v81);
        v87->vt->vf18(v87, v95);
        sub_14017dc60(((struct s_14002eb40_35 *)(v85)), 1);
        v96 = atomic_add16((uint64_t)&v87->f0x3a_16, 1);
        sub_140e44d50(((struct class_146501de0 *)(a1)), v87);
    }
    sub_14031a940(a1, a2);
    v97 = (struct s_141427680_37 *)v81->f0x20_64;
    v98 = f32_fma(v97->f0x24_f32 - v97->f0x34_f32, 0.2f, -1.0f);
    a1->f0x220_32 = ~insert128(0x3e4ccccd, (uint32_t)-(int32_t)(v98 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v98)), 0, 32);
    v99 = (struct s_141427680_32 *)a1->f0xf8_64;
    if (v99->f0x845_8 == 0) {
        return;
    }
    v100 = ((char *)((void *)v99)) + 8;
    v101 = 0;
    do {
        v102 = sub_140970550(v100, (uint32_t)v101);
        if ((int32_t)v102 < 0) goto continue_141427eaa;
        v103 = (uint16_t)sub_1453bbaf0(a2, (uint32_t)v102);
        if (v103 != 0xffff) {
            *(uint16_u *)(((char *)((void *)v99)) + (v101 << 1) + 2176) = v103;
            a1->f0x3db_8 = a1->f0x3db_8 | 0x40;
        }
    continue_141427eaa:
        v101 = v101 + 1;
    } while (v101 < v99->f0x845_8);
    return;
}
