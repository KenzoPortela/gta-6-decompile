#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14285bae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401ce460.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14023ca10.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/network/network_1406ca1d0.h"
#include "americas/src/sub_story/game/peds/peds_1406ca280.h"
#include "americas/src/sub_story/game/network/network_1406ca770.h"
#include "americas/src/sub_story/game/audio/audio_1407a4c20.h"
#include "americas/src/sub_story/game/audio/audio_1407f9430.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88ac0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88af0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0170.h"
#include "americas/src/sub_story/game/network/network_140d56b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/system/system_14165fd30.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa7290.h"
#include "americas/src/sub_story/game/peds/peds_142db63a0.h"
#include "americas/src/sub_story/game/camera/camera_1438cfa70.h"
#include "americas/src/sub_story/game/peds/peds_143d58f10.h"
#include "americas/src/sub_story/game/peds/peds_14471a450.h"
#include "americas/src/sub_story/game/peds/peds_14471a470.h"
#include "americas/src/sub_story/game/peds/peds_14471a520.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144eaf250.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1fce0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/control/control_145283050.h"
#include "americas/src/sub_story/game/camera/camera_1453ff470.h"
#include "americas/src/sub_story/game/peds/peds_145456db0.h"
#include "americas/src/sub_story/game/peds/peds_145cd1030.h"

struct s_14285bae0_0 *sub_14285bae0(struct s_14285bae0_0 *a1, void *a2)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_8 = 0;
    a1->f0xc_32 = 0;
    a1->f0x10_8 = 0;
    return a1;
}

int32_t sub_14285bb00(struct s_1406ca1d0_0 *a1)
{
    struct s_14285bb00_32 *v1;

    if ((uint8_t)sub_1406ca1d0(a1, 0) != 0) {
        v1 = (struct s_14285bb00_32 *)sub_1406ca280(a1);
        if (v1 != NULL) {
            return sub_140dfff90(v1->f0x240_32, 0);
        }
    }
    return 0;
}

int8_t sub_14285bb40(struct s_14285bb40_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x60_64 == 0x2b33b0680b745963;
}

uint64_t sub_14285bb60(uint32_t a1)
{
    struct s_14285bb60_32 *v1;
    struct s_14285bb60_33 *v2;
    uint32_t v3;

    v1 = (struct s_14285bb60_32 *)sub_144da10f0(a1);
    if (v1 != NULL) {
        v2 = (struct s_14285bb60_33 *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 167);
        if (v2 != NULL) {
            v3 = (int32_t)(v2->f0xd0_32 << 7) >> 25;
            return ((uint64_t)v3 & 0xffffffffffffff00) | ((v3 == 6) | (v3 == 3));
        }
    }
    return 0;
}

int32_t sub_14285bbb0(struct s_14285bbb0_0 *a1, void *a2)
{
    struct s_14285bbb0_32 *v1;
    struct s_14285bbb0_33 *v2;

    *(uint8_t *)a2 = 0;
    v1 = (struct s_14285bbb0_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_14285bbb0_33 *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 167);
        if (v2 != NULL) {
            *(uint8_t *)a2 = (uint8_t)sub_14471a470(v2);
            return sub_14471a520(v2->f0xd0_32);
        }
    }
    return 0;
}

int8_t sub_14285bc10(uint32_t a1)
{
    struct s_14285bc10_32 *v1;
    struct s_14285bc10_33 *v2;

    v1 = (struct s_14285bc10_32 *)sub_144da10f0(a1);
    if (v1 != NULL) {
        v2 = (struct s_14285bc10_33 *)sub_14023ca10(((struct class_146628a10 *)(v1->f0x650_64)));
        if (v2 != NULL) {
            return (v2->f0xd0_32 & 0x1fc0000) == 0x3c0000;
        }
    }
    return 0;
}

void sub_14285bc50(struct s_14285bb40_0 *a1)
{
    (void)((uint8_t)sub_14285bb40(a1) != 0);
    return;
}

int8_t sub_14285bc80(struct s_14285bc80_0 *a1)
{
    struct s_14285bc80_32 *v1;
    struct s_14285bc80_33 *v2;
    uint64_t v3;

    v1 = (struct s_14285bc80_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_14285bc80_33 *)v1->f0x898_64;
        if (v2 != NULL && (uint8_t)(v2->f0xfa_8 - 12) <= 2) {
            v3 = sub_144eb3750(v2->f0x9c_32);
            return v3 == (uint64_t)a1;
        }
    }
    return 0;
}

void *sub_14285bcd0(void)
{
    struct s_14285bcd0_32 *v1;
    uint32_t v2;
    struct s_14285bcd0_33 *v3;
    struct s_14285bcd0_34 *v4;
    struct s_14285bcd0_36 *v5;
    struct s_14285bcd0_35 *v6;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_14285bcd0_33 *)sub_144da6540(v2);
    if (v3 == NULL) {
        return NULL;
    }
    v4 = (struct s_14285bcd0_34 *)v3->f0x1080_64;
    if (v4 == NULL) {
        return NULL;
    }
    v5 = (struct s_14285bcd0_36 *)sub_140bc0170(v4->f0xf8_32);
    if (v5 != NULL) {
        return (void *)v5;
    }
    v6 = (struct s_14285bcd0_35 *)sub_144dd7540(v2);
    if (v6 != NULL) {
        v5 = (struct s_14285bcd0_36 *)v6->f0x898_64;
        if (((v5 != NULL) & (v6->f0x10_8 >> 5)) == 1) {
            if ((uint8_t)(v5->f0xfa_8 - 12) < 3) {
                return (void *)v5;
            }
            if ((uint8_t)sub_144fc6490(*(uint32_u *)(v5->f0x20_64 + 92)) != 0) {
                return (void *)v5;
            }
        }
    }
    v5 = (struct s_14285bcd0_36 *)sub_140a88ac0(v2, 0);
    if (v5 != NULL) {
        if ((uint8_t)(v5->f0xfa_8 - 12) < 3) {
            return (void *)v5;
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144fc6490)(*(uint32_u *)(v5->f0x20_64 + 92), 0)   != 0) {
            return (void *)v5;
        }
    }
    v5 = (struct s_14285bcd0_36 *)sub_140a88af0(v2, 0);
    if (v5 != NULL) {
        if ((uint8_t)(v5->f0xfa_8 - 12) < 3) {
            return (void *)v5;
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144fc6490)(*(uint32_u *)(v5->f0x20_64 + 92), 0)   != 0) {
            return (void *)v5;
        }
    }
    return NULL;
}

void sub_14285bdf0(struct s_14285bdf0_0 *a1)
{
    struct s_14285bdf0_33 *v1;
    struct s_1438cfa70_0 *v2;
    struct s_14285bdf0_35 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    uint32_t v9;
    void *v11, *v12;
    struct s_14285bdf0_34 *v13;
    uint128_t local_28;

    v1 = (struct s_14285bdf0_33 *)sub_144da10f0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1438cfa70_0 *)sub_142db63a0(((struct class_146628a10 *)(v1->f0x650_64)));
    if (v2 != NULL) {
        sub_1438cfa70(v2, a1->f0x8_64, a1->f0x27_8); return;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            local_28 = 0;
            ((struct class_146519000 *)((struct class_146519000 *)v12))->ctor(0, 0, 0, __unset(stack_28), __unset(stack_30));
            sub_1438cfa70(((struct s_1438cfa70_0 *)(v12)), a1->f0x8_64, a1->f0x27_8);
            v13 = (struct s_14285bdf0_34 *)v1->f0x650_64;
            VCALL(v13, 8)(v13, v12, 5);
            VCALL(&v1->f0x640_64, 5)(((char *)((void *)v1)) + 1600); return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

uint64_t sub_14285bf20(uint32_t a1, uint32_t a2)
{
    struct s_14285bf20_32 *v1;

    v1 = (struct s_14285bf20_32 *)sub_144da10f0(a1);
    if (v1 != NULL) {
        v1 = (struct s_14285bf20_32 *)sub_144eb7510(((struct class_146628a10 *)(v1->f0x650_64)), 167);
        if (v1 != NULL) {
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14471a450)(((struct s_14471a450_0 *)(v1)), 0xffffffff, a2)));
        }
    }
    return   (uint64_t)v1;
}

void sub_14285bf70(struct s_14285bf70_0 *a1, struct s_14285bf70_1 *a2)
{
    void *v1;
    uint128_t v2, v3;
    float v4, v5, v6;
    uint128_t local_48;
    uint128_t local_38;

    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, &local_38);
    v1 = (void *)a1->f0x0_64;
    v2 = v_fsub32x4(local_38, *(uint128_u *)(((char *)((void *)a1)) + 16));
    v3 = v_fmul32x4(v2, v2);
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    v6 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v4) & as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4));
    if (*(float_u *)v1 > v6) {
        if (a1->f0x20_8 == 1) {
            if ((uint8_t)sub_145283050(a2->f0x9c_32, 0, 0, 1) != 0) {
                return;
            }
        }
        *(float_u *)v1 = v6;
    }
    return;
}

int8_t sub_14285c030(struct s_1406ca280_0 *a1, void *a2)
{
    struct s_143d62870_0 *v1;
    uint64_t v2;
    uint32_t local_14;

    if ((uint8_t)sub_145cd1030(a1, a2, &local_14) != 0) {
        v1 = (struct s_143d62870_0 *)sub_1406ca280(a1);
        if (v1 != NULL) {
            v2 = sub_143d62870(v1, a1, a2, local_14);
            return (uint8_t)v2 ^ 1;
        }
    }
    return 0;
}

uint64_t sub_14285c080(struct s_14285c080_0 *a1, struct s_14285c080_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    uint64_t r13;
    uint64_t rbp;
    struct s_14285c080_0 *v1;
    bool v2, v10, v33, v111, v114, v118, v121;
    struct s_14285c080_32 *v3;
    void *v4, *v14, *v18, *v44, *v56, *v67, *v81, *v85, *v87, *v92, *v96, *v100, *v102, *v105, *v107,
        *v112, *v113, *v115, *v116, *v125, *v129, *v138, *v140, *v142;
    struct s_14285c080_33 *v5;
    uint32_t v6, v8, v13, v32, v36, v41, v45, v47, v51, v52, v53, v55, v65, v80, v86, v88, v124;
    uint64_t v7, v24, v43, v46, v49, v54, v57, v82, v83, v84, v126, v127, v128, v130, v136, v137, v139,
        v141, v145;
    uint8_t v9, v37, v38, v39, v48, v76, v79, v89, v90, v123, v144;
    uint128_t v11, v19, v20, v21, v22, v25, v26, v27, v28, v29, v30, v31, v34, v58, v59, v66, v68, v69,
        v70, v71, v72, v73, v74, v75, v77, v94, v98, v103, v104, v106, v108, v109, v110, v132, v133, v134,
        v135;
    struct s_14096c770_1 *v12;
    struct s_14285c080_34 *v15;
    struct s_14285c080_35 *v16;
    struct s_14285c080_36 *v17;
    float v23, v60, v61, v78, v91, v93, v95, v97, v99, v101, v117, v119, v120, v122, v131, v143, v146;
    v256_t v35;
    struct s_14285c080_37 *v40;
    struct s_14285c080_38 *v42;
    struct s_14285c080_39 *v50;
    uint16_t v62;
    struct s_14285c080_42 *v63;
    struct s_14285c080_43 *v64;
    uint8_t local_1f9;
    uint8_t local_1f8[4];
    uint32_t local_1f4;
    uint8_t local_1f0[12];
    uint8_t local_1e4[32];
    uint8_t local_1c4[60];
    uint128_t local_188;
    uint8_t local_178[64];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;

    v1 = (struct s_14285c080_0 *)a7;
    *(ptr_u *)&local_1c4[4] = a1;
    *(uint32_u *)&local_1e4[28] = a4;
    v2 = v1 != NULL;
    v3 = (struct s_14285c080_32 *)sub_144eb0080(*(uint32_u *)((v2 ? (uint64_t)v1 : (uint64_t)a1) + 156));
    if (v3 == NULL) {
        return 0;
    }
    v4 = (void *)v3->f0x58_64;
    if (v4 == NULL) {
        if (v3->f0x24_32 == 0) {
            return 0;
        }
        v5 = ((struct s_1400095e0_32 *)(((char *)((void *)v3)) + 32));
    } else if (a8 != 0) {
        v5 = ((struct s_1400095e0_32 *)(((char *)((void *)v3)) + 32));
    } else {
        v5 = ((struct s_1400095e0_32 *)(((char *)(v4)) + 16));
    }
    v6 = v5->f0x4_32;
    if (v6 == 0) {
        return 0;
    }
    *(uint64_u *)&local_1e4[20] = v6;
    v7 = sub_144d9c140(8, ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4));
    if (a3 == 0) {
        v8 = 0;
    } else {
        v8 = (r13 & 0xffffffffffffff00) | ((a2 != NULL) & (uint8_t)a3);
    }
    *(uint64_u *)&local_1e4[4] = v7;
    v9 = a2 != NULL;
    local_1f9 = v9;
    v10 = a2 == NULL;
    if (v10) {
        local_188 = 0;
    } else {
        local_118 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_118, &local_188);
    }
    if ((uint8_t)v8 == 0) {
        v11 = 0;
    } else {
        v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1c4[4]));
        *(uint32_u *)local_1c4 = 0;
        sub_141aa7290(local_178, a2, v12, local_1c4, 1, 0, 0, 0);
        sub_14096c770(local_178, v12, *(uint32_u *)local_1c4, a2, 0);
        rbp = 0;
        v11 = *(uint128_t *)&local_178[48];
    }
    *(uint32_u *)local_1c4 = 0x7f7fffff;
    *(uint32_u *)&local_1c4[48] = v8;
    if ((((int8_t)a3 > -1) | v10) == 0) {
        v13 = a2->f0x9c_32;
        if ((uint8_t)sub_144e52850(v13) != 0) {
            v14 = (void *)sub_144e23bb0(v13);
            if (v14 != NULL) {
                v15 = (struct s_14285c080_34 *)sub_145130f70(v14, 0);
                if (v15 != NULL) {
                    v16 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
                    v17 = (struct s_14285c080_36 *)sub_144f1ba00(v16->f0xc_32, ((void *)(v16->f0x10_64)), v15->f0x4c_16);
                    if (v17 != NULL && ((uint32_t)v17->f0x38_16 & 0x75c) != 0) {
                        sub_145456db0(v15, local_178);
                        v18 = *(ptr_u *)&local_1c4[4];
                        local_1f4 = 0;
                        VCALL(v18, 142)(v18, &local_f8, 0);
                        v19 = *(uint128_t *)local_178;
                        *(uint32_u *)local_1f8 = 0;
                        v20 = v_shuffle32x4(v_fmul32x4(v19, local_f8), 0, 0, 1, 2, 7);
                        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                        if (!(0.2f >= f32_max_x86(as_f32((uint32_t)(v22 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v22)))) {
                            rbp = (uint64_t)&local_f8;
                            v23 = 0.0f;
                            goto L_b25;
                        }
                        sub_144f92060(((uint64_t)(v15)), ((struct s_1401a1ca0_37 *)(local_178)));
                        v24 = *(uint64_u *)&local_1c4[4];
                        v25 = *(uint128_t *)(v24 + 112);
                        v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v27 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v26, v26, 1, 3)), 0x4200000042000000, v_fneg32x4(v25)), *(uint128_u *)local_178);
                        v28 = v_shuffle32x4(v_fmul32x4(v27, *(uint128_u *)(v24 + 64)), 0, 0, 1, 2, 7);
                        v29 = v_shuffle32x4(v_fmul32x4(v27, *(uint128_u *)(v24 + 80)), 0, 0, 1, 2, 7);
                        v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                        v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                        local_1f4 = (v24 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) > 0.0f);
                        *(uint32_u *)local_1f8 = (v24 & 0xffffffffffffff00) | 1;
                        rbp = (uint64_t)&local_f8;
                        v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
                        goto L_b25;
                    }
                }
            }
        }
    }
    local_1f4 = 0;
    *(uint32_u *)local_1f8 = 0;
    v23 = 0.0f;
L_b25:
    if ((v10 | ((*(uint8_t *)&local_1e4[28] & 0x20) == 0)) == 0) {
        *(uint32_u *)&local_1c4[16] = (uint32_t)sub_145cd1030(((void *)(*(uint64_u *)&local_1c4[4])), a2, local_1c4);
    } else {
        *(uint32_u *)&local_1c4[16] = 0;
    }
    v32 = *(uint32_u *)&local_1e4[28];
    v33 = ((a3 & 0xc) | (v32 & 3)) != 0;
    if (v5->f0x4_32 != 0) {
        *(uint32_u *)&local_1e4[16] = a3;
        *(uint8_t *)&local_1f0[9] = v33;
        *(uint64_u *)&local_1c4[52] = 0;
        *(uint64_u *)&local_1c4[36] = 0;
        *(uint32_u *)&local_1e4[12] = 0;
        local_1f9 = local_1f9 & (uint8_t)((a3 & 0x40) >> 6);
        v34 = insert128((uint128_t)a3, v32, 32, 32);
        v35 = zext256_128(v_shuffle32x4(v34, v34, 0, 0, 1, 1));
        v36 = movemask32x8(v_eq32x8(and256(v_shuffle64x4(v35, v35, 0, 0, 1, 1), *(v256_u *)&g_146162920), v256(0, 0, 0, 0)));
        *(uint32_u *)&local_1c4[44] = v36;
        *(uint8_t *)&local_1f0[4] = ((uint8_t)v36 & 4) >> 2;
        *(uint8_t *)&local_1f0[5] = ((uint8_t)v36 & 8) >> 3;
        *(uint8_t *)&local_1f0[6] = ((uint8_t)v36 & 2) >> 1;
        *(uint8_t *)&local_1c4[28] = ((uint8_t)v36 & 0x10) >> 4;
        *(uint8_t *)&local_1f0[8] = ((uint8_t)v36 & 0x20) >> 5;
        *(uint8_t *)&local_1f0[11] = (uint8_t)v36 >> 7;
        v37 = v33 | *(uint8_t *)local_1f8;
        *(uint8_t *)&local_1f0[10] = ~(((uint8_t)v36 & 0x40) >> 6);
        v38 = v2 & v9;
        *(uint8_t *)&local_1f0[7] = v37;
        v39 = 0;
        do {
            v40 = ((struct s_14285c080_37 *)(*(ptr_u *)(v5->f0x8_64 + ((uint64_t)v39 << 3))));
            if (v40 == NULL) goto continue_b110;
            if (v38 != 0) {
                if ((uint8_t)sub_140e21510(a2->f0x9c_32) != 0) {
                    sub_144f92060(((uint64_t)(v40)), ((struct s_1401a1ca0_37 *)(local_108)));
                    if ((uint8_t)sub_1416611e0(a2, local_108) != 0) goto continue_b110;
                }
            }
            v41 = v40->f0x58_32;
            if (!((v41 >> 11) & 1)) {
                v42 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
                v43 = sub_144f1fce0(v40->f0x4c_16, 0);
                v44 = (void *)sub_144f1ba00(v42->f0xc_32, ((void *)(v42->f0x10_64)), (uint16_t)v43);
                if (v44 == NULL) {
                    if (*(uint8_t *)&local_1c4[28] != 0) goto continue_b110;
                    v45 = v41;
                } else {
                    v46 = VCALL(v44, 1)(v44, 0x9b3abb7d);
                    if (*(uint8_t *)&local_1c4[28] != 0) goto continue_b110;
                    if ((uint8_t)v46 != 0) goto L_b40;
                    v45 = v40->f0x58_32;
                }
                if ((v45 & 0x2800000) == 0) goto continue_b110;
            }
        L_b40:
            v47 = v40->f0x70_32;
            if ((uint8_t)sub_140d56bf0(v47) == 0) {
                v48 = (*(uint8_t *)&local_1e4[16] & 2) == 0;
                v49 = sub_1453ff470(v47);
                rbp = (uint32_t)v49;
                if (((uint8_t)v49 & v48) != 0) goto continue_b110;
            } else {
                rbp = (rbp & 0xffffffffffffff00) | 1;
                if ((*(uint8_t *)&local_1e4[16] & 2) == 0) goto continue_b110;
            }
            if (((uint8_t)v47 & 0x40) != 0) goto continue_b110;
            if (a6 != 0) {
                v50 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
                v51 = ((uint64_t)v40 - v50->f0x0_64) / v50->f0x8_32;
                v52 = *(uint32_u *)(a6 + 4);
                if (v52 != 0) {
                    v53 = v51 & 0x1ffff;
                    v54 = (uint64_t)v52 << 2;
                    v55 = (*(uint32_u *)(v50->f0x28_64 + ((uint64_t)v53 << 2)) & 0xfffe0000) | v53;
                    v56 = *(ptr_u *)(a6 + 8);
                    v57 = 0;
                    do {
                        if (*(uint32_u *)(((char *)(v56)) + v57) == v55) goto continue_b110;
                        v57 = v57 + 4;
                    } while (v54 != v57);
                }
            }
            if (*(uint8_t *)&local_1c4[16] != 0) {
                sub_144f92060(((uint64_t)(v40)), ((struct s_1401a1ca0_37 *)(&local_128)));
                v58 = v_fsub32x4(local_188, local_128);
                v59 = v_fmul32x4(v58, v58);
                v60 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)));
                v61 = as_f32(rsqrtss(as_u32(v60)));
                if (0.75f + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v60) & as_u32(f32_fma(f32_fma(-0.5f, v61 * v61 * v60, 0.5f), v61, v61) * v60)) > *(float_u *)local_1c4) goto continue_b110;
            }
            v62 = v40->f0x4c_16;
            if (*(uint16_u *)&local_1c4[52] != v62) {
                v63 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
                *(uint64_u *)&local_1c4[36] = ((uint64_u)(sub_144f1ba00(v63->f0xc_32, ((void *)(v63->f0x10_64)), v62)));
                *(uint64_u *)&local_1c4[52] = v62;
            }
            v64 = ((struct s_140060340_1 *)(*(ptr_u *)&local_1c4[36]));
            if (v64 == NULL) {
                *(uint64_u *)&local_1c4[36] = 0;
            } else {
                v65 = v64->f0x38_32;
                if (*(uint8_t *)&local_1f0[11] == 0) {
                    if ((v65 & 0x75c) != 0) goto continue_b110;
                } else if ((*(uint8_t *)&local_1f0[10] & ((v65 & 0x75c) == 0)) != 0) goto continue_b110;
                sub_144f92060(((uint64_t)(v40)), ((struct s_1401a1ca0_37 *)(local_178)));
                if (*(uint8_t *)&local_1f0[7] == 0) {
                    v66 = 0;
                } else {
                    v67 = *(ptr_u *)&local_1c4[4];
                    v68 = *(uint128_t *)(((char *)(v67)) + 112);
                    v69 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v68, v68, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v70 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v69, v69, 1, 3)), 0x4200000042000000, v_fneg32x4(v68)), *(uint128_u *)local_178);
                    v71 = v_shuffle32x4(v_fmul32x4(v70, *(uint128_u *)(((char *)(v67)) + 64)), 0, 0, 1, 2, 7);
                    v72 = v_shuffle32x4(v_fmul32x4(v70, *(uint128_u *)(((char *)(v67)) + 80)), 0, 0, 1, 2, 7);
                    v73 = v_shuffle32x4(v_fmul32x4(v70, *(uint128_u *)(((char *)(v67)) + 96)), 0, 0, 1, 2, 7);
                    v74 = v_fadd32x4(v_shuffle32x4(v73, v72, 0, 2, 4, 6), v_shuffle32x4(v73, v72, 1, 3, 5, 7));
                    v75 = v_fadd32x4(v_shuffle32x4(v71, v72, 0, 2, 4, 6), v_shuffle32x4(v71, v72, 1, 3, 5, 7));
                    v66 = v_fadd32x4(v_shuffle32x4(v75, v74, 0, 2, 4, 6), v_shuffle32x4(v75, v74, 1, 3, 5, 7));
                }
                v76 = *(uint32_u *)&local_1e4[28];
                v77 = v_shuffle32x4(v66, v66, 1, 1, 3, 3);
                if (*(uint8_t *)&local_1f0[9] != 0) {
                    v78 = as_f32((uint32_t)v77);
                } else {
                    v78 = 0.0f;
                }
                v79 = *(uint8_t *)&local_1f0[8];
                *(float_u *)local_1e4 = v78 * 0.25f;
                if (v79 == 0) {
                    if (0.0f > v78) {
                        v80 = *(uint64_u *)&local_1e4[20];
                        v81 = *(ptr_u *)&local_1e4[4];
                        goto L_b109;
                    }
                } else if ((v76 & 2) != 0) {
                    if (v78 > 0.0f) {
                        v80 = *(uint64_u *)&local_1e4[20];
                        v81 = *(ptr_u *)&local_1e4[4];
                        goto L_b109;
                    }
                }
                if (a8 != 0) {
                    v82 = sub_144f1fce0(v40->f0x4c_16, 0);
                    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1407a4c20)((uint32_t)v82, 0)   == 0) {
                        v80 = *(uint64_u *)&local_1e4[20];
                        v81 = *(ptr_u *)&local_1e4[4];
                        goto L_b109;
                    }
                }
                v83 = *(uint64_u *)&local_1e4[20];
                if (*(uint32_u *)&local_1e4[12] != (uint32_t)v83) {
                    v81 = *(ptr_u *)&local_1e4[4];
                    *(uint64_u *)&local_1c4[20] = v83;
                } else {
                    v84 = ((uint32_t)v83 < 2 ? 1 : (uint32_t)v83 >> 1) + (uint32_t)v83;
                    *(uint64_u *)&local_1c4[20] = v84;
                    v81 = (void *)sub_144d9c140(8, (v84 << 3) + (v84 << 4));
                    v85 = *(ptr_u *)&local_1e4[4];
                    v86 = *(uint64_u *)&local_1e4[20];
                    if (v86 != 0) {
                        *(ptr_u *)&local_1e4[20] = v81;
                        memcpy(v81, v85, ((uint64_t)v86 << 3) + ((uint64_t)v86 << 4));
                        v81 = *(ptr_u *)&local_1e4[20];
                    }
                    if (v85 != NULL) {
                        sub_144d9c130(((uint64_t)(v85)));
                    }
                }
                v87 = ((char *)(v81)) + (uint64_t)*(uint32_u *)&local_1e4[12] * 24;
                if (v81 != NULL) {
                    sub_14285bae0(((struct s_14285bae0_0 *)(v87)), v40);
                }
                *(uint32_u *)&local_1e4[12] = *(uint32_u *)&local_1e4[12] + 1;
                v88 = *(uint32_u *)&local_1e4[16];
                *(uint8_t *)(((char *)(v87)) + 8) = rbp;
                *(uint8_t *)(((char *)(v87)) + 16) = v39;
                if (v88 == 0) {
                    v80 = *(uint64_u *)&local_1c4[20];
                } else {
                    v89 = *(uint32_u *)&local_1c4[48];
                    v90 = local_1f4;
                    if (*(uint8_t *)local_1f8 != 0) {
                        if (v90 == 0) {
                            if (!(as_f32((uint32_t)v66) > 0.0f)) {
                                v91 = 0.0f;
                                v92 = ((char *)(v87)) + 12;
                                *(float_u *)v92 = v91 + *(float_u *)v92;
                            } else {
                                v93 = as_f32((uint32_t)v77) - v23;
                                v94 = insert128(v77, as_u32(v93), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
                                v95 = as_f32((uint32_t)(insert128(v94, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v94), v93) <= 0.5f), 0, 32) & 0x3f000000));
                                v96 = ((char *)(v87)) + 12;
                                *(float_u *)v96 = v95 + *(float_u *)v96;
                            }
                        } else if (0.0f > as_f32((uint32_t)v66)) {
                            v97 = as_f32((uint32_t)v77) - v23;
                            v98 = insert128(v77, as_u32(v97), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
                            v99 = as_f32((uint32_t)(insert128(v98, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v98), v97) <= 0.5f), 0, 32) & 0x3f000000));
                            v100 = ((char *)(v87)) + 12;
                            *(float_u *)v100 = v99 + *(float_u *)v100;
                        } else {
                            v101 = 0.0f;
                            v102 = ((char *)(v87)) + 12;
                            *(float_u *)v102 = v101 + *(float_u *)v102;
                        }
                    }
                    if (v89 != 0) {
                        v103 = v_fsub32x4(v11, *(uint128_u *)local_178);
                        v104 = v_shuffle32x4(v_fmul32x4(v103, v103), 0, 0, 1, 2, 7);
                        v105 = ((char *)(v87)) + 12;
                        v106 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                        *(float_u *)v105 = 1.0f + *(float_u *)v105 - f32_min_x86(0.01f * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7))), 1.0f);
                    }
                    if (local_1f9 != 0) {
                        v107 = ((char *)(v87)) + 12;
                        v108 = v_fsub32x4(*(uint128_t *)local_178, local_188);
                        v109 = v_shuffle32x4(v_fmul32x4(v108, v108), 0, 0, 1, 2, 7);
                        v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                        *(float_u *)v107 = 1.0f + *(float_u *)v107 - f32_min_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7))) * 0.015625f, 1.0f);
                    }
                    if (*(uint8_t *)&local_1f0[5] == 0) {
                        v111 = (v65 & 0x75c) == 0;
                        v112 = (void *)&g_14615ee80;
                        v113 = ((char *)(v87)) + 12;
                        *(float_u *)v113 = *(float_u *)(((char *)(v112)) + ((uint64_t)!v111 << 2)) + *(float_u *)v113;
                    } else if (*(uint8_t *)&local_1f0[4] == 0) {
                        v114 = (v65 & 0x75c) == 0;
                        v115 = (void *)&g_146162940;
                        v116 = ((char *)(v87)) + 12;
                        *(float_u *)v116 = *(float_u *)(((char *)(v115)) + ((uint64_t)!v114 << 2)) + *(float_u *)v116;
                    }
                    if (*(uint8_t *)&local_1f0[6] == 0) {
                        v117 = *(float_u *)local_1e4;
                        v80 = *(uint64_u *)&local_1c4[20];
                        if (!(v117 > 0.0f)) {
                            *(uint32_u *)local_1f0 = 0xbf800000;
                            v118 = !(v117 > -1.0f);
                        } else {
                            *(uint32_u *)local_1f0 = 0x3f800000;
                            v118 = !(1.0f > v117);
                        }
                        v119 = f32_fma(0.5f, *(float_u *)(v118 ? (uint64_t)local_1f0 : (uint64_t)local_1e4), *(float_u *)(((char *)(v87)) + 12));
                        *(float_u *)(((char *)(v87)) + 12) = v119;
                    } else {
                        v80 = *(uint64_u *)&local_1c4[20];
                        if ((*(uint8_t *)&local_1c4[44] & 1) == 0) {
                            v120 = *(float_u *)local_1e4;
                            if (!(0.0f > v120)) {
                                *(uint32_u *)local_1f0 = 0x3f800000;
                                v121 = !(1.0f > v120);
                            } else {
                                *(uint32_u *)local_1f0 = 0xbf800000;
                                v121 = !(v120 > -1.0f);
                            }
                            v122 = f32_fma(-0.5f, *(float_u *)(v121 ? (uint64_t)local_1f0 : (uint64_t)local_1e4), *(float_u *)(((char *)(v87)) + 12));
                            *(float_u *)(((char *)(v87)) + 12) = v122;
                        }
                    }
                }
            L_b109:
                *(ptr_u *)&local_1e4[4] = v81;
                *(uint64_u *)&local_1e4[20] = v80;
            }
        continue_b110:
            v123 = v39 + 1;
            v39 = v123;
        } while (v5->f0x4_32 > v39);
        v124 = *(uint32_u *)&local_1e4[12];
        if (v124 != 0) {
            if ((*(uint8_t *)&local_1e4[16] & 2) == 0) {
                v125 = *(ptr_u *)&local_1e4[4];
            } else {
                v126 = ((uint64_t)v124 << 3) + ((uint64_t)v124 << 4);
                v127 = 0;
                v125 = *(ptr_u *)&local_1e4[4];
                v128 = 0;
                do {
                    v129 = ((char *)(v125)) + v127 * 24;
                    *(uint64_u *)&local_1c4[28] = v127 * 3;
                    v130 = 0;
                    v131 = 3.4028235e38f;
                    do {
                        if (v128 != v130 && *(uint8_t *)(((char *)(v125)) + v130 + 8) == 1) {
                            sub_144f92060(*(uint64_u *)v129, ((struct s_1401a1ca0_37 *)(local_178)));
                            sub_144f92060(*(uint64_u *)(*(uint64_u *)&local_1e4[4] + v130), ((struct s_1401a1ca0_37 *)(&local_138)));
                            v132 = v_fsub32x4(*(uint128_t *)local_178, local_138);
                            v133 = v_shuffle32x4(v_fmul32x4(v132, v132), 0, 0, 1, 2, 7);
                            v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
                            v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
                            v125 = *(ptr_u *)&local_1e4[4];
                            v131 = f32_min_x86(as_f32((uint32_t)v135), v131);
                        }
                        v130 = v130 + 24;
                    } while (v126 != v130);
                    if (3.4028235e38f > v131) {
                        v136 = (uint64_t)v125 + (*(uint64_u *)&local_1c4[28] << 3) + 12;
                        *(float_u *)v136 = f32_min_x86(v131 * 0.0625f, 1.0f) + *(float_u *)v136;
                    }
                    v127 = v127 + 1;
                    v128 = v128 + 24;
                } while (v127 != v124);
            }
            if (*(uint32_u *)&local_1e4[16] == 0) {
                v137 = *(uint64_u *)&g_146df5b88;
                v138 = (void *)a5;
                v139 = (uint64_t)(uint32_t)v137 * 0x5cdcfaa7 + (v137 >> 32);
                *(uint64_u *)&g_146df5b88 = v139;
                v140 = ((char *)(v125)) + (uint64_t)(uint8_t)f32_to_i32_trunc((float)*(int32_u *)&local_1e4[12] * 3.0517578e-5f * (float)(int32_t)((uint32_t)v139 & 0x7fff)) * 24;
                *(uint8_t *)v138 = *(uint8_t *)(((char *)(v140)) + 16);
                v141 = *(uint64_u *)v140;
                sub_144d9c130(((uint64_t)(v125)));
                return v141;
            }
            v142 = ((char *)(v125)) + 16;
            v143 = -9999.0f;
            v144 = 0;
            v145 = v124;
            v141 = 0;
            do {
                if (*(uint8_t *)(((char *)(v142)) - 8) != 0) goto continue_b127;
                v146 = *(float_u *)(((char *)(v142)) - 4);
                if (v146 >= v143) {
                    v143 = v146;
                    v144 = *(uint8_t *)v142;
                    v141 = *(uint64_u *)(((char *)(v142)) - 16);
                }
            continue_b127:
                v142 = ((char *)(v142)) + 24;
                v145 = v145 - 1;
            } while (v145 != 0);
            *(uint8_t *)a5 = v144;
            v125 = *(ptr_u *)&local_1e4[4];
            sub_144d9c130(((uint64_t)(v125)));
            return v141;
        }
    }
    v125 = *(ptr_u *)&local_1e4[4];
    if (v125 != NULL) {
        v141 = 0;
        sub_144d9c130(((uint64_t)(v125)));
        return v141;
    }
    return 0;
}
