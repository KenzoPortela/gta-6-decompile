#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_1400f62e0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/script/script_140193530.h"
#include "americas/src/sub_story/game/script/script_1401935c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140193690.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/network_1404230e0.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140968760.h"
#include "americas/src/sub_story/game/audio/audio_140a64950.h"
#include "americas/src/sub_story/game/peds/peds_141a07bf0.h"
#include "americas/src/sub_story/game/peds/peds_141a07c20.h"
#include "americas/src/sub_story/game/network/network_142090430.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/peds/peds_14381aef0.h"
#include "americas/src/sub_story/game/scene/scene_143d1d7f0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0b00.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ebf7f0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145047db0(struct s_145047db0_0 *a1, struct s_145047db0_1 *a2, uint64_t a3, struct s_145047db0_3 *a4, uint8_t a5, uint64_t a6)
{
    struct s_145047db0_33 *v1;
    uint8_t v2, v7, v10, v61, v64;
    uint32_t v3, v6, v12, v14, v22, v26, v27, v30, v32, v33, v34, v35, v36, v37, v40, v41, v44, v45, v46,
        v47, v48, v51, v54, v58, v59, v62, v65, v69, v70, v71, v73, v74, v75, v76, v77, v78, v81, v82,
        v85, v86, v87, v88, v91;
    void *v4, *v18, *v38, *v42, *v60, *v63, *v68, *v79, *v83;
    uint64_t v5, v8, v16, v17, v19, v20, v21, v28, v55, v56, v67, v90;
    struct s_145047db0_34 *v9;
    struct s_145047db0_35 *v11;
    struct s_145047db0_36 *v13;
    struct s_145047db0_37 *v15;
    struct s_144e8f3d0_0 *v23;
    float v24, v25, v52;
    bool v29;
    struct s_145047db0_43 *v31;
    uint128_t v39, v43, v49, v80, v84;
    struct s_145047db0_39 *v50;
    struct s_145047db0_40 *v53;
    struct s_145047db0_47 *v57;
    struct s_145047db0_45 *v66;
    struct s_145047db0_41 *v72;
    struct s_145047db0_46 *v89;
    uint32_t local_6c;
    uint8_t local_68[16];

    v1 = (struct s_145047db0_33 *)a6;
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1->f0x20_32 = 0;
        *(uint128_u *)&v1->f0x10_32 = 0;
        *(uint128_u *)&v1->f0x28_32 = 0;
        v1->f0x36_64 = 0;
    } else {
        *(uint64_u *)&local_68[8] = a3;
        if (__builtin_expect(!!(a4 == NULL), 0)) {
            v2 = 0;
        } else if (sub_1451a56d0(((struct class_146628a10 *)(a4->f0x78_64))) == 0) {
            v2 = sub_144ebf7f0(((struct class_146628a10 *)(a4->f0x90_64))) != 0;
        } else {
            v2 = 1;
        }
        v4 = (void *)a2->f0x20_64;
        v3 = a2->f0x1c_32;
        v5 = sub_145048710(v3, v4);
        v6 = a1->f0x9c_32;
        if (__builtin_expect(!!(((uint8_t)v5 | a5) == 0), 1)) {
            v7 = (v2 | (uint8_t)sub_144dc1de0(v6)) ^ 1;
        } else {
            v7 = 0;
        }
        v8 = sub_1450486f0(v3, v4, 0x74d5e09100000000);
        v9 = (struct s_145047db0_34 *)sub_1450572a0(v6);
        if (__builtin_expect(!!(v9 == NULL), 1)) {
            v10 = 0;
        } else {
            v10 = (v9->f0x12_8 & 0x10) >> 4;
        }
        v11 = (struct s_145047db0_35 *)sub_145048680(v6);
        if (__builtin_expect(!!(v11 != NULL), 0)) {
            v7 = v7 & ((v11->f0x10_8 & 2) == 0);
        }
        v1->f0x0_64 = 0;
        v12 = (uint8_t)v8 == 0 ? (uint32_t)(v7 ^ 1) : 2;
        v13 = (struct s_145047db0_36 *)sub_1450486d0(a2->f0x8_64);
        v14 = v13->f0x4_32;
        if (v14 != 0) {
            v15 = (struct s_145047db0_37 *)v13->f0x8_64;
            v16 = ((uint64_t)v14 << 3) + ((uint64_t)v14 << 5);
            do {
                v17 = ((uint64_t)v15->f0x0_32 << 32) | v15->f0x4_32;
                if (v17 != 0x74d5e091) goto continue_145047ebb;
                v18 = (void *)v15->f0x18_64;
                if (v18 == NULL) break;
                v19 = *(uint64_u *)(*(uint64_u *)v18 + 8);
                if (__builtin_expect(!!(v19 != (uint64_t)class_14638be60__vf1), 0)) {
                    v20 = ((fn_t)v19)(v18, v17);
                    v21 = *(uint64_u *)&g_146bcad48;
                    v18 = (void *)v15->f0x18_64;
                } else {
                    v20 = *(uint64_u *)&g_146bcad48;
                    v21 = v20;
                }
                if (v20 != v21 || v18 == NULL) break;
                goto L_b20;
            continue_145047ebb:
                v15 = ((struct s_14381aef0_36 *)(((char *)((void *)v15)) + 40));
                v16 = v16 - 40;
            } while (v16 != 0);
        }
        if (*(int32_u *)&g_1476413e0 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            v18 = (void *)&g_147641358;
        } else {
            sub_1455db8cc(&g_1476413e0);
            if (*(uint32_u *)&g_1476413e0 != -1) {
                v18 = (void *)&g_147641358;
            } else {
                ((struct class_14638be60 *)((struct class_14638be60 *)&g_147641358))->ctor();
                sub_1455db934(&g_1476413e0);
                v18 = (void *)&g_147641358;
            }
        }
    L_b20:
        v1->f0x8_64 = (uint64_t)v18;
        v1->f0x10_32 = (uint32_t)sub_144ec2d60(a2);
        if ((~a1->f0xa4_32 & 0x7ffe) != 0) {
            v22 = a1->f0xa0_32;
            if (__builtin_expect(!!((uint8_t)sub_144d9d7a0((uint16_t)v22, v22 >> 16) != 0), 0)) {
                v23 = (struct s_144e8f3d0_0 *)sub_144f57850(v22);
                if (v23 != NULL) {
                    if ((uint8_t)sub_144e8f2f0(v23, ((struct s_140001830_35 *)(&g_14788f910))) != 0) {
                        v1->f0x10_f32 = v1->f0x10_f32 * 0.5f;
                    }
                }
            }
        }
        if (a5 != 0) {
            v24 = v1->f0x10_f32;
            if (0.0f > v24 && v24 > -0.1f) {
                v1->f0x10_32 = 0;
            }
        }
        if (__builtin_expect(!!(a1->f0xfa_8 == 8), 0)) {
            v25 = v1->f0x10_f32;
            v26 = a2->f0xe8_32;
            local_6c = v26;
            if (v26 != 2 && a2->f0xf0_8 == 0) {
                v25 = f32_min_x86(0.0f, v25);
                v1->f0x10_f32 = v25;
            }
            v27 = a1->f0x9c_32;
            v28 = ((uint64_t)(sub_144db7a10(v27)));
            v29 = v28 == 0;
            if (__builtin_expect(!!(v29 || !(v25 > 0.0f) || *(int8_t *)(v28 + 1233) >= 0), 1)) {
                v30 = v27;
            } else {
                v1->f0x10_32 = 0;
                v30 = a1->f0x9c_32;
                v25 = 0.0f;
            }
            v31 = (struct s_145047db0_43 *)sub_144fe37f0(v30);
            v32 = v31->f0x30_32;
            if (__builtin_expect(!!(v32 != 0), 1)) {
                v33 = v32 - 1;
                v34 = *(uint32_u *)(*(uint64_u *)&g_146c3e630 + 104);
                v35 = ((v34 >> 16) ^ v34) * 0x85ebca6b;
                v36 = ((v35 >> 13) ^ v35) * 0xc2b2ae35;
                v37 = (v36 >> 16) ^ v36;
                v38 = (void *)v31->f0x38_64;
                v39 = (uint8_t)v37 & 0x7f;
                v40 = v37 >> 7;
                for (;;) {
                    v41 = v40 & v33;
                    v42 = ((char *)(v38)) + (uint64_t)v41 * 144;
                    v43 = *(uint128_t *)v42;
                    v44 = movemask8x16(v_eq8x16(v43, v_shuffle8x16(v39, v39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v44 != 0) {
                        v45 = (uint16_t)v44;
                        do {
                            v46 = ctz32(v45);
                            if (*(uint32_u *)(((char *)(v42)) + ((uint64_t)v46 << 3) + 16) != v34) goto continue_145048379;
                            v47 = (v41 << 4) | v46;
                            if (v47 == -1) goto break_b24;
                            if (*(uint64_u *)(v31->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v38)) + (uint64_t)(v47 >> 4) * 144 + ((uint64_t)(v46 & 0xf) << 3) + 20) << 3)) == 0 || !(0.0f > v25)) goto break_b24;
                            if (__builtin_expect(!!(v29), 0)) {
                                if (local_6c == 0) goto break_b24;
                            } else if (local_6c == 0 && (*(uint8_t *)(v28 + 1234) & 1) == 0) goto break_b24;
                            v1->f0x10_32 = 0;
                            goto break_b24;
                        continue_145048379:
                            v48 = (v45 - 1) & v45;
                            v45 = v48;
                        } while (v45 != 0);
                    }
                    if (movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0)) != 0) break;
                    v40 = v41 + 1;
                }
            }
        }
    break_b24:
        v1->f0x14_32 = (uint32_t)sub_144ec2f00(a2);
        v49 = sub_145048740(a2);
        v50 = ((struct s_1408eeb30_33 *)(*(ptr_u *)&local_68[8]));
        v1->f0x18_32 = v49;
        if (__builtin_expect(!!(v50 == NULL), 0)) {
            if (v10 != 0) {
                v51 = 0x3f800000;
                v52 = 0.0f;
            } else {
                v51 = 0;
                v52 = 0.0f;
            }
        } else {
            v51 = (uint32_t)sub_145048810(((struct s_140104bc0_38 *)(v50)));
            if (v10 != 0) {
                v51 = 0x3f800000;
            }
            v52 = v50->f0xf0_f32;
        }
        v1->f0x1c_32 = v51;
        sub_144ec2da0(a2, ((struct s_140005030_32 *)(local_68)), 0x74d5e09100000000);
        v1->f0x20_f32 = as_f32((uint32_t)sub_144ec2d90(*(uint32_u *)local_68, *(uint32_u *)&local_68[4])) - v52;
        sub_144ec2da0(a2, ((struct s_140005030_32 *)(local_68)), 0xcf46bc1a00000000);
        v1->f0x28_32 = (uint32_t)sub_144ec2d90(*(uint32_u *)local_68, *(uint32_u *)&local_68[4]);
        v53 = (struct s_145047db0_40 *)a2->f0xe0_64;
        if (__builtin_expect(!!(v53 != NULL), 1)) {
            v54 = v53->f0xc_32;
            if (__builtin_expect(!!(v54 != 0), 0)) {
                v55 = (uint64_t)v54 << 3;
                v56 = 0;
                do {
                    v57 = ((struct s_140968f40_33 *)(*(ptr_u *)(((char *)((void *)v53)) + v56 + 16)));
                    if (v57 == NULL) goto continue_b102;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v57, 0))(v57, 0xad173297)   == 0) goto continue_b102;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v57, 0))(v57, 0xad173297)   == 0) break;
                    v58 = v57->f0xd4_32;
                    goto L_b31;
                continue_b102:
                    v56 = v56 + 8;
                } while (v55 != v56);
            }
        }
        if ((uint8_t)sub_145048660(a2->f0x1c_32, ((void *)(a2->f0x20_64)), 0x2f9d356200000000) == 0) {
            v58 = v1->f0x20_32;
        } else {
            sub_144ec2da0(a2, ((struct s_140005030_32 *)(local_68)), 0x2f9d356200000000);
            v58 = (uint32_t)sub_144ec2d90(*(uint32_u *)local_68, *(uint32_u *)&local_68[4]);
        }
    L_b31:
        v1->f0x24_32 = v58;
        v59 = v1->f0x20_32;
        if ((int32_t)(v59 & 0x7fffffff) > 2139095039) {
            v1->f0x20_32 = 0;
            v59 = 0;
        }
        if ((int32_t)(v1->f0x28_32 & 0x7fffffff) > 2139095039) {
            v1->f0x28_32 = 0;
        }
        if ((int32_t)(v58 & 0x7fffffff) > 2139095039) {
            v1->f0x24_32 = 0;
        }
        if (a2->f0xf0_8 != 0) {
            v60 = ((char *)((void *)a2)) + 236;
            v61 = a1->f0xfa_8;
            v62 = *(uint32_u *)v60;
        } else if ((a2->f0xf1_8 & 1) != 0) {
            v63 = ((char *)((void *)a2)) + 236;
            v61 = a1->f0xfa_8;
            v62 = *(uint32_u *)v63;
        } else {
            v64 = a1->f0xfa_8;
            if (v64 == 8) {
                v65 = a1->f0x9c_32;
                v66 = (struct s_145047db0_45 *)sub_144eb3750(v65);
                if (__builtin_expect(!!(v66 != NULL), 1)) {
                    if ((uint8_t)sub_144e52860(v66->f0x9c_32) == 0) {
                        v67 = sub_144e24670(v65);
                        if (v67 != 0) {
                            v68 = (void *)(v67 + 4264);
                            v61 = 8;
                            v62 = *(uint32_u *)v68;
                            goto L_b37;
                        }
                    }
                }
                v1->f0x30_32 = 0;
                v1->f0x34_32 = v12;
                v69 = v59 ^ 0x80000000;
                goto L_b39;
            }
            v62 = 0;
            v61 = v64;
        }
    L_b37:
        v1->f0x30_32 = v62;
        v1->f0x34_32 = v12;
        if (v61 == 1) {
            v69 = (uint32_t)sub_1450487e0(a2);
        } else {
            v69 = v59 ^ 0x80000000;
        }
    L_b39:
        v1->f0x2c_32 = v69;
        v70 = (uint32_t)sub_145048770(a2);
        v1->f0x38_32 = v70;
        v71 = a2->f0xfc_32 & 2;
        v1->f0x3c_8 = (uint8_t)(v71 >> 1);
        if (((v70 != 0) | (v71 == 0)) == 0) {
            v1->f0x38_32 = 1;
        }
        v1->f0x3d_8 = 0;
        v72 = (struct s_145047db0_41 *)sub_144fe37f0(a1->f0x9c_32);
        v73 = v72->f0x30_32;
        if (v73 == 0) {
            return;
        }
        v74 = v73 - 1;
        v75 = *(uint32_u *)(*(uint64_u *)&g_146dc9d60 + 104);
        v76 = ((v75 >> 16) ^ v75) * 0x85ebca6b;
        v77 = ((v76 >> 13) ^ v76) * 0xc2b2ae35;
        v78 = (v77 >> 16) ^ v77;
        v79 = (void *)v72->f0x38_64;
        v80 = (uint8_t)v78 & 0x7f;
        v81 = v78 >> 7;
        for (;;) {
            v82 = v81 & v74;
            v83 = ((char *)(v79)) + (uint64_t)v82 * 144;
            v84 = *(uint128_t *)v83;
            v85 = movemask8x16(v_eq8x16(v84, v_shuffle8x16(v80, v80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v85 != 0) {
                v86 = (uint16_t)v85;
                do {
                    v87 = ctz32(v86);
                    if (*(uint32_u *)(((char *)(v83)) + ((uint64_t)v87 << 3) + 16) != v75) goto continue_14504820b;
                    v88 = (v82 << 4) | v87;
                    if (__builtin_expect(!!(v88 == -1), 1)) {
                        return;
                    }
                    v89 = ((struct s_140007340_32 *)(*(ptr_u *)(v72->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v79)) + (uint64_t)(v88 >> 4) * 144 + ((uint64_t)(v87 & 0xf) << 3) + 20) << 3))));
                    if (__builtin_expect(!!(v89 == NULL), 1)) {
                        return;
                    }
                    if (v89->f0x18_8 != 1) {
                        v90 = 0;
                    } else {
                        v90 = sub_140193690(a2->f0x8_64);
                    }
                    v1->f0x3d_8 = v90;
                    return;
                continue_14504820b:
                    v91 = (v86 - 1) & v86;
                    v86 = v91;
                } while (v86 != 0);
            }
            if (movemask8x16(v_select8x16(v84, v_neg8x16(v84), v84) & v_ne8x16(v84, 0)) != 0) break;
            v81 = v82 + 1;
        }
    }
    return;
}

int8_t sub_145048660(uint32_t a1, void *a2, uint64_t a3)
{
    struct s_145048660_32 *v1;
    uint8_t v2;

    v1 = (struct s_145048660_32 *)sub_144ec2e20(a1, a2, a3);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = (v1->f0x6_8 & 2) >> 1;
    }
    return v2;
}

void *sub_145048680(uint32_t a1)
{
    uint16_t v1;
    struct s_145048680_32 *v2;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 27) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = ((struct s_145048680_32 *)(*(ptr_u *)&g_14abbe000));
            return (void *)(v1 * v2->f0x1b8_64 + v2->f0x1b0_64);
        }
    }
    return NULL;
}

uint64_t sub_1450486d0(uint64_t a1)
{
    uint32_t local_c;

    sub_140193530(a1, &local_c);
    return sub_1401935c0(local_c);
}

int8_t sub_1450486f0(uint32_t a1, void *a2, uint64_t a3)
{
    struct s_1450486f0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1450486f0_32 *)sub_144ec2e20(a1, a2, a3);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = (v1->f0x6_8 & 4) >> 2;
    }
    return v2;
}

int8_t sub_145048710(uint32_t a1, void *a2)
{
    struct s_145048710_32 *v1;
    uint8_t v2;

    v1 = (struct s_145048710_32 *)sub_144ec2e20(a1, a2, 0x74d5e09100000000);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = (v1->f0x6_8 & 8) >> 3;
    }
    return v2;
}

uint128_t sub_145048740(struct s_144ec2da0_0 *a1)
{
    uint8_t local_10[8];

    sub_144ec2da0(a1, ((struct s_140005030_32 *)(local_10)), 0x7251070400000000);
    return sub_144ec2d90(__noarg, *(uint32_u *)&local_10[4]);
}

int32_t sub_145048770(struct s_145048770_0 *a1)
{
    float v1;
    uint32_t v2;
    uint8_t local_18[8];

    sub_144ec2da0(a1, ((struct s_140005030_32 *)(local_18)), 0x6c30709d00000000);
    if (__builtin_expect(!!((uint32_t)sub_1450487d0(*(uint32_u *)local_18, *(uint32_u *)&local_18[4]) != 0), 0)) {
        v1 = a1->f0x144_f32;
        if (__builtin_expect(!!(v1 != 0.0f), 0)) {
            v2 = (uint32_t)(v1 > 0.0f) ^ 3;
        } else {
            v2 = 1;
        }
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t sub_1450487d0(uint32_t a1, uint32_t a2)
{
    return a2 == 1 ? a1 : 0xffffffff;
}

uint128_t sub_1450487e0(struct s_144ec2da0_0 *a1)
{
    uint8_t local_10[8];

    sub_144ec2da0(a1, ((struct s_140005030_32 *)(local_10)), 0xfdffbe3000000000);
    return sub_144ec2d90(__noarg, *(uint32_u *)&local_10[4]);
}

float sub_145048810(struct s_145048810_0 *a1)
{
    void *v1, *v2, *v13, *v21, *v27, *v43, *v76, *v85;
    uint32_t v3, v9, v10, v12, v14, v15, v16, v17, v19, v20, v23, v24, v25, v26, v29, v31, v34, v36, v37,
        v38, v39, v41, v42, v45, v46, v47, v48, v52, v56, v75, v77, v78, v79, v80, v81, v83, v84, v87,
        v88, v89, v90, v91;
    struct s_145048810_32 *v4;
    struct s_145048810_33 *v5;
    struct s_144ec2da0_0 *v6;
    uint128_t v7, v18, v22, v40, v44, v49, v53, v54, v55, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v74, v82, v86;
    bool v8, v11, v51;
    uint8_t v28;
    float v30, v32, v35, v50, v70, v71, v72, v73;
    struct s_145048810_35 *v33;
    uint8_t local_88[16];

    for (;;) {
        v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        v2 = ((char *)(v1)) + 156;
        v3 = *(uint32_u *)v2;
        v4 = (struct s_145048810_32 *)sub_1450bb780(v3);
        if (v4 != NULL && (v4->f0x10_8 & 4) != 0) {
            return 0.0f;
        }
        if ((uint8_t)sub_144dd0b00(((struct s_1400016d0_33 *)(v1))) != 0 && *(uint8_t *)(*(uint64_u *)&g_14a95dee0 + 0x20c37) == 0) goto continue_145048de6;
        v5 = (struct s_145048810_33 *)sub_144fe37f0(v3);
        v6 = (struct s_144ec2da0_0 *)sub_144ec2d10(v3);
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            return 0.0f;
        }
        sub_144ec2da0(v6, ((struct s_140005030_32 *)(local_88)), 0x281e61a500000000);
        v7 = sub_144ec2d90(*(uint32_u *)local_88, *(uint32_u *)&local_88[4]);
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(*(uint32_u *)v2))), local_88);
        v8 = f32_unordered(as_f32((uint32_t)v7), 0.0f);
        if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v7), 0.0f) || v8), 0)) {
            v9 = v5->f0x30_32;
            v10 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
            v11 = v9 == 0;
            if (__builtin_expect(!!(v11), 0)) {
                v12 = 0xffffffff;
                v13 = (void *)v5->f0x38_64;
            } else {
                v14 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
                v13 = (void *)v5->f0x38_64;
                v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
                v16 = (v15 >> 16) ^ v15;
                v17 = v9 - 1;
                v18 = (uint8_t)v16 & 0x7f;
                v19 = v16 >> 7;
                for (;;) {
                    v20 = v19 & v17;
                    v21 = ((char *)(v13)) + (uint64_t)v20 * 144;
                    v22 = *(uint128_t *)v21;
                    v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v23 != 0) {
                        v24 = (uint16_t)v23;
                        do {
                            v25 = ctz32(v24);
                            if (*(uint32_u *)(((char *)(v21)) + ((uint64_t)v25 << 3) + 16) == v10) {
                                v12 = v25 | (v20 << 4);
                                goto break_b32;
                            }
                            v26 = (v24 - 1) & v24;
                            v24 = v26;
                        } while (v24 != 0);
                    }
                    if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) {
                        v12 = 0xffffffff;
                        break;
                    }
                    v19 = v20 + 1;
                }
            }
        break_b32:
            v27 = (void *)v5->f0x28_64;
            v28 = *(uint8_t *)(*(uint64_u *)(((char *)(v27)) + ((uint64_t)*(uint32_u *)(((char *)(v13)) + (uint64_t)(v12 >> 4) * 144 + ((uint64_t)(v12 & 0xf) << 3) + 20) << 3)) + 523);
            if (__builtin_expect(!!((v28 & 1) == 0), 0)) {
                v29 = a1->f0xe0_32;
                if (v29 != 0) {
                    v30 = f32_fma(as_f32((uint32_t)as_u128(expf((float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - v29) * -0.0025f))), 0.5f, 0.5f);
                    v31 = (uint32_t)sub_14519e820(v9, v13, v10);
                    v32 = v30 * as_f32((uint32_t)v7);
                    v33 = ((struct s_140423380_32 *)(*(ptr_u *)(((char *)(v27)) + ((uint64_t)*(uint32_u *)(((char *)(v13)) + (uint64_t)(v31 >> 4) * 144 + ((uint64_t)(v31 & 0xf) << 3) + 20) << 3))));
                    return v32 * v33->f0xcc_f32;
                }
            }
            if (v11) {
                v34 = 0xffffffff;
                v35 = *(float_u *)(*(uint64_u *)(((char *)(v27)) + ((uint64_t)*(uint32_u *)(((char *)(v13)) + (uint64_t)(v34 >> 4) * 144 + ((uint64_t)(v34 & 0xf) << 3) + 20) << 3)) + 204);
                return as_f32((uint32_t)v7) * v35;
            }
            v36 = v9 - 1;
            v37 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
            v38 = ((v37 >> 13) ^ v37) * 0xc2b2ae35;
            v39 = (v38 >> 16) ^ v38;
            v40 = (uint8_t)v39 & 0x7f;
            v41 = v39 >> 7;
            for (;;) {
                v42 = v41 & v36;
                v43 = ((char *)(v13)) + (uint64_t)v42 * 144;
                v44 = *(uint128_t *)v43;
                v45 = movemask8x16(v_eq8x16(v44, v_shuffle8x16(v40, v40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v45 != 0) {
                    v46 = (uint16_t)v45;
                    do {
                        v47 = ctz32(v46);
                        if (*(uint32_u *)(((char *)(v43)) + ((uint64_t)v47 << 3) + 16) == v10) {
                            v34 = v47 | (v42 << 4);
                            v35 = *(float_u *)(*(uint64_u *)(((char *)(v27)) + ((uint64_t)*(uint32_u *)(((char *)(v13)) + (uint64_t)(v34 >> 4) * 144 + ((uint64_t)(v34 & 0xf) << 3) + 20) << 3)) + 204);
                            return as_f32((uint32_t)v7) * v35;
                        }
                        v48 = (v46 - 1) & v46;
                        v46 = v48;
                    } while (v46 != 0);
                }
                if (movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0)) != 0) {
                    v34 = 0xffffffff;
                    break;
                }
                v41 = v42 + 1;
            }
            v35 = *(float_u *)(*(uint64_u *)(((char *)(v27)) + ((uint64_t)*(uint32_u *)(((char *)(v13)) + (uint64_t)(v34 >> 4) * 144 + ((uint64_t)(v34 & 0xf) << 3) + 20) << 3)) + 204);
            return as_f32((uint32_t)v7) * v35;
        }
        v49 = *(uint128_t *)local_88;
        v50 = as_f32((uint32_t)sub_144ec2d60(v6));
        v51 = f32_unordered(v50, 0.0f);
        if (f32_lessgreater(v50, 0.0f) || v51) {
            v52 = 0;
            break;
        }
        v53 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        if (!(2.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7))))) {
            v52 = 0;
            break;
        }
        if ((int32_t)sub_14519bff0(a1, 0) < 1) {
            v52 = 0;
            break;
        }
        v55 = *(uint128_t *)(((char *)(v1)) + 80);
        v56 = v5->f0x30_32;
        v57 = v_fmul32x4(v55, v55);
        v58 = (uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
        v60 = rsqrtps(v59);
        v61 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v59) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v59);
        v62 = v_fcmp_olt32x4(*(uint128_t *)(((char *)(v1)) + 96), 0);
        v63 = v_select32x4(v_shuffle32x4(v62, v62, 2, 2, 6, 6), v61 ^ u128(0x8000000080000000, 0x8000000080000000), v61);
        v64 = *(uint32_u *)(((char *)(v1)) + 88);
        v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
        v66 = rcpps(v63);
        v67 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v63, v66, u128(0xbf800000bf800000, 0xbf800000bf800000))), v66, v66), v65);
        v68 = rcpps(v67);
        v69 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v67 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v70 = as_f32((uint32_t)v_select32x4(v69, v_fmuladd32x4(v_fmuladd32x4(v67, v68, u128(0xbf800000bf800000, 0xbf800000bf800000)), v68, v_fneg32x4(v68)), v67));
        v71 = v70 * v70;
        v72 = v71 * v71;
        v73 = f32_fma(v72 * v72 * v70, f32_fma(v71, f32_fma(v71, f32_fma(v71, f32_fma(v71, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v71 * v70, f32_fma(v71, f32_fma(v71, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v69 & (((uint32_t)v67 & 0x80000000) | 0x3fc90fdb)) + v70));
        v74 = v_select32x4(insert128(v61, (uint32_t)-(int32_t)(as_f32((uint32_t)v61) == 0.0f), 0, 32), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v_select32x4(insert128(v63, (uint32_t)-(int32_t)(as_f32((uint32_t)v63) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v73 + as_f32((uint32_t)v_select32x4(insert128(v65, (uint32_t)-(int32_t)(as_f32((uint32_t)v65) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v73), 0, 32)));
        if (__builtin_expect(!!(v56 == 0), 0)) {
            v75 = 0xffffffff;
            v76 = (void *)v5->f0x38_64;
        } else {
            v77 = v56 - 1;
            v78 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
            v79 = ((v78 >> 16) ^ v78) * 0x85ebca6b;
            v80 = ((v79 >> 13) ^ v79) * 0xc2b2ae35;
            v81 = (v80 >> 16) ^ v80;
            v76 = (void *)v5->f0x38_64;
            v82 = (uint8_t)v81 & 0x7f;
            v83 = v81 >> 7;
            for (;;) {
                v84 = v83 & v77;
                v85 = ((char *)(v76)) + (uint64_t)v84 * 144;
                v86 = *(uint128_t *)v85;
                v87 = movemask8x16(v_eq8x16(v86, v_shuffle8x16(v82, v82, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v87 != 0) {
                    v88 = (uint16_t)v87;
                    do {
                        v89 = ctz32(v88);
                        if (*(uint32_u *)(((char *)(v85)) + ((uint64_t)v89 << 3) + 16) == v78) {
                            v75 = v89 | (v84 << 4);
                            v32 = f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)v74 & 0x7fffffff), 5.263158f, -0.052631576f), 0.0f), 1.0f);
                            v33 = ((struct s_140423380_32 *)(*(ptr_u *)(v5->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v76)) + (uint64_t)(v75 >> 4) * 144 + ((uint64_t)(v75 & 0xf) << 3) + 20) << 3))));
                            return v32 * v33->f0xcc_f32;
                        }
                        v90 = (v88 - 1) & v88;
                        v88 = v90;
                    } while (v88 != 0);
                }
                if (movemask8x16(v_select8x16(v86, v_neg8x16(v86), v86) & v_ne8x16(v86, 0)) != 0) {
                    v75 = 0xffffffff;
                    break;
                }
                v83 = v84 + 1;
            }
        }
        v32 = f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)v74 & 0x7fffffff), 5.263158f, -0.052631576f), 0.0f), 1.0f);
        v33 = ((struct s_140423380_32 *)(*(ptr_u *)(v5->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v76)) + (uint64_t)(v75 >> 4) * 144 + ((uint64_t)(v75 & 0xf) << 3) + 20) << 3))));
        return v32 * v33->f0xcc_f32;
    continue_145048de6:
        v91 = *(uint32_u *)(((char *)(sub_144e72cf0(v3))) + 156);
        a1 = (struct s_145048810_0 *)sub_14515d910(v91);
        if (a1 == NULL) {
            return 0.0f;
        }
    }
    return as_f32(v52);
}
