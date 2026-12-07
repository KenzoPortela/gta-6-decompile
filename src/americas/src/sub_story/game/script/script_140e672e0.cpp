#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140e672e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140074020.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_1403dde80.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/audio/audio_140450a70.h"
#include "americas/src/sub_story/game/task/ai_140458040.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/camera/camera_1404dccd0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/physics/physics_14062f3b0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8a680.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65d00.h"
#include "americas/src/sub_story/game/network/network_140d65780.h"
#include "americas/src/sub_story/game/renderer/renderer_140d7c210.h"
#include "americas/src/sub_story/game/audio/audio_140d7f840.h"
#include "americas/src/sub_story/game/network/network_140e16b00.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/animation/animation_140e68840.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/audio/audio_141f876c0.h"
#include "americas/src/sub_story/game/network/network_142559c30.h"
#include "americas/src/sub_story/game/peds/peds_142b67580.h"
#include "americas/src/sub_story/game/peds/peds_143aa56c0.h"
#include "americas/src/sub_story/game/peds/peds_143ad9c80.h"
#include "americas/src/sub_story/game/peds/peds_143ada930.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/camera/camera_144edd2a0.h"
#include "americas/src/sub_story/game/camera/camera_144edd2d0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f9c170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fca250.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

void sub_140e672e0(struct s_140e672e0_0 *a1, struct s_140e672e0_1 *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v10, v13, v16, v17, v19, v22, v25, v26, v30, v32, v34, v38, v40, v41, v44, v48, v52,
        v53, v56, v57, v58, v60, v61, v62, v64, v76;
    struct s_140e672e0_32 *v2;
    void *v3, *v9, *v12, *v18, *v21, *v42, *v46, *v49, *v59, *v63;
    struct s_140e672e0_33 *v4;
    uint64_t v5, v7, v14, v15, v23, v24, v33, v43, v50, v54, v55, v69, v73, v81;
    struct s_140066b50_0 *v6;
    uint128_t v8, v36, v71, v74, v75, v78, v83;
    uint8_t v11, v20, v51;
    struct s_140e672e0_48 *v27;
    struct s_140e672e0_36 *v28;
    struct s_140264ac0_0 *v29;
    bool v31;
    struct s_140e672e0_38 *v35;
    struct s_140e672e0_39 *v37;
    struct s_140e672e0_40 *v39;
    struct s_140e672e0_41 *v45;
    struct s_140e672e0_42 *v47;
    struct s_140066b50_0 *v65;
    struct s_140e672e0_44 *v66;
    float v67, v68, v70, v77, v82;
    struct s_140e672e0_46 *v72;
    struct s_140e672e0_47 *v79;
    struct s_1406ffce0_0 *v80;
    uint8_t local_d9;
    uint8_t local_d8[4];
    uint8_t local_d4[12];
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint8_t local_b5[5];
    uint8_t local_b0[4];
    uint32_t local_ac;
    uint32_t local_a8;
    uint8_t local_a4[28];
    uint8_t local_88[16];

    v1 = a1->f0x9c_32;
    v2 = (struct s_140e672e0_32 *)a2->f0x1eb0_64;
    v3 = (void *)sub_144f3a1d0(v1);
    v4 = (struct s_140e672e0_33 *)sub_1450e1520(v1);
    if (__builtin_expect(!!(((v4 == NULL) | ((v3 == NULL) | (v2 == NULL))) != 0), 0)) {
        return;
    }
    v5 = sub_144e6ea40(v1);
    if (__builtin_expect(!!(v5 == 0), 1)) {
        v6 = NULL;
    } else {
        v6 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v5)));
    }
    v7 = sub_140e67c30(v1, v6);
    sub_140a8a680(a1->f0x5c_32, a1->f0x9c_32);
    v2->f0x418_32 = 0xbf800000;
    if ((uint8_t)v7 == 0) {
        return;
    }
    if (__builtin_expect(!!(sub_144f3a100(v3, 0, 0) == 0), 1)) {
        return;
    }
    v8 = v2->f0x410_32;
    *(uint32_u *)&local_d4[8] = a3;
    v9 = *(ptr_u *)(((char *)(sub_144f3a100(v3, 0, 0))) + 40);
    v10 = *(uint32_u *)&g_149fefaf8;
    *(uint32_u *)local_d4 = 0x5c66421b;
    *(ptr_u *)&local_a4[4] = v6;
    if (v10 == 0) {
        v11 = (uint8_t)sub_144edd2a0(a1->f0x9c_32);
    } else {
        v12 = *(ptr_u *)&g_149fefb00;
        v13 = v10 - 1;
        v14 = v13 & 0x5c66421b;
        for (;;) {
            v15 = v14 << 3;
            v16 = *(uint32_u *)(((char *)(v12)) + v15);
            if (v16 == 0) break;
            if (v16 != 0x5c66421b) goto continue_140e67426;
            sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_88)), local_d4);
            v17 = *(uint32_u *)(*(uint64_u *)local_88 + ((uint64_t)*(uint32_u *)&local_88[12] << 3) + 4);
            if ((int32_t)v17 < 0) {
                v11 = (uint8_t)sub_144edd2a0(a1->f0x9c_32);
                goto L_b14;
            }
            if (__builtin_expect(!!((*(uint32_u *)(((char *)(v9)) + ((uint64_t)(v17 >> 5) << 2) + 24) >> (v17 & 0x1f)) & 1), 0)) {
                v11 = 1;
                goto L_b14;
            }
            v11 = (uint8_t)sub_144edd2a0(a1->f0x9c_32);
            goto L_b14;
        continue_140e67426:
            v14 = (uint32_t)((v15 + 8) >> 3) & v13;
        }
        v11 = (uint8_t)sub_144edd2a0(a1->f0x9c_32);
    }
L_b14:
    v18 = *(ptr_u *)(((char *)(sub_144f3a100(v3, 0, 0))) + 40);
    v19 = *(uint32_u *)&g_149fefaf8;
    *(uint32_u *)local_d4 = 0xd809f78b;
    local_d9 = a4;
    if (v19 == 0) {
        v20 = (uint8_t)sub_144edd2d0(a1->f0x9c_32);
    } else {
        v21 = *(ptr_u *)&g_149fefb00;
        v22 = v19 - 1;
        v23 = v22 & 0xd809f78b;
        for (;;) {
            v24 = v23 << 3;
            v25 = *(uint32_u *)(((char *)(v21)) + v24);
            if (v25 == 0xd809f78b) break;
            if (v25 == 0) {
                v20 = (uint8_t)sub_144edd2d0(a1->f0x9c_32);
                goto L_b22;
            }
            v23 = (uint32_t)((v24 + 8) >> 3) & v22;
        }
        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_88)), local_d4);
        v26 = *(uint32_u *)(*(uint64_u *)local_88 + ((uint64_t)*(uint32_u *)&local_88[12] << 3) + 4);
        if (__builtin_expect(!!((int32_t)v26 < 0), 1)) {
            v20 = (uint8_t)sub_144edd2d0(a1->f0x9c_32);
        } else if ((*(uint32_u *)(((char *)(v18)) + ((uint64_t)(v26 >> 5) << 2) + 24) >> (v26 & 0x1f)) & 1) {
            v27 = (struct s_140e672e0_48 *)sub_144f3a100(v3, 0, 0);
            v20 = 1;
            if (*(uint32_u *)(v27->f0x28_64 + 4) == 4) {
                v20 = (uint8_t)sub_144edd2d0(a1->f0x9c_32);
            }
        } else {
            v20 = (uint8_t)sub_144edd2d0(a1->f0x9c_32);
        }
    }
L_b22:
    v28 = (struct s_140e672e0_36 *)sub_144f3a100(v3, 0, 0);
    v29 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_a4[4]));
    v30 = *(uint32_u *)(v28->f0x28_64 + 4);
    *(uint8_t *)local_b5 = 0;
    v31 = v30 != 8;
    sub_140264ac0(v29, 0xb899a04d, local_b5, 2);
    *(uint32_u *)local_d4 = 0;
    sub_140e67f50(a1, v20, local_d4);
    if ((v11 | (v31 & v20)) != 1) {
        v32 = 0;
    } else {
        v32 = (uint32_t)sub_144edd090(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1);
    }
    v33 = ((uint64_t)(sub_144fca250(((struct class_1465b6020 *)(sub_145073c10())))));
    v34 = *(uint32_u *)&local_d4[8];
    if (v33 != 0) {
        v35 = (struct s_140e672e0_38 *)sub_140450a70();
        v36 = sub_140e67d20(a1);
        v8 = (uint128_t)as_u32(v35->f0xb4_f32 - as_f32((uint32_t)v36));
    }
    v37 = (struct s_140e672e0_39 *)v4->f0x88_64;
    *(uint32_u *)&local_a4[20] = v32;
    if (v37 == NULL) {
        *(uint32_u *)local_d8 = 0;
    } else {
        v38 = v37->f0x18_32;
        if (__builtin_expect(!!(v38 == 0x1ffff), 0)) {
            *(uint32_u *)local_d8 = 0;
        } else {
            v39 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v40 = v38 & 0x1ffff;
            v41 = *(uint32_u *)(v39->f0x28_64 + ((uint64_t)v40 << 2));
            if ((~v41 & v39->f0x30_32) != 0) {
                *(uint32_u *)local_d8 = 0;
            } else if ((v41 & 0x7fe0000) != (v38 & 0xfffe0000)) {
                *(uint32_u *)local_d8 = 0;
            } else {
                v42 = (void *)v39->f0x0_64;
                if (v42 == NULL) {
                    *(uint32_u *)local_d8 = 0;
                } else {
                    v43 = ((uint64_t)(sub_144eaa5a0(*(uint32_u *)(((char *)(v42)) + v40 * v39->f0x8_32 + 156))));
                    *(uint32_u *)local_d8 = (v43 & 0xffffffffffffff00) | (uint8_t)(v43 != 0);
                }
            }
        }
    }
    local_bc = 0;
    v2->f0x3f8_32 = 0x7f7fffff;
    v44 = a1->f0x9c_32;
    v45 = (struct s_140e672e0_41 *)sub_144d9f7c0(v44);
    *(ptr_u *)&local_a4[12] = v45;
    if (v45 == NULL) {
        *(uint32_u *)&local_d4[4] = 0;
    } else {
        v46 = (void *)v45->f0x1f30_64;
        if (v46 == NULL) {
            *(uint32_u *)&local_d4[4] = 0;
        } else {
            v47 = (struct s_140e672e0_42 *)sub_144eda820(v44);
            if (v47 == NULL) {
                v48 = 1;
            } else {
                v48 = (v47->f0x10_8 & 0x40) == 0;
            }
            v49 = *(ptr_u *)v46;
            v50 = v48;
            *(uint32_u *)&local_d4[4] = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            VTCALL(v49, 8)(v46, local_88, v50, 1);
            VCALL(v46, 7)(v46, local_88, v50);
        }
    }
    v51 = local_d9;
    sub_140d65780(local_88, a1, v3, ((struct s_14018d010_32 *)(v2)), 0, v34, v51);
    sub_140d65780(&local_c0, a1, v3, ((struct s_14018d010_32 *)(v2)), 1, v34, v51);
    sub_140d65780(local_a4, a1, v3, ((struct s_14018d010_32 *)(v2)), 1, 0, 0);
    v52 = v2->f0x4b0_32;
    v53 = *(uint32_u *)local_88;
    local_c4 = 0xbf800000;
    v54 = a6;
    *(uint32_u *)&local_b5[1] = v52;
    sub_140e68110(a1, &local_c0, ((uint64_t)(local_a4)), v8, v34, v54, ((uint64_t)(&local_a8)), ((uint64_t)(&local_ac)), ((uint64_t)(local_b0)), v51);
    if (__builtin_expect(!!(((uint8_t)*(uint32_u *)&local_a4[20] & *(uint8_t *)local_d8 & *(uint8_t *)&local_d4[4]) == 1), 0)) {
        v55 = ((uint64_t)(sub_140e67cb0(v53)));
        v56 = *(uint32_u *)&local_b5[1];
        *(uint64_u *)&local_a4[20] = v55;
        v2->f0x4b0_32 = v56;
        if (__builtin_expect(!!(v34 != 0 || *(uint32_u *)(*(uint64_u *)&local_a4[12] + 24) != 1), 1)) {
            v57 = v53;
            v58 = local_c0;
            v59 = (void *)a6;
            v60 = v56;
        } else {
            sub_140d65780(&local_c8, a1, v3, ((struct s_14018d010_32 *)(v2)), 0, 0, v51);
            v61 = local_c8;
            *(uint32_u *)local_88 = v61;
            sub_140d65780(&local_c8, a1, v3, ((struct s_14018d010_32 *)(v2)), 1, 0, v51);
            v59 = (void *)a6;
            v62 = local_c8;
            local_c0 = v62;
            sub_140e68110(a1, &local_c0, ((uint64_t)(local_a4)), v8, 0, ((uint64_t)(v59)), ((uint64_t)(&local_a8)), ((uint64_t)(&local_ac)), ((uint64_t)(local_b0)), v51);
            v57 = v61;
            v58 = v62;
            v60 = *(uint32_u *)&local_b5[1];
        }
        v63 = (void *)a5;
        if (__builtin_expect(!!(v57 != v58), 0)) {
            sub_140e68110(a1, local_88, ((uint64_t)(local_a4)), v8, *(uint32_u *)&local_d4[8], ((uint64_t)(v63)), ((uint64_t)(&local_bc)), ((uint64_t)(&local_c4)), ((uint64_t)(local_b0)), v51);
        } else {
            *(uint32_u *)v63 = *(uint32_u *)v59;
            v64 = local_ac;
            local_bc = local_a8;
            local_c4 = v64;
        }
        v65 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_a4[4]));
        v66 = (struct s_140e672e0_44 *)sub_140e67c80(*(uint32_u *)&local_d4[8], v51);
        if (as_f32((uint32_t)v8) >= 0.0f) {
            v67 = v66->f0x0_f32;
            if (v67 >= 0.0f) {
                v68 = v66->f0x4_f32;
                if (v68 >= 0.0f && v68 >= v67) {
                    v69 = *(uint64_u *)&local_a4[20];
                    v2->f0x4b0_32 = v60;
                    if (v69 != 0) {
                        v2->f0x418_32 = local_c4;
                    }
                }
            }
        }
        v70 = *(float_u *)(((char *)(sub_145073c10())) + 408);
        if (__builtin_expect(!!(!(v70 > -1.0f)), 0)) {
            v71 = 0xbfc90fdb;
            v72 = ((struct s_140003730_35 *)(*(ptr_u *)&local_a4[12]));
        } else {
            v72 = ((struct s_140003730_35 *)(*(ptr_u *)&local_a4[12]));
            if (!(1.0f > v70)) {
                v71 = 0x3fc90fdb;
            } else {
                v71 = asinf(v70);
            }
        }
        v73 = sub_140e1c1a0(a1, v65, v71);
        v2->f0x4a5_8 = v73;
        v74 = sub_140c664f0(a1);
        v75 = sub_140e19240((uint8_t)v73);
        v76 = v72->f0x18_32;
        v77 = as_f32((uint32_t)v75) * as_f32((uint32_t)v74);
        v78 = insert128(v75, as_u32(v77), 0, 32);
        v79 = (struct s_140e672e0_47 *)sub_1450bd950(a1->f0x9c_32);
        if (v79 != NULL) {
            v80 = (struct s_1406ffce0_0 *)v79->f0x2148_64;
            if (v80 != NULL) {
                if (__builtin_expect(!!((uint8_t)sub_140e68630(a1, ((struct s_140e68630_1 *)(sub_1406ffce0(v80))), &local_c8) != 0), 0)) {
                    v81 = sub_143ada980(local_c8);
                    sub_142559c30(a1, (uint32_t)v81);
                }
            }
        }
        sub_140e67ed0(a1, v65, (uint8_t)v73);
        v82 = as_f32((uint32_t)sub_140e67e10(v71, v77));
        *(float_u *)v63 = v82 + *(float_u *)v63;
        *(float_u *)v59 = v82 + *(float_u *)v59;
        v2->f0x3f8_32 = (uint32_t)sub_140e19aa0(a1->f0x9c_32, v71, v2->f0x3f0_32, v78);
        ((__regs_t (*)(FD_ANYARGS))sub_140e67e50)(v71, v76, v77,   &v83);
        v2->f0x3fc_f32 = as_f32((uint32_t)v83) + *(float_u *)local_d4;
    } else {
        v65 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_a4[4]));
        v2->f0x4b0_32 = 0;
        v2->f0x4a5_8 = 0;
    }
    sub_14017c310(v65, 0xde470b5e, &local_bc, 0x8000);
    return;
}

void *class_1461efe00::vf8(void *a2)
{
    uint64_t r9;
    uint128_t v1, v2;
    uint128_t local_28;

    this->vt->vf12__purecall(this, &local_28, 0, r9);
    v1 = local_28;
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    return a2;
}

void *class_1461efe00::vf12(void *a2, uint64_t a3, uint8_t a4)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + ((uint32_t)a4 << 4) + 176);
    return a2;
}

int8_t sub_140e67c30(uint32_t a1, struct s_140066b50_0 *a2)
{
    uint64_t v1, v3, v4;
    uint8_t v2;

    v1 = ((uint64_t)(sub_144eda820(a1)));
    if (a2 == NULL || v1 == 0) {
        v2 = 0;
    } else {
        v3 = sub_14044d3a0(a2, 0x2180ed31);
        if ((uint8_t)v3 == 0) {
            v2 = 1;
        } else {
            v4 = sub_140066b50(a2, 0x2180ed31);
            v2 = (uint8_t)v4 ^ 1;
        }
    }
    return v2;
}

void *sub_140e67c80(uint32_t a1, uint8_t a2)
{
    return (void *)(a1 == 1 ? ((uint32_t)a2 << 4) + (uint64_t)&g_149099a38 : (uint64_t)&g_149099a28);
}

void *sub_140e67cb0(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;
    uint32_t v7;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint16_u *)&g_149099a08;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_149099a00;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + v5 * 20);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = v7 < a1 ? (uint64_t)v6 + 20 : v4;
    } while ((int64_t)v3 > 0);
    if (v4 != (uint64_t)v2 + (uint64_t)v1 * 20 && *(uint32_u *)v4 == a1) {
        return (void *)(v4 + 4);
    }
    return NULL;
}

float sub_140e67d20(struct s_140e67d20_0 *a1)
{
    uint32_t v1;
    struct s_140e67d20_32 *v2;
    void *v3;
    struct s_140e67d20_33 *v4;
    float v5;
    uint64_t v6;
    uint128_t v7, v8, v9;
    uint8_t local_48[16];
    uint128_t local_38;

    if (a1 == NULL) {
        return 0.0f;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_140e67d20_32 *)sub_144d9f7c0(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = NULL;
    } else {
        v3 = (void *)v2->f0x1eb0_64;
    }
    v4 = (struct s_140e67d20_33 *)sub_144e63d10(v1);
    if (__builtin_expect(!!(v4 != NULL), 1)) {
        v5 = v4->f0x648_f32;
        if (__builtin_expect(!!(v5 != -1000000.0f), 1)) {
            sub_1406e5a30(((struct s_1406e5a30_0 *)(((char *)((void *)v4)) + 1600)), local_48);
            v6 = (uint64_t)local_48;
            return *(float_u *)(v6 + 8);
        }
    }
    if (v3 == NULL) {
        local_38 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_38, local_48);
        v6 = (uint64_t)local_48;
        return *(float_u *)(v6 + 8);
    }
    v7 = *(uint128_t *)(((char *)(v3)) + 576);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if (1.1920929e-7f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) {
        return sub_1406e5e10(((struct class_1462e6510 *)(a1)));
    }
    return 0.0f;
}

uint128_t sub_140e67e10(float a1, float a2)
{
    bool v1;
    uint128_t v2;

    v1 = f32_unordered(a2, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(a2, 0.0f) || v1), 0)) {
        if (!(-0.17453292f > a1)) {
            v2 = 0;
        } else {
            v2 = insert128(0x3f200000, as_u32(f32_fma(a1, 0.625f, 0.10908307f)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        }
    } else {
        v2 = 0;
    }
    return v2;
}

__regs_t sub_140e67e50(float a1, uint32_t a2, float a3)
{
    uint64_t rax;
    bool v1;
    uint8_t v2, v4;
    uint64_t v3;
    uint128_t v5;

    v1 = f32_unordered(a3, 0.0f);
    if (!f32_lessgreater(a3, 0.0f) && !v1) {
        return __regs(  rax,   0);
    }
    v2 = !(-0.17453292f > a1);
    v3 = (rax & 0xffffffffffffff00) | v2;
    if (__builtin_expect(!!(((a2 != 1) | v2) != 0), 0)) {
        v4 = !(-0.43633232f > a1);
        v3 = (rax & 0xffffffffffffff00) | v4;
        if (__builtin_expect(!!(((a2 != 0) | v4) != 0), 0)) {
            rax = v3;
            return __regs(  rax,   0);
        }
        v5 = insert128(0x3f50a3d7, as_u32(f32_fma(a1, 0.815f, 0.35561085f)), 0, 32);
    } else {
        v5 = insert128(0x3f50a3d7, as_u32(f32_fma(a1, 0.815f, 0.14224432f)), 0, 32);
    }
    return __regs(  v3,   v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
}

void sub_140e67ed0(struct s_140e67ed0_0 *a1, struct s_14017c310_0 *a2, uint8_t a3)
{
    struct s_140e67ed0_32 *v1;
    uint32_t local_18;
    uint32_t local_14;

    if (__builtin_expect(!!(((a2 != NULL) & (a1 != NULL) & a3) == 1), 0)) {
        v1 = (struct s_140e67ed0_32 *)sub_1450bd950(a1->f0x9c_32);
        if (v1 != NULL) {
            local_14 = v1->f0x6c_32;
            sub_14017c310(a2, 0xc5b86703, &local_14, 1);
            local_18 = v1->f0x70_32;
            sub_14017c310(a2, 0x2e14e3de, &local_18, 1);
        }
    }
    return;
}

void sub_140e67f50(struct s_140e67f50_0 *a1, uint8_t a2, void *a3)
{
    uint64_t r12;
    uint32_t v1;
    uint64_t v2, v10;
    struct s_140066b50_0 *v3;
    struct s_140e67f50_32 *v4;
    void *v5;
    struct s_140e67f50_33 *v6;
    struct s_140e67f50_34 *v7;
    struct s_140e67f50_35 *v8;
    uint8_t v9, v11;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[56];

    *(uint32_u *)a3 = 0;
    v1 = a1->f0x9c_32;
    v2 = sub_144e6ea40(v1);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = NULL;
    } else {
        v3 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v2)));
    }
    v4 = (struct s_140e67f50_32 *)sub_144d9f7c0(v1);
    if (__builtin_expect(!!(v4 == NULL || v3 == NULL), 0)) {
        return;
    }
    v5 = (void *)v4->f0x1eb0_64;
    if (v5 == NULL) {
        return;
    }
    *(uint128_u *)&local_78[20] = 0;
    *(uint128_u *)&local_78[8] = 0;
    *(ptr_u *)local_78 = (void *)&g_1466a69c0;
    *(uint128_u *)&local_78[40] = 0;
    if ((uint8_t)sub_1405faa30(((struct s_1405faa30_0 *)(((char *)(v5)) + 896)), ((struct class_1466a69c0 *)(local_78))) == 0) {
        return;
    }
    v6 = (struct s_140e67f50_33 *)class_1466a69c0__vf1((struct class_1466a69c0 *)local_78);
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_140e67f50_34 *)v6->f0x10_64;
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        v7 = (struct s_140e67f50_34 *)v6->f0x18_64;
        if (v7 == NULL) {
            return;
        }
    }
    v8 = (struct s_140e67f50_35 *)v7->f0x68_64;
    if (v8 == NULL) {
        return;
    }
    if ((uint8_t)sub_14062f3b0(v3, 0xe9284407) != 0) {
        sub_1404dccd0(v3, &local_88, 0xe9284407);
        local_98 = local_88;
        v9 = (uint8_t)sub_140d7f840(a1, &local_98, 0.0);
        r12 = (uint64_t)&local_88;
    } else {
        v9 = 0;
    }
    v10 = sub_140e175c0(a1);
    if (__builtin_expect(!!((uint8_t)sub_1401ff310(v3, 0x15abc0ac) != 0), 0)) {
        v11 = (uint32_t)sub_1402648b0(v3, 0x15abc0ac) < 2;
    } else {
        v11 = 0;
    }
    if ((uint8_t)sub_140066b50(v3, 0x85f13c30) == 0) {
        if ((uint8_t)sub_140066b50(v3, 0x529da3c6) == 0) {
            return;
        }
    }
    if ((v9 & a2 & ((uint8_t)v10 | v11)) == 1) {
        *(uint32_u *)a3 = v8->f0x14_32;
    }
    return;
}

void sub_140e68110(struct s_140e68110_0 *a1, void *a2, uint64_t a3, uint128_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint8_t a10)
{
    uint32_t v1, v6, v8, v11, v12, v14, v17, v18, v21, v28;
    void *v2, *v5, *v7, *v13, *v26, *v27, *v35, *v46;
    uint8_t v3, v25, v39;
    struct s_140e68110_32 *v4;
    uint64_t v9, v10, v15, v16, v22, v29;
    uint128_t v19, v20, v23, v24, v30, v31, v36, v38, v40, v43, v44, v49, v51, v52;
    struct s_140e68110_33 *v32;
    float v33, v34, v37, v41, v42, v45, v48, v50, v53, v55;
    struct s_140e68110_34 *v47;
    struct s_140e68110_35 *v54;
    uint8_t local_fc[12];
    uint8_t local_f0[16];

    v1 = a1->f0x9c_32;
    *(uint64_u *)&local_fc[4] = a3;
    v2 = (void *)sub_144f3a1d0(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_140e68110_32 *)sub_144f3a100(v2, 0, 0);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = (void *)v4->f0x28_64;
            if (v5 == NULL) {
                v3 = 0;
            } else {
                v6 = *(uint32_u *)&g_149fefaf8;
                *(uint32_u *)local_fc = 0xd809f78b;
                if (v6 == 0) {
                    v3 = 0;
                } else {
                    v7 = *(ptr_u *)&g_149fefb00;
                    v8 = v6 - 1;
                    v9 = v8 & 0xd809f78b;
                    for (;;) {
                        v10 = v9 << 3;
                        v11 = *(uint32_u *)(((char *)(v7)) + v10);
                        if (__builtin_expect(!!(v11 == 0xd809f78b), 0)) {
                            sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_f0)), local_fc);
                            break;
                        }
                        if (v11 == 0) break;
                        v9 = (uint32_t)((v10 + 8) >> 3) & v8;
                    }
                    v12 = *(uint32_u *)&g_149fefaf8;
                    *(uint32_u *)local_fc = 0x5c66421b;
                    if (v12 == 0) {
                        v3 = 0;
                    } else {
                        v13 = *(ptr_u *)&g_149fefb00;
                        v14 = v12 - 1;
                        v15 = v14 & 0x5c66421b;
                        for (;;) {
                            v16 = v15 << 3;
                            v17 = *(uint32_u *)(((char *)(v13)) + v16);
                            if (v17 == 0) break;
                            if (v17 != 0x5c66421b) goto continue_140e68260;
                            sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_f0)), local_fc);
                            v18 = *(uint32_u *)(*(uint64_u *)local_f0 + ((uint64_t)*(uint32_u *)&local_f0[12] << 3) + 4);
                            if ((int32_t)v18 < 0) {
                                v3 = 0;
                                goto L_b17;
                            }
                            v3 = (*(uint32_u *)(((char *)(v5)) + ((uint64_t)(v18 >> 5) << 2) + 24) >> (v18 & 0x1f)) & 1;
                            goto L_b17;
                        continue_140e68260:
                            v15 = (uint32_t)((v16 + 8) >> 3) & v14;
                        }
                        v3 = 0;
                    }
                }
            }
        }
    }
L_b17:
    v19 = sub_14125b610(a1->f0x9c_32);
    v20 = sub_140a8a680(a1->f0x5c_32, a1->f0x9c_32);
    v21 = *(uint32_u *)a2;
    v22 = ((uint64_t)(sub_140e67cb0(v21)));
    if (v22 == 0) {
        v23 = u128(0xbf800000bf800000, 0xbf800000bf800000);
    } else {
        v24 = (uint32_t)v20;
        v23 = v_fmax_x86_32x4(v_fmul32x4((uint128_t)*(uint64_u *)v22, v_shuffle32x4(v24, v24, 0, 0, 0, 0)), 0);
    }
    v25 = a10;
    v26 = (void *)a8;
    v27 = (void *)a6;
    v28 = a5;
    v29 = ((uint64_t)(sub_142b67580(v21)));
    if (v29 == 0) {
        v30 = u128(0xbf800000bf800000, 0xbf800000bf800000);
    } else {
        v31 = (uint32_t)v20;
        v30 = v_fmax_x86_32x4(v_fmul32x4((uint128_t)*(uint64_u *)v29, v_shuffle32x4(v31, v31, 0, 0, 0, 0)), 0);
    }
    v32 = (struct s_140e68110_33 *)sub_140e67c80(v28, v25);
    v33 = v32->f0x0_f32;
    v34 = v32->f0x4_f32;
    v35 = (void *)a7;
    *(uint32_u *)v27 = 0xbf800000;
    *(uint32_u *)v35 = 0xbf800000;
    *(uint32_u *)v26 = 0xbf800000;
    if (0.0f > as_f32((uint32_t)a4) || 0.0f > v33 || 0.0f > v34 || v33 > v34) {
        return;
    }
    v36 = v_shuffle32x4(v23, v23, 1, 1, 3, 3);
    if (!(as_f32((uint32_t)v36) > 0.0f)) {
        v37 = as_f32((uint32_t)a4) + -0.10000001f;
    } else {
        v38 = v_fcmp_olt32x4(0, v30);
        v39 = movemask64x2(v_shuffle32x4(v38, v38, 0, 0, 5, 5));
        if ((v39 & 1) == 0) {
            v37 = as_f32((uint32_t)a4) + -0.10000001f;
        } else if (v39 >> 1 == 0) {
            v37 = as_f32((uint32_t)a4) + -0.10000001f;
        } else {
            v40 = v_shuffle32x4(v30, v30, 1, 1, 3, 3);
            v37 = as_f32((uint32_t)v36) + as_f32((uint32_t)v19) - as_f32((uint32_t)v40) + as_f32((uint32_t)v_select32x4(insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) < as_f32((uint32_t)v30)), 0, 32), v30, insert128(v40, as_u32(f32_min_x86(as_f32((uint32_t)v40), as_f32((uint32_t)a4))), 0, 32)));
        }
    }
    *(float_u *)v35 = v37;
    if ((uint8_t)sub_141f876c0(a1, v28, v3) == 0) {
        v41 = f32_max_x86(0.0f, *(float_u *)v35);
        v42 = as_f32((uint32_t)v36) - as_f32((uint32_t)v23);
        v43 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v42) & (uint128_t)as_u32((v41 - as_f32((uint32_t)v23)) / v42);
        if (__builtin_expect(!!(v41 - as_f32((uint32_t)v36) >= 0.05f), 0)) {
            v44 = (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)v43)));
        } else {
            v44 = v_select32x4(insert128(v43, (uint32_t)-(int32_t)(as_f32((uint32_t)v43) < 0.0f), 0, 32), u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v43)) + -0.01f), 0, 32));
        }
        v45 = -1.0f;
    } else {
        v46 = (void *)a9;
        v47 = (struct s_140e68110_34 *)sub_142b67580(*(uint32_u *)*(uint64_u *)&local_fc[4]);
        *(uint32_u *)v46 = a4;
        if (v47 == NULL) {
            v44 = 0;
        } else {
            v48 = f32_max_x86(as_f32((uint32_t)v20) * v47->f0x4_f32, 0.0f);
            v49 = v_shuffle32x4(v30, v30, 1, 1, 3, 3);
            v50 = as_f32((uint32_t)v49) - as_f32((uint32_t)v30);
            v51 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v50) & insert128(a4, as_u32((as_f32((uint32_t)a4) - as_f32((uint32_t)v30)) / v50), 0, 32);
            if (__builtin_expect(!!(!(as_f32((uint32_t)a4) - f32_max_x86(as_f32((uint32_t)v20) * v47->f0x0_f32, 0.0f) > -0.05f) || !(as_f32((uint32_t)a4) - as_f32((uint32_t)v49) >= 0.05f)), 0)) {
                v52 = v_select32x4(insert128(v51, (uint32_t)-(int32_t)(as_f32((uint32_t)v51) < 0.0f), 0, 32), u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v51)) + -0.01f), 0, 32));
            } else {
                v52 = (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)v51)));
            }
            v44 = ~insert128(v52, (uint32_t)-(int32_t)(as_f32((uint32_t)v52) < 0.0f), 0, 32) & insert128(v20, as_u32(f32_min_x86(v48 / as_f32((uint32_t)v49), as_f32((uint32_t)v52))), 0, 32);
            v53 = as_f32((uint32_t)v23) - as_f32((uint32_t)v30);
            *(float_u *)a7 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v44) < 0.0f) & as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v44)))), as_f32((uint32_t)v36) - (as_f32((uint32_t)v49) + v53), as_f32((uint32_t)v19) + v53 + as_f32((uint32_t)v_select32x4(insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) < as_f32((uint32_t)v30)), 0, 32), v30, insert128(v49, as_u32(f32_min_x86(as_f32((uint32_t)v49), as_f32((uint32_t)a4))), 0, 32))));
        }
        v45 = f32_fma(as_f32((uint32_t)v44), v34 - v33, v33) * as_f32((uint32_t)v20);
    }
    *(float_u *)v27 = v45;
    v54 = (struct s_140e68110_35 *)sub_140e67cb0(*(uint32_u *)a2);
    if (v54 != NULL) {
        v55 = v54->f0x0_f32;
        *(float_u *)v26 = f32_fma(as_f32((uint32_t)(~insert128(v44, (uint32_t)-(int32_t)(as_f32((uint32_t)v44) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v44))), 0, 32))), v54->f0x4_f32 - v55, v55);
    }
    return;
}

int8_t sub_140e68630(struct s_140e68630_0 *a1, struct s_140e68630_1 *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v15, v20, v21, v22;
    struct s_140066b50_0 *v3;
    struct s_1406fffd0_0 *v4;
    struct s_140e68630_32 *v5;
    struct s_140e68630_33 *v6;
    struct s_140e68630_34 *v7;
    struct s_140e68630_35 *v8;
    uint128_t v9, v12, v14, v16, v18, v19;
    float v10, v11, v13, v17;
    uint8_t local_78[16];
    uint8_t local_68[16];

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = sub_144e6ea40(v1);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = NULL;
    } else {
        v3 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v2)));
    }
    v4 = (struct s_1406fffd0_0 *)sub_144d9f7c0(v1);
    if (v3 == NULL || v4 == NULL) {
        return 0;
    }
    v5 = (struct s_140e68630_32 *)sub_1450e1520(v1);
    if (v5 != NULL) {
        v6 = (struct s_140e68630_33 *)v5->f0x88_64;
        if (v6 != NULL) {
            v7 = (struct s_140e68630_34 *)v6->f0x20_64;
            if (v7 != NULL) {
                v8 = (struct s_140e68630_35 *)v7->f0x28_64;
                if (v8 != NULL) {
                    if (__builtin_expect(!!((*(uint8_t *)(v8->f0x10_64 + 870) & 8) != 0), 0)) {
                        if ((uint8_t)sub_140481200(a1) == 0) {
                            return 0;
                        }
                    }
                }
            }
        }
    }
    v9 = sub_140e68840(((struct class_1462e6510 *)(a1)));
    v10 = a2->f0x0_f32;
    if (__builtin_expect(!!(!(v10 > 1.1920929e-7f) || !(as_f32((uint32_t)v9) > a2->f0x14_f32)), 1)) {
        return 0;
    }
    v11 = a2->f0x10_f32;
    v12 = v_select32x4(insert128(0x3d99999a, (uint32_t)-(int32_t)(0.075f < as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 < v10), (uint128_t)as_u32(v10 - v11), (uint128_t)as_u32(v11 - v10)))), 0, 32), (uint128_t)as_u32(v10), (uint128_t)as_u32(v11));
    v13 = *(float_u *)(((char *)(sub_145073c10())) + 408);
    if (!(v13 > -1.0f)) {
        v14 = 0xbfc90fdb;
    } else if (!(1.0f > v13)) {
        v14 = 0x3fc90fdb;
    } else {
        v14 = asinf(v13);
    }
    v15 = sub_1406fffd0(v4, v3);
    sub_143aa56c0(((struct s_140014c20_0 *)(local_68)));
    sub_140d7ceb0(local_78, a1);
    v16 = sub_143ad9c80(((struct class_1462e6510 *)(a1)), v14, (uint32_t)v15 == 0);
    v17 = as_f32((uint32_t)v16) + as_f32((uint32_t)v12);
    v18 = insert128(v16, as_u32(v17), 0, 32);
    ((uint64_t (*)(FD_ANYARGS))sub_1406ffca0)(a1,   &v19);
    if (!(as_f32((uint32_t)v19) > v17)) {
        return 0;
    }
    v20 = sub_1405f4c10(a1, 1, a2->f0x10_32);
    v21 = sub_1405f4c10(a1, 1, v18);
    v22 = sub_1405f4c10(a1, 1, a2->f0x0_32);
    if ((uint32_t)v21 == 0 && (uint32_t)v15 - 1 <= 1 && (uint32_t)v22 == (uint32_t)v20) {
        *(uint32_u *)a3 = 0;
        return 1;
    }
    return 0;
}
