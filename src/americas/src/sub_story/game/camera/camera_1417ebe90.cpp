#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1417ebe90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/audio/audio_140086d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea10.h"
#include "americas/src/sub_story/game/network/network_1400fad60.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/animation/animation_140371ae0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_1405e6330.h"
#include "americas/src/sub_story/game/scene/scene_140acb390.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fac740.h"
#include "americas/src/sub_story/game/vfx/vfx_141275680.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/peds/peds_141516800.h"
#include "americas/src/sub_story/game/script/script_1418abc50.h"
#include "americas/src/sub_story/game/peds/peds_141a025b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf2130.h"
#include "americas/src/sub_story/game/network/network_141df8350.h"
#include "americas/src/sub_story/game/task/ai_143804550.h"
#include "americas/src/sub_story/game/weapons/weapons_143d58430.h"
#include "americas/src/sub_story/game/camera/camera_144a60210.h"
#include "americas/src/sub_story/game/camera/camera_144a60390.h"
#include "americas/src/sub_story/game/camera/camera_144a60890.h"
#include "americas/src/sub_story/game/camera/camera_144a608a0.h"
#include "americas/src/sub_story/game/camera/camera_144a60a70.h"
#include "americas/src/sub_story/game/camera/camera_144a60d50.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/audio/audio_144e525d0.h"
#include "americas/src/sub_story/game/task/ai_144e9e090.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/system/system_144ece9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450385b0.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/scene/scene_145383290.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_1457c57e0.h"

void class_1466ccba0::vf5(struct s_1400016d0_33 *a2)
{
    sub_1417ebfb0(this);
    if (__builtin_expect(!!(this->f0x34_32 == 0), 0)) {
        sub_1457c57e0(((void *)(this->f0x10_64))); return;
    }
    if ((uint8_t)(*(uint8_t *)(this->f0x8_64 + 250) - 9) > 2) {
        sub_1417ed150(this, a2); return;
    }
    sub_1417ebef0(this);
    sub_1417ec1e0(this, a2); return;
}

void sub_1417ebef0(struct class_1466ccba0 *a1)
{
    struct s_1417ebef0_33 *v1;
    uint32_t v2, v5;
    void *v3;
    uint64_t v4;
    struct s_1417ec100_0 *v6;

    v1 = (struct s_1417ebef0_33 *)sub_144e34680(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1450385b0(((struct s_140275110_33 *)(v1->f0x10_64))) == 0) {
        return;
    }
    v2 = a1->f0x34_32;
    if (v2 == 0) {
        return;
    }
    v3 = ((char *)((void *)a1)) + 79;
    v4 = 0;
    v5 = v2;
    do {
        if (*(uint8_t *)v3 != 0) goto continue_b7;
        v6 = (struct s_1417ec100_0 *)sub_1417ebf80(*(uint32_u *)&g_14a9516a8, ((void *)(*(uint64_u *)&g_14a9516b0)), *(uint32_u *)(((char *)(v3)) - 7));
        if (v6 != NULL) {
            *(uint8_t *)v3 = (uint8_t)sub_1417ec100(v6, ((struct s_1400016d0_33 *)(a1->f0x8_64)));
            v5 = a1->f0x34_32;
        }
    continue_b7:
        v4 = v4 + 1;
        v3 = ((char *)(v3)) + 64;
    } while (v4 < v5);
    return;
}

uint64_t sub_1417ebf80(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1418abc50(a1, a2, a3)));
    if (v1 == 0) {
        return 0;
    }
    return ((uint64_t)(sub_1415169d0(((void *)(v1)))));
}

void sub_1417ebfb0(struct class_1466ccba0 *a1)
{
    struct s_1417ebfb0_33 *v1;
    struct s_1417ebfb0_34 *v2;
    uint32_t v3, v4, v6, v10;
    void *v5, *v7, *v9;
    uint64_t v8;
    int32_t v11, v12;
    struct s_1402f1ec0_0 *v13;
    uint32_t local_2c;

    v1 = (struct s_1417ebfb0_33 *)sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return;
    }
    if ((uint8_t)sub_144eb5740(v1->f0x5d0_16, v1->f0x5d8_16) == 0) {
        return;
    }
    v2 = (struct s_1417ebfb0_34 *)v1->f0x700_64;
    if ((int32_t)v2->f0x15f0_32 < 1) {
        return;
    }
    if (a1->f0x34_32 == 0) {
        return;
    }
    v3 = v1->f0x6ec_32;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        sub_14522a010(((struct s_14000e2a0_36 *)(((char *)((void *)v1)) + 1488)));
        v4 = v1->f0x6ec_32;
    } else {
        v4 = v3;
    }
    if (__builtin_expect(!!(a1->f0x180_32 == v4), 1)) {
        return;
    }
    a1->f0x180_32 = v4;
    v5 = ((char *)((void *)a1)) + 64;
    v6 = a1->f0x34_32;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = ((char *)((void *)a1)) + 68;
        v8 = 0;
        do {
            if (*(uint16_u *)v7 == 0xffff) {
                v9 = ((char *)(v5)) + ((uint64_t)(uint32_t)v8 << 6);
                goto L_b12;
            }
            v8 = v8 + 1;
            v7 = ((char *)(v7)) + 64;
        } while (v6 != v8);
    }
    v9 = ((char *)(v5)) + ((uint64_t)(v6 - 1) << 6) + 4;
L_b12:
    local_2c = *(uint32_u *)v9;
    v10 = (uint32_t)sub_1417ed100(*(uint32_u *)(a1->f0x8_64 + 156), &local_2c);
    if (__builtin_expect(!!(v10 != -1), 0)) {
        v11 = (uint32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(((char *)((void *)v1)) + 1488))) - 1;
        v12 = v10 + 1;
        sub_1402fe490(a1, ((struct s_14000e2a0_36 *)(((char *)((void *)v1)) + 1488)), (uint32_t)(v12 >= v11 ? v11 : v12));
        sub_1402fe1f0(a1, v2);
    } else {
        v13 = (struct s_1402f1ec0_0 *)sub_144dc2c90(a1->f0x18_32, ((struct s_1414e0810_1 *)(a1->f0x20_64)));
        if (__builtin_expect(!!(v13 != NULL), 0)) {
            sub_1402f1ec0(v13);
        }
        a1->vt->vf3(a1);
    }
    return;
}

int8_t sub_1417ec100(struct s_1417ec100_0 *a1, struct s_1417ec100_1 *a2)
{
    uint8_t v1;
    uint128_t v2, v4;
    uint64_t v3;
    uint128_t local_38;
    uint8_t local_28[12];

    if (__builtin_expect(!!(a1->f0x8_64 < 16 || (uint8_t)(a2->f0xfa_8 - 9) > 2), 0)) {
        v1 = 0;
    } else {
        v2 = ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_1417ec190)(a2)));
        ((void (*)(FD_ANYARGS))sub_1417ec1b0)(a1->f0x70_64, 0x73de6cc2,   &v3,   &v4);
        if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)v4), 0.0f) && !f32_unordered(as_f32((uint32_t)v4), 0.0f)), 0)) {
            v3 = a1->f0x8_64 & 0xfffffffffffffff0;
            local_38 = *(uint128_t *)(v3 + 112);
            sub_144dc3790(&local_38, local_28);
            v4 = *(uint32_u *)&local_28[8];
        }
        v1 = as_f32((uint32_t)v2) >= as_f32((uint32_t)v4);
    }
    return v1;
}

void sub_1417ec190(struct s_1417ec590_0 *a1)
{
    uint8_t local_1[1];

    sub_1417ec590(a1, local_1);
    return;
}

void sub_1417ec1b0(struct s_1405e6470_0 *a1, uint32_t a2)
{
    uint32_t local_4;

    local_4 = a2;
    if (a1 != NULL) {
        sub_1405e6470(a1, &local_4);
    }
    return;
}

void sub_1417ec1e0(struct class_1466ccba0 *a1, void *a2)
{
    uint32_t v1, v3, v5, v6, v7, v11, v22, v27, v30, v31;
    struct s_1417ec1e0_33 *v2;
    void *v4, *v8, *v9, *v10, *v13, *v19;
    struct s_1417ec1e0_34 *v12;
    struct s_144f4a750_0 *v14;
    uint128_t v15, v16, v23;
    struct s_1417ec1e0_35 *v17;
    uint64_t v18, v20, v24, v25;
    struct s_1417ec1e0_32 *v21;
    bool v26;
    struct s_144a60d50_1 *v28;
    struct s_140acb390_0 *v29;
    uint8_t local_f0[8];
    uint8_t local_e8[32];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    *(ptr_u *)&local_e8[16] = a2;
    sub_144a60210(a1);
    v1 = *(uint32_u *)(a1->f0x8_64 + 156);
    sub_140019da0(v1, local_f0);
    v2 = (struct s_1417ec1e0_33 *)sub_144e24670(v1);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_144eb5740(v2->f0x5d0_16, v2->f0x5d8_16) == 0) {
        return;
    }
    v3 = a1->f0x34_32;
    if (v3 == 0) {
        return;
    }
    v4 = ((char *)((void *)a1)) + 64;
    *(uint32_u *)&local_f0[4] = *(uint32_u *)local_f0;
    v5 = 0;
    v6 = v3;
    do {
        v7 = *(uint32_u *)&g_14a9516a8;
        v8 = *(ptr_u *)&g_14a9516b0;
        v9 = ((char *)(v4)) + ((uint64_t)v5 << 6);
        v10 = ((char *)(v9)) + 8;
        v11 = *(uint32_u *)v10;
        *(ptr_u *)&local_e8[24] = v9;
        v12 = (struct s_1417ec1e0_34 *)sub_1417ebf80(v7, v8, v11);
        v13 = ((char *)(v9)) + 32;
        v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_e8[16]));
        local_98 = *(uint128_t *)v13;
        ((uint64_t (*)(FD_ANYARGS))sub_14000b050)(v14, &local_98, 1,   &v15);
        local_a8 = *(uint128_t *)(((char *)(v9)) + 48);
        ((uint64_t (*)(FD_ANYARGS))sub_14000b050)(v14, &local_a8, 1,   &v16);
        if (*(uint8_t *)(((char *)(v9)) + 15) == 0) {
            if (!(0.0f > as_f32((uint32_t)v16))) goto continue_b21;
            v17 = ((struct s_1417ec1e0_35 *)(*(ptr_u *)&local_e8[24]));
            v18 = ((uint64_t)v6 << 6) + (uint64_t)v4;
            v19 = ((char *)((void *)v17)) + 64;
        } else {
            if (v12 == NULL) goto continue_b21;
            if ((uint8_t)sub_144a60890(a1->f0x18c_32, v11) != 0) {
                if (sub_144dc2c90(a1->f0x18_32, ((struct s_1414e0810_1 *)(a1->f0x20_64))) != 0) {
                    if ((uint8_t)sub_143804550(((struct s_140163360_0 *)(v12->f0x70_64)), 0xd3c5588c) != 0) {
                        sub_1402f1ec0(((struct s_1402f1ec0_0 *)(sub_144dc2c90(a1->f0x18_32, ((struct s_1414e0810_1 *)(a1->f0x20_64))))));
                        a1->f0x18c_32 = 0;
                    }
                }
            }
            v17 = ((struct s_1417ec1e0_35 *)(*(ptr_u *)&local_e8[24]));
            v20 = sub_144a608a0(a1, v17, v12->f0x8_64);
            if (!(0.0f > as_f32((uint32_t)v16)) && (uint8_t)v20 == 0) {
                v21 = (struct s_1417ec1e0_32 *)a1->f0x8_64;
                v22 = *(uint32_u *)(sub_144e24670(v21->f0x9c_32) + 4264);
                if (!(as_f32((uint32_t)sub_140facf70(v21, v15, v22)) > 4.0f)) {
                    if (v17->f0xd_8 == 1 && v17->f0xe_8 == 1) {
                        sub_144a60a70(a1, v5, *(uint32_u *)&local_f0[4]);
                    }
                    if (0.0f > as_f32((uint32_t)v15)) goto continue_b21;
                    if (v17->f0xc_8 == 0) {
                        v23 = *(uint128_t *)(((char *)((void *)v17)) + 32);
                        v24 = v12->f0x8_64;
                        local_c8 = *(uint128_t *)(((char *)((void *)v17)) + 48);
                        local_b8 = v23;
                        v25 = sub_144a60b90(v24, &local_b8, &local_c8);
                        sub_14055fef0(((struct s_14002aae0_0 *)(local_e8)));
                        v26 = (uint8_t)v25 != 0;
                        *(uint32_u *)local_e8 = v26 ? (uint32_t)0x3bb36828 : 0x1a4f366e;
                        v27 = v26 ? (uint32_t)0x2e07d75b : 0xa8b51859;
                        *(uint32_u *)&local_e8[4] = v27;
                        *(uint32_u *)&local_e8[8] = (uint32_t)((float (*)(FD_ANYARGS))sub_144a60d10)(a1->f0x8_64, (uint8_t)v27);
                        sub_141df8350(((struct s_141bf2130_0 *)(v12)), ((struct s_14005d3e0_0 *)(local_e8)), local_f0, 3);
                        v17->f0xc_8 = 1;
                    }
                    if ((uint8_t)sub_143804550(((struct s_140163360_0 *)(v12->f0x70_64)), 0xd3c5588c) != 0) goto continue_b21;
                    v28 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_e8[16]));
                    *(uint128_t *)local_e8 = *(uint128_t *)v13;
                    sub_144a60d50(a1, v28, local_e8, v10);
                }
                if (*(uint8_t *)&g_14a031618 != 1) goto continue_b21;
                if (sub_144dc2c90(a1->f0x18_32, ((struct s_1414e0810_1 *)(a1->f0x20_64))) == 0) goto continue_b21;
                v29 = (struct s_140acb390_0 *)sub_144eb3550(*(uint32_u *)(a1->f0x8_64 + 156));
                if (v29 == NULL) goto continue_b21;
                sub_140acb390(v29);
                goto continue_b21;
            }
            sub_141bf2130(((struct s_141bf2130_0 *)(v12)), local_f0);
            v18 = ((uint64_t)a1->f0x34_32 << 6) + (uint64_t)v4;
            v19 = ((char *)((void *)v17)) + 64;
        }
        memmove(v17, v19, v18 - (uint64_t)v19);
        a1->f0x34_32 = a1->f0x34_32 - 1;
        v5 = v5 - 1;
    continue_b21:
        v30 = a1->f0x34_32;
        v31 = v5 + 1;
        v5 = v31;
        v6 = v30;
    } while (v5 < v6);
    return;
}

float sub_1417ec590(struct s_1417ec590_0 *a1, void *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v11, v23, v39, v59, v60, v61, v63, v65, v66, v67, v69, v71, v72, v73, v75, v77, v78,
        v79, v81, v83, v84, v85, v87, v89, v90, v91, v93, v95, v96, v97, v99, v101, v102, v103, v105,
        v110;
    float v2, v55, v58, v107;
    struct s_1417ec590_32 *v3;
    struct s_1417ec590_33 *v4;
    void *v5, *v7, *v8, *v13, *v24, *v25, *v26, *v40, *v56, *v109;
    v256_t v6, v17;
    uint128_t v9, v10, v12, v18, v19, v20, v21, v31, v32, v33, v34, v35, v36, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v111;
    uint64_t v14, v15, v28, v30, v42;
    struct s_1417ec590_34 *v16;
    struct s_1417ec590_46 *v22;
    struct s_141275680_0 *v27;
    struct s_1417ec590_48 *v29;
    int32_t v37, v38, v41;
    struct s_1417ec590_38 *v57;
    struct class_1462e6510 *v62;
    struct s_1417ec590_39 *v64;
    struct class_1462e6510 *v68;
    struct s_1417ec590_40 *v70;
    struct class_1462e6510 *v74;
    struct s_1417ec590_41 *v76;
    struct class_1462e6510 *v80;
    struct s_1417ec590_42 *v82;
    struct class_1462e6510 *v86;
    struct s_1417ec590_43 *v88;
    struct class_1462e6510 *v92;
    struct s_1417ec590_44 *v94;
    struct class_1462e6510 *v98;
    struct s_1417ec590_45 *v100;
    struct class_1462e6510 *v104;
    struct s_1417ec590_35 *v106;
    struct s_1417ec590_36 *v108;
    struct s_1417ec590_37 *v112;
    uint8_t local_518[256];
    uint8_t local_418[512];
    uint8_t local_218[28];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[32];
    uint8_t local_138[64];
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    *(uint8_t *)a2 = 0;
    class_1462e6510__vf70((struct class_1462e6510 *)a1, local_218);
    v1 = a1->f0x9c_32;
    v2 = *(float_u *)&local_218[24] + a1->f0x78_f32;
    v3 = (struct s_1417ec590_32 *)sub_144e525d0(v1);
    *(ptr_u *)&local_158[16] = a1;
    *(ptr_u *)&local_158[24] = a2;
    if (__builtin_expect(!!(v3 != NULL), 1)) {
        if ((uint8_t)sub_144ece9d0(v1) != 0) {
            v4 = (struct s_1417ec590_33 *)a1->f0x38_64;
            if (v4 != NULL) {
                if (v4->f0x10_32 != 0) {
                    v5 = ((char *)((void *)v4)) + 80;
                    v6 = *(v256_u *)v5;
                    v7 = ((char *)((void *)v4)) + 96;
                    *(v256_u *)&local_138[16] = *(v256_u *)v7;
                    *(v256_u *)local_138 = v6;
                    v8 = ((char *)((void *)v4)) + 128;
                    v9 = *(uint128_t *)v8;
                    v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    *(uint128_t *)&local_138[48] = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
                    sub_145383290(v4, local_138, local_f8, local_158, 0);
                    v11 = v3->f0x1c_32;
                    v12 = v_fmax_x86_32x4(*(uint128_t *)local_158, v_fmax_x86_32x4(*(uint128_t *)local_f8, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)));
                    if (v11 == 0) goto L_b11;
                    v13 = (void *)v3->f0x20_64;
                    v14 = (uint64_t)v11 << 3;
                    v15 = 0;
                    for (;;) {
                        v16 = ((struct s_14002cd70_0 *)(*(ptr_u *)*(uint64_u *)(((char *)(v13)) + v15)));
                        if (v16 == NULL || v16->f0x8_64 == 0) goto continue_b10;
                        v17 = *(v256_u *)v5;
                        *(v256_u *)&local_138[16] = *(v256_u *)v7;
                        *(v256_u *)local_138 = v17;
                        v18 = *(uint128_t *)v8;
                        v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        *(uint128_t *)&local_138[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v19, v19, 1, 3), v18);
                        v20 = *(uint128_t *)(((char *)((void *)v16)) + 128);
                        v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v21, v21, 1, 3), v20))) & 7) == 0), 1)) {
                            *(uint64_u *)local_138 = 0x3f800000;
                            *(uint64_u *)&local_138[8] = 0;
                            *(uint64_u *)&local_138[24] = 0;
                            *(uint64_u *)&local_138[16] = 0x3f80000000000000;
                            *(uint64_u *)&local_138[32] = 0;
                            *(uint64_u *)&local_138[40] = 0x3f800000;
                            *(uint128_t *)&local_138[48] = 0;
                        }
                        sub_145383290(v16, local_138, &local_1f8, &local_1e8, 0);
                        v12 = v_fmax_x86_32x4(local_1e8, v_fmax_x86_32x4(local_1f8, v12));
                    continue_b10:
                        v15 = v15 + 8;
                        if (v14 == v15) goto L_b11;
                    }
                }
            }
            v22 = (struct s_1417ec590_46 *)VCALL(a1, 21)(a1);
            v12 = *(uint128_t *)(a1->f0x20_64 + 64);
            __chkstk();
            *(ptr_u *)&local_138[8] = local_418;
            *(uint64_u *)local_138 = 64;
            __chkstk();
            *(ptr_u *)&local_f8[8] = local_518;
            *(uint64_u *)local_f8 = 64;
            sub_141a025b0(((struct s_1401808c0_33 *)(*(uint64_u *)(((char *)(sub_144e34680(a1->f0x9c_32))) + 16))), ((struct s_1400095e0_32 *)(local_138)), ((struct s_1400095e0_32 *)(local_f8)));
            v23 = *(uint32_u *)&local_138[4];
            if (__builtin_expect(!!(v23 != 0), 0)) {
                v25 = *(ptr_u *)&local_f8[8];
                v24 = *(ptr_u *)&local_138[8];
                v26 = ((char *)((void *)v22)) + 416;
                v27 = ((struct s_140049890_33 *)(*(ptr_u *)&g_149a631e8));
                v28 = 0;
                do {
                    if (__builtin_expect(!!(v27 != NULL), 0)) {
                        v29 = (struct s_1417ec590_48 *)sub_141275680(v27, *(uint64_u *)(((char *)(v24)) + (v28 << 3)));
                        if (v29 == NULL || v29->f0x19_8 != 1) goto continue_b80;
                        v30 = ((uint64_t)(sub_144e9e090(((void *)(v29->f0x10_64)))));
                        v31 = *(uint128_t *)v30;
                        v32 = *(uint128_t *)(v30 + 16);
                        if ((uint8_t)sub_1400746e0(v22, *(uint32_u *)(((char *)(v25)) + (v28 << 2)), local_158) == 0) {
                            v33 = 0x3f800000;
                            v34 = 0;
                            v35 = 0x3f80000000000000;
                            v36 = u128(0x3f800000, 0x0);
                        } else {
                            v37 = *(uint32_u *)local_158;
                            v38 = v22->f0x1d0_32;
                            v39 = v37 - v38;
                            if (__builtin_expect(!!(v37 >= v38), 0)) {
                                v40 = v26;
                                v41 = v39;
                            } else {
                                v40 = (void *)(v22->f0x18_64 + 48);
                                v41 = v37;
                            }
                            v42 = *(uint64_u *)v40 + ((int64_t)v41 << 6);
                            v43 = *(uint128_t *)(v42 + 16);
                            v44 = *(uint128_t *)v42;
                            v45 = *(uint128_t *)(v42 + 32);
                            v46 = *(uint32_u *)(v42 + 56);
                            v47 = v_shuffle32x4(v44, v45, 0, 4, 1, 5);
                            v48 = v_shuffle32x4(v43, 0, 0, 4, 1, 5);
                            v36 = v_shuffle32x4(v_shuffle32x4(v44, v45, 2, 6, 3, 7), v_shuffle32x4(v43, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                            v33 = v_shuffle32x4(v47, v48, 0, 4, 1, 5);
                            v35 = v_shuffle32x4(v47, v48, 2, 6, 3, 7);
                            v49 = *(uint32_u *)(v42 + 48);
                            v50 = *(uint32_u *)(v42 + 52);
                            v34 = v_fmuladd32x4(v_fneg32x4(v36), v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v35, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmul32x4(v33, v_shuffle32x4(v49, v49, 0, 0, 0, 0)))));
                        }
                        v51 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v32, v31));
                        v52 = (uint32_t)v51;
                        v53 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v32, v31));
                        v54 = (uint32_t)v53;
                        v27 = ((struct s_140049890_33 *)(*(ptr_u *)&g_149a631e8));
                        v12 = v_fmax_x86_32x4(v_fmuladd32x4(v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_fmuladd32x4(v35 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_fmuladd32x4(v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmuladd32x4(v36, v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmuladd32x4(v33, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v34)))))), v12);
                    }
                continue_b80:
                    v28 = v28 + 1;
                } while (v23 != v28);
            }
        L_b11:
            v55 = f32_max_x86(0.0f, as_f32((uint32_t)v_shuffle64x2(v12, v12, 1, 2)));
            goto L_b12;
        }
    }
    v56 = (void *)sub_144f516d0(v1);
    if (v56 == NULL) {
        v55 = 0.0f;
    } else {
        v57 = (struct s_1417ec590_38 *)sub_143d58430(v56, 0);
        if (v57 == NULL) {
            v58 = 0.0f;
        } else {
            v59 = v57->f0x2c_32;
            if (v59 == 0) {
                v58 = 0.0f;
            } else {
                v60 = v59;
                v61 = 0;
                v58 = 0.0f;
                do {
                    v62 = (struct class_1462e6510 *)sub_1400aea10(v60, ((void *)(v57->f0x30_64)), v61);
                    if (v62 != NULL) {
                        class_1462e6510__vf70(v62, local_138);
                        local_1d8 = *(uint128_t *)(((char *)((void *)v62)) + 112);
                        sub_144dc3790(&local_1d8, local_f8);
                        v60 = v57->f0x2c_32;
                        v58 = f32_max_x86(v58, *(float_u *)&local_138[24] + *(float_u *)&local_f8[8]);
                    }
                    v63 = v61 + 1;
                    v61 = v63;
                } while (v61 < v60);
            }
        }
        v64 = (struct s_1417ec590_39 *)sub_143d58430(v56, 1);
        if (v64 != NULL) {
            v65 = v64->f0x2c_32;
            if (v65 != 0) {
                v66 = v65;
                v67 = 0;
                do {
                    v68 = (struct class_1462e6510 *)sub_1400aea10(v66, ((void *)(v64->f0x30_64)), v67);
                    if (v68 != NULL) {
                        class_1462e6510__vf70(v68, local_138);
                        local_1c8 = *(uint128_t *)(((char *)((void *)v68)) + 112);
                        sub_144dc3790(&local_1c8, local_f8);
                        v66 = v64->f0x2c_32;
                        v58 = f32_max_x86(v58, *(float_u *)&local_138[24] + *(float_u *)&local_f8[8]);
                    }
                    v69 = v67 + 1;
                    v67 = v69;
                } while (v67 < v66);
            }
        }
        v70 = (struct s_1417ec590_40 *)sub_143d58430(v56, 2);
        if (v70 != NULL) {
            v71 = v70->f0x2c_32;
            if (v71 != 0) {
                v72 = v71;
                v73 = 0;
                do {
                    v74 = (struct class_1462e6510 *)sub_1400aea10(v72, ((void *)(v70->f0x30_64)), v73);
                    if (v74 != NULL) {
                        class_1462e6510__vf70(v74, local_138);
                        local_1b8 = *(uint128_t *)(((char *)((void *)v74)) + 112);
                        sub_144dc3790(&local_1b8, local_f8);
                        v72 = v70->f0x2c_32;
                        v58 = f32_max_x86(v58, *(float_u *)&local_138[24] + *(float_u *)&local_f8[8]);
                    }
                    v75 = v73 + 1;
                    v73 = v75;
                } while (v73 < v72);
            }
        }
        v76 = (struct s_1417ec590_41 *)sub_143d58430(v56, 3);
        if (v76 != NULL) {
            v77 = v76->f0x2c_32;
            if (v77 != 0) {
                v78 = v77;
                v79 = 0;
                do {
                    v80 = (struct class_1462e6510 *)sub_1400aea10(v78, ((void *)(v76->f0x30_64)), v79);
                    if (v80 != NULL) {
                        class_1462e6510__vf70(v80, local_138);
                        local_1a8 = *(uint128_t *)(((char *)((void *)v80)) + 112);
                        sub_144dc3790(&local_1a8, local_f8);
                        v78 = v76->f0x2c_32;
                        v58 = f32_max_x86(v58, *(float_u *)&local_138[24] + *(float_u *)&local_f8[8]);
                    }
                    v81 = v79 + 1;
                    v79 = v81;
                } while (v79 < v78);
            }
        }
        v82 = (struct s_1417ec590_42 *)sub_143d58430(v56, 4);
        if (v82 != NULL) {
            v83 = v82->f0x2c_32;
            if (v83 != 0) {
                v84 = v83;
                v85 = 0;
                do {
                    v86 = (struct class_1462e6510 *)sub_1400aea10(v84, ((void *)(v82->f0x30_64)), v85);
                    if (v86 != NULL) {
                        class_1462e6510__vf70(v86, local_138);
                        local_198 = *(uint128_t *)(((char *)((void *)v86)) + 112);
                        sub_144dc3790(&local_198, local_f8);
                        v84 = v82->f0x2c_32;
                        v58 = f32_max_x86(v58, *(float_u *)&local_138[24] + *(float_u *)&local_f8[8]);
                    }
                    v87 = v85 + 1;
                    v85 = v87;
                } while (v85 < v84);
            }
        }
        v88 = (struct s_1417ec590_43 *)sub_143d58430(v56, 5);
        if (v88 != NULL) {
            v89 = v88->f0x2c_32;
            if (v89 != 0) {
                v90 = v89;
                v91 = 0;
                do {
                    v92 = (struct class_1462e6510 *)sub_1400aea10(v90, ((void *)(v88->f0x30_64)), v91);
                    if (v92 != NULL) {
                        class_1462e6510__vf70(v92, local_138);
                        local_188 = *(uint128_t *)(((char *)((void *)v92)) + 112);
                        sub_144dc3790(&local_188, local_f8);
                        v90 = v88->f0x2c_32;
                        v58 = f32_max_x86(v58, *(float_u *)&local_138[24] + *(float_u *)&local_f8[8]);
                    }
                    v93 = v91 + 1;
                    v91 = v93;
                } while (v91 < v90);
            }
        }
        v94 = (struct s_1417ec590_44 *)sub_143d58430(v56, 6);
        if (v94 != NULL) {
            v95 = v94->f0x2c_32;
            if (v95 != 0) {
                v96 = v95;
                v97 = 0;
                do {
                    v98 = (struct class_1462e6510 *)sub_1400aea10(v96, ((void *)(v94->f0x30_64)), v97);
                    if (v98 != NULL) {
                        class_1462e6510__vf70(v98, local_138);
                        local_178 = *(uint128_t *)(((char *)((void *)v98)) + 112);
                        sub_144dc3790(&local_178, local_f8);
                        v96 = v94->f0x2c_32;
                        v58 = f32_max_x86(v58, *(float_u *)&local_138[24] + *(float_u *)&local_f8[8]);
                    }
                    v99 = v97 + 1;
                    v97 = v99;
                } while (v97 < v96);
            }
        }
        v100 = (struct s_1417ec590_45 *)sub_143d58430(v56, 7);
        if (v100 == NULL) {
            v55 = v58;
        } else {
            v101 = v100->f0x2c_32;
            if (v101 == 0) {
                v55 = v58;
            } else {
                v102 = v101;
                v103 = 0;
                do {
                    v104 = (struct class_1462e6510 *)sub_1400aea10(v102, ((void *)(v100->f0x30_64)), v103);
                    if (v104 != NULL) {
                        class_1462e6510__vf70(v104, local_138);
                        local_168 = *(uint128_t *)(((char *)((void *)v104)) + 112);
                        sub_144dc3790(&local_168, local_f8);
                        v102 = v100->f0x2c_32;
                        v58 = f32_max_x86(v58, *(float_u *)&local_138[24] + *(float_u *)&local_f8[8]);
                    }
                    v105 = v103 + 1;
                    v103 = v105;
                } while (v103 < v102);
                v55 = v58;
            }
        }
    }
L_b12:
    v106 = ((struct s_140001440_32 *)(*(ptr_u *)&local_158[16]));
    v107 = f32_max_x86(v2, v55);
    *(uint8_t *)*(uint64_u *)&local_158[24] = v55 > v2;
    v108 = (struct s_1417ec590_36 *)sub_144eb3780(v106->f0x9c_32);
    if (v108 == NULL) {
        return v107;
    }
    v109 = ((char *)((void *)v108)) + 64;
    v110 = 0;
    v111 = 0;
    for (;;) {
        if (v110 >= (uint32_t)sub_144db6280(v108->f0x8_64)) break;
        v112 = (struct s_1417ec590_37 *)sub_144db6390(v109, v110);
        if (v112 != NULL) {
            class_1462e6510__vf70((struct class_1462e6510 *)v112, local_138);
            v111 = (uint128_t)as_u32(f32_max_x86(*(float_u *)&local_138[24] + v112->f0x78_f32, as_f32((uint32_t)v111)));
        }
        v110 = v110 + 1;
    }
    return as_f32((uint32_t)v_select32x4(insert128(v111, (uint32_t)-(int32_t)(as_f32((uint32_t)v111) == 0.0f), 0, 32), (uint128_t)as_u32(v107), insert128(v111, as_u32(f32_max_x86(as_f32((uint32_t)v111), v107)), 0, 32)));
}

int32_t sub_1417ed100(uint32_t a1, void *a2)
{
    void *v1;
    int64_t v2;

    v1 = (void *)(sub_144e24670(a1) + 1488);
    v2 = 0;
    for (;;) {
        if (v2 >= (int32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(v1)))) {
            v2 = 0xffffffff;
            break;
        }
        if (*(uint32_u *)(((char *)(v1)) + (v2 << 3)) == *(uint32_u *)a2) break;
        v2 = v2 + 1;
    }
    return v2;
}

void sub_1417ed150(struct class_1466ccba0 *a1, struct s_144a60390_1 *a2)
{
    struct s_1417ed150_33 *v1;
    struct s_1417ed150_34 *v2;
    uint64_t v3, v20;
    uint32_t v4, v16, v19, v21;
    struct s_144dc2c90_1 *v5;
    int8_t v6, v12, v13;
    struct s_1402f1ec0_0 *v7;
    void *v8, *v17, *v18;
    uint128_t v9, v10, v11;
    bool v14;
    struct s_140acb390_0 *v15;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_1417ed150_33 *)sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144eb5740(v1->f0x5d0_16, v1->f0x5d8_16) == 0) {
        return;
    }
    v2 = (struct s_1417ed150_34 *)sub_1417ebf80(*(uint32_u *)&g_14a9516a8, ((void *)(*(uint64_u *)&g_14a9516b0)), a1->f0x48_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        sub_1457c57e0(((void *)(a1->f0x10_64))); return;
    }
    v3 = sub_143804550(((struct s_140163360_0 *)(v2->f0x70_64)), 0xef209e99);
    v4 = a1->f0x18_32;
    v5 = (struct s_144dc2c90_1 *)a1->f0x20_64;
    v6 = (uint8_t)v3 ^ 1;
    v7 = (struct s_1402f1ec0_0 *)sub_144dc2c90(v4, v5);
    if (((v7 == NULL) | v6) != 0) {
        v8 = ((char *)((void *)a1)) + 96;
        local_88 = *(uint128_t *)v8;
        ((uint64_t (*)(FD_ANYARGS))sub_14000b050)(a2, &local_88, 1,   &v9);
        local_98 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        ((uint64_t (*)(FD_ANYARGS))sub_14000b050)(a2, &local_98, 1,   &v10);
        ((void (*)(FD_ANYARGS))sub_1417ec1b0)(v2->f0x70_64, 0xb2acc881,   &v11);
        v12 = (uint8_t)sub_143804550(((struct s_140163360_0 *)(v2->f0x70_64)), 0x2b56b5f7);
        a1->f0x188_8 = v12;
        a1->f0x194_8 = (uint8_t)(v_fcmp_olt32x4(v9, 0) & v_fcmp_uge32x4(v10, 0)) & 1;
        a1->f0x50_8 = 0;
        if (__builtin_expect(!!((uint8_t)v3 == 0), 1)) {
            v13 = !(0.0f > as_f32((uint32_t)v9));
            v14 = as_f32((uint32_t)v11) > 0.1f;
            if (v14 || (v13 | v12) != 0) {
                local_a8 = *(uint128_t *)v8;
                sub_144a60390(a1, a2, v12 | v14, ((struct s_144a60390_3 *)(v2)), ((uint64_t)(&local_a8)));
                if (sub_144dc2c90(a1->f0x18_32, ((struct s_1414e0810_1 *)(a1->f0x20_64))) != 0) {
                    a1->f0x50_8 = 1;
                    if (*(uint8_t *)&g_14a031618 == 1) {
                        v15 = (struct s_140acb390_0 *)sub_144eb3550(*(uint32_u *)(a1->f0x8_64 + 156));
                        if (v15 != NULL) {
                            sub_140acb390(v15);
                        }
                    }
                }
            }
        }
        if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v10)), 1)) {
            v16 = a1->f0x34_32;
            v17 = ((char *)((void *)a1)) + 64;
            v18 = ((char *)((void *)a1)) + 128;
            memmove(v17, v18, ((uint64_t)(((char *)(v17)) + ((uint64_t)v16 << 6) - (uint64_t)v18)));
            a1->f0x34_32 = v16 - 1;
        }
    } else {
        if (a1->f0x188_8 != 1) {
            sub_1402f1ec0(v7); return;
        }
        v19 = a1->f0x184_32;
        if (v19 != 0) {
            v20 = v19;
        } else {
            v21 = *(uint32_u *)&g_14abbef40;
            a1->f0x184_32 = v21;
            v20 = v21;
        }
        if ((uint32_t)sub_144dc06c0(v20) >= 2000) {
            sub_1402f1ec0(((struct s_1402f1ec0_0 *)(sub_144dc2c90(v4, v5))));
            a1->f0x184_32 = 0;
            a1->f0x195_8 = 0;
        }
    }
    return;
}
