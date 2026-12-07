#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140d1d400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcbd0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/scene/scene_140574e10.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/audio/audio_140981bd0.h"
#include "americas/src/sub_story/game/audio/audio_140a33710.h"
#include "americas/src/sub_story/game/control/control_140d1d350.h"
#include "americas/src/sub_story/game/control/control_14112d920.h"
#include "americas/src/sub_story/game/renderer/renderer_141422aa0.h"
#include "americas/src/sub_story/game/peds/peds_1414dc350.h"
#include "americas/src/sub_story/game/audio/audio_14154a390.h"
#include "americas/src/sub_story/game/renderer/renderer_143d3dbd0.h"
#include "americas/src/sub_story/game/vfx/vfx_143d3e550.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/scene/scene_144efce30.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/audio/audio_1451d7140.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/peds/peds_1454ba180.h"
#include "americas/src/sub_story/game/renderer/renderer_14570fce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14570fd80.h"
#include "americas/src/sub_story/game/renderer/renderer_14570fe40.h"
#include "americas/src/sub_story/game/renderer/renderer_14570fee0.h"

void sub_140d1d400(struct s_140d1d400_0 *a1)
{
    uint64_t v1, v9, v11, v12, v17, v22, v23, v27, v29, v33;
    uint32_t v2, v8, v13, v18, v20, v25;
    struct s_140d1d400_32 *v3;
    struct s_1454ba180_0 *v4;
    struct s_140d1d400_33 *v5;
    struct s_140d1d400_34 *v6;
    void *v7;
    uint8_t v10, v15, v19, v21, v24, v26, v28, v30, v31;
    struct s_140d1d400_35 *v14;
    struct s_140d1d400_37 *v16;
    struct s_140d1d400_39 *v32;
    uint64_t local_50;
    uint8_t local_48[8];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint32_u *)(v1 + 156);
    local_50 = v1;
    v3 = (struct s_140d1d400_32 *)sub_144ec2d10(v2);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return;
    }
    v4 = (struct s_1454ba180_0 *)sub_14515d910(v2);
    v5 = (struct s_140d1d400_33 *)sub_144fe37f0(v2);
    v6 = (struct s_140d1d400_34 *)sub_144dd1230(v2);
    if (v6 != NULL) {
        if (__builtin_expect(!!((v6->f0x10_8 & 1) != 0), 0)) {
            v7 = (void *)v5->f0x38_64;
            v8 = (uint32_t)sub_14519e820(v5->f0x30_32, v7, *(uint32_u *)(*(uint64_u *)&g_146c4e370 + 104));
            if (__builtin_expect(!!(v8 != -1 && *(uint64_u *)(v5->f0x28_64 + ((uint64_t)*(uint32_u *)(v7 + (uint64_t)(v8 >> 4) * 144 + ((uint64_t)(v8 & 0xf) << 3) + 20) << 3)) != 0), 1)) {
                if (__builtin_expect(!!(v4 == NULL), 1)) {
                    v9 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                    v10 = 0;
                    goto L_b5;
                }
                v11 = sub_1454ba180(v4);
                v9 = ((uint64_t)(uint32_t)v11 & 0xffffffffffffff00) | ((uint8_t)v11 ^ 1);
                v10 = (uint8_t)sub_1454ba180(v4);
                goto L_b5;
            }
        }
    }
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v9 = 0;
        v10 = 0;
    } else {
        v9 = 0;
        v10 = (uint8_t)sub_1454ba180(v4);
    }
L_b5:
    sub_1451d7530(v3, 0x8d02449c00000000, 41, (uint8_t)v9 ^ 1);
    sub_1451d7530(v3, 0x8d02449c00000000, 40, v10 ^ 1);
    v12 = sub_145048660(v3->f0x1c_32, v3->f0x20_64, 0x8d02449c00000000);
    v13 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v14 = (struct s_140d1d400_35 *)sub_1450572a0(v13);
    v15 = 1;
    if (v14 != NULL) {
        if ((v14->f0x10_8 & 4) != 0) {
            if ((uint8_t)sub_144efce30(v13) == 0) {
                v9 = (v9 & 0xffffffffffffff00) | ((uint8_t)v9 | v10);
                v15 = (uint8_t)sub_140d1d7e0(a1, (uint32_t)v9);
            }
        }
    }
    if (__builtin_expect(!!(((uint8_t)v12 & v15) != 1), 1)) {
        return;
    }
    v16 = (struct s_140d1d400_37 *)sub_144da0df0(*(uint32_u *)(local_50 + 156));
    if (v16 == NULL) {
        v17 = 0;
    } else {
        v17 = (v9 & 0xffffffffffffff00) | (uint8_t)((v16->f0x28_8 & 6) != 0);
    }
    sub_144ec2da0(v3, local_48, 0x8d02449c00000000);
    v18 = *(uint32_u *)&local_48[4];
    if ((uint8_t)sub_1407f5c70(v18) == 0) {
        v19 = 0;
    } else {
        v19 = (uint32_t)sub_1450487d0(*(uint32_u *)local_48, v18) == 41;
    }
    sub_144ec2da0(v3, local_48, 0x6aa906a900000000);
    v20 = *(uint32_u *)&local_48[4];
    if ((uint8_t)sub_1407f5c70(v20) == 0) {
        v21 = 0;
        v22 = __clobbered_rdx;
    } else {
        v23 = sub_1450487d0(*(uint32_u *)local_48, v20);
        v21 = (uint32_t)v23 == 1;
        v22 = v20;
    }
    v24 = (uint8_t)v17 | v21;
    v25 = (v17 & 0xffffffffffffff00) | v24;
    v26 = v19 ^ 1;
    if (__builtin_expect(!!(v24 == 0 && v19 == 1), 0)) {
        sub_14570fe40(a1); return;
    }
    v27 = v25;
    v28 = v24 ^ 1;
    if ((v26 | v28) == 0) {
        sub_143d3e030(a1, v22, __noarg);
        if (__builtin_expect(!!((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x8d_8) == 0), 0)) {
            if (*(uint64_u *)(local_50 + 56) != 0) {
                sub_140d1dc10(a1, __noarg, __noarg);
            }
        }
    } else {
        if ((v24 | v19) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_140005970((v27 & 0xffffffffffffff00) | a1->f0x8d_8) != 0 || a1->f0x40_32 != 0), 0)) {
                sub_14570fce0(a1); return;
            }
            a1->f0x48_8 = 1;
            sub_140d1dad0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a210c48 + 1088) + 104), a1); return;
        }
        if (__builtin_expect(!!((v19 | v28) != 0), 0)) {
            return;
        }
        v29 = sub_140005970((v27 & 0xffffffffffffff00) | a1->f0x8d_8);
        v30 = (a1->f0x40_32 != 0) | (uint8_t)v29;
        if (v30 == 0) {
            a1->f0x49_8 = 1;
            sub_140d1dc10(a1, v22, __noarg);
            v22 = __clobbered_rdx;
        }
        v31 = v30 ^ 1;
        sub_140d1d9c0(a1, v22, __noarg);
        if (((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x8d_8) | v31) == 0) {
            if (a1->f0x49_8 == 0) {
                v32 = *(ptr_u *)(local_50 + 56);
                if (v32 != NULL && v32->f0x156_8 != 1) {
                    a1->f0x49_8 = 0;
                    sub_140d1dc10(a1, __noarg, __noarg);
                }
            }
        }
    }
    v33 = local_50 + 156;
    sub_144e34670(*(uint64_u *)(*(uint64_u *)(sub_144e25990(*(uint32_u *)v33) + 24) + 368));
    sub_1405ed160(sub_14515d910(*(uint32_u *)v33), 0); return;
}

int32_t sub_140d1d7e0(struct s_140d1d7e0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5;
    void *v2;
    struct s_145224ba0_1 *v3;
    uint32_t v6, v13, v14;
    float v7;
    uint128_t v8;
    int64_t v9;
    uint8_t v10, v15;
    struct s_140d1d7e0_32 *v11;
    bool v12;
    uint128_t local_98;
    uint8_t local_88[12];

    v1 = a2;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = (struct s_145224ba0_1 *)sub_145234970(v2, 0, 0);
    if (__builtin_expect(!!(v3 == NULL || (uint64_t)v3 != *(uint64_u *)&g_14ab56e38), 1)) {
        v4 = (v1 & 0xffffffffffffff00) | ((uint8_t)a2 ^ 1);
    } else {
        v5 = sub_144dc06c0(a1->f0x84_32);
        v6 = *(uint32_u *)&g_14abbef40;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 144))(v2, 1)   == 0) {
            a1->f0x88_32 = v6;
            a1->f0x8c_8 = 0;
        } else if ((float)(int64_t)(uint64_t)(uint32_t)v5 * 0.001f > 3.0f) {
            local_98 = *(uint128_t *)(v2 + 112);
            sub_144dc3790(&local_98, local_88);
            v7 = *(float_u *)&local_88[8];
            ((void (*)(FD_ANYARGS))sub_144f46f40)(*(uint32_u *)local_88, *(uint32_u *)&local_88[4], __noarg, __noarg,   &v8);
            if (__builtin_expect(!!(!(f32_min_x86(v7 - as_f32((uint32_t)v8), v7) > 60.0f)), 0)) {
                v9 = (uint32_t)sub_144dc06c0(a1->f0x88_32);
                v10 = !((float)v9 * 0.001f > 10.0f);
            } else {
                a1->f0x88_32 = v6;
                v10 = 0;
            }
            if (a1->f0x8c_8 != v10) {
                a1->f0x84_32 = v6;
                a1->f0x8c_8 = v10;
            }
        }
        sub_145224aa0(local_88, v3);
        v11 = (struct s_140d1d7e0_32 *)sub_143d3e550(*(uint64_u *)&g_14a9b3e18, local_88);
        v12 = v11 == NULL;
        if (!v12) {
            v11->f0x980_8 = a1->f0x8c_8;
            v13 = a1->f0x40_32;
            if (v13 > 13 || !(((uint32_t)9315 >> (v13 & 0x1f)) & 1)) {
                v14 = v13;
            } else {
                sub_141422af0(v11, *(uint32_u *)(g_146546a60 + ((uint64_t)v13 << 2)));
                v14 = a1->f0x40_32;
            }
            v15 = (uint8_t)a2 | (v14 == 13);
            v1 = (v1 & 0xffffffffffffff00) | v15;
            v11->f0x8c_32 = ((uint32_t)v15 << 4) | (v11->f0x8c_32 & 0xffffffef);
            v11 = (struct s_140d1d7e0_32 *)sub_144f9fed0(v11);
        }
        v4 = (v1 & 0xffffffffffffff00) | (v12 | (uint8_t)(uint64_t)v11);
    }
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}

void sub_140d1d9c0(struct s_140d1d9c0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4;
    void *v5;
    uint8_t local_24[4];

    if (__builtin_expect(!!((uint8_t)sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x8d_8) != 0), 0)) {
        sub_143d3e130(a1, 1, (a3 & 0xffffffffffffff00) | 1);
        a1->f0x44_32 = a1->f0x40_32;
        a1->f0x3c_64 = 0xa00000000;
    } else {
        v1 = a1->f0x40_32;
        if (v1 <= 13) {
            switch ((uint64_t)v1) {
            case 0:
                a1->f0x49_8 = 1;
                goto L_b3;
            case 1: case 2:
                if (a1->f0x14_32 == 0) {
                    v2 = v1;
                } else {
                    v3 = a1->f0x8_64 & 0xfffffffffffffff0;
                    v4 = 0;
                    do {
                        v5 = *(ptr_u *)(a1->f0x18_64 + (v4 << 3));
                        VCALL(v5, 6)(v5, v3, 3, local_24, 1);
                        v4 = v4 + 1;
                    } while (v4 < a1->f0x14_32);
                    v2 = a1->f0x40_32;
                }
                break;
            case 3: case 4: case 5: case 6: case 7: case 8: case 13:
                v2 = v1;
                break;
            case 9:
                a1->f0x40_64 = 0x900000001;
                goto L_b3;
            case 10: case 11: case 12:
                goto L_b3;
            default:
                __unreachable();
            }
            a1->f0x44_32 = v2;
            a1->f0x40_32 = 7;
        }
    L_b3:
        a1->f0x38_32 = 0;
    }
    sub_140d1daf0(a1->f0x8_64, 1);
    sub_140d1dad0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a210c48 + 1088) + 104), a1);
    return;
}

int32_t sub_140d1dad0(struct s_140054d50_0 *a1, void *a2)
{
    struct s_140d1dad0_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_1499aadc0;
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    return sub_144e7c6d0(a1, v3, v2);
}

void sub_140d1daf0(uint64_t a1, uint8_t a2)
{
    uint64_t v1, v7, v12;
    void *v2, *v9;
    struct s_140d1daf0_32 *v3;
    struct s_140d1daf0_33 *v4;
    uint16_t v5, v10;
    struct s_140d1daf0_34 *v6;
    uint32_t v8;
    struct s_140d1daf0_35 *v11, *v13, *v14;

    v1 = a1 & 0xfffffffffffffff0;
    v2 = (void *)(v1 + 146);
    if (*(uint16_u *)v2 == 0xffff) {
        return;
    }
    v3 = *(ptr_u *)(v1 + 128);
    if (v3 == NULL) {
        return;
    }
    if ((v3->f0x94_8 & 1) == 0) {
        return;
    }
    v4 = (struct s_140d1daf0_33 *)sub_144e8f430(v3->f0x20_64 + 16, *(uint32_u *)&g_14999e85c);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return;
    }
    v5 = v4->f0x38_16;
    if (v5 == 0) {
        return;
    }
    v6 = (struct s_140d1daf0_34 *)v4->f0x30_64;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v7 = (uint64_t)((uint32_t)v5 << 3) * 3;
        do {
            if (v6->f0x8_16 != 0) goto continue_140d1dbd6;
            v8 = v6->f0x10_32;
            if (v8 == 0) {
                return;
            }
            sub_1400b80d0(v3, v8, (uint32_t)*(int16_u *)v2); return;
        continue_140d1dbd6:
            v6 = (void *)v6 + 24;
            v7 = v7 - 24;
        } while (v7 != 0);
    } else {
        v9 = (void *)v6 + (uint64_t)v5 * 24;
        do {
            v10 = v6->f0x8_16;
            if (v10 == 0) goto continue_140d1dbba;
            v11 = (struct s_140d1daf0_35 *)v6->f0x0_64;
            if (__builtin_expect(!!(v11->f0x0_32 != 0xc2cd5edd || (v11->f0x4_8 & 1) == 0), 1)) {
                v12 = ((uint64_t)v10 << 3) - 8;
                v13 = v11;
                for (;;) {
                    if (v12 == 0) goto continue_140d1dbba;
                    v12 = v12 - 8;
                    if (v13->f0x8_32 != 0xc2cd5edd) {
                        v13 = (void *)v13 + 8;
                        continue;
                    }
                    if ((v13->f0xc_8 & 1) != 0) {
                        v14 = (void *)v13 + 8;
                        break;
                    }
                    v13 = (void *)v13 + 8;
                }
            } else {
                v14 = v11;
            }
            if ((~((uint64_t)v14 - (uint64_t)v11) & 0x7fffffff8) == 0) goto continue_140d1dbba;
            v8 = v6->f0x10_32;
            if (v8 == 0) {
                return;
            }
            sub_1400b80d0(v3, v8, (uint32_t)*(int16_u *)v2); return;
        continue_140d1dbba:
            v6 = (void *)v6 + 24;
        } while (v6 != v9);
    }
    return;
}

int32_t sub_140d1dc10(struct s_140d1dc10_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t r14;
    uint64_t rbx;
    void *v1, *v11, *v13, *v15, *v23, *v24, *v32, *v33, *v37, *v40, *v42, *v46, *v47, *v49, *v55, *v59;
    uint64_t v2, v10, v14, v19, v22, v28, v31, v39, v41, v45, v48, v56, v57, v58, v60, v61, v62, v63,
        v64, v65, v66;
    uint8_t v3, v20, v29;
    uint32_t v4, v5, v6, v7, v8, v9, v12, v16, v18, v35, v43, v44, v50, v52;
    struct s_140d1dc10_44 *v17;
    int32_t v21, v30, v54, v68;
    struct s_140d1dc10_32 *v25;
    float v26, v27, v36;
    struct s_140d1dc10_33 *v34;
    struct s_1454ba180_0 *v38;
    struct s_140d1dc10_34 *v51;
    struct s_140d1dc10_37 *v53;
    struct s_140d1dc10_43 *v67;
    struct s_140d1dc10_45 *v69;
    uint32_t local_b8;
    uint8_t local_b4[12];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x8d_8) != 0), 1)) {
            v2 = (rbx & 0xffffffffffffff00) | 1;
            v3 = 0;
        } else {
            v4 = a1->f0x40_32;
            v5 = (r14 & 0xffffffffffffff00) | 1;
            v2 = (rbx & 0xffffffffffffff00) | 1;
            for (;;) {
                if (__builtin_expect(!!(v4 != 0), 0)) {
                    if (a1->f0x49_8 == 1) {
                        sub_140d1d9c0(a1, a2, a3);
                        a1->f0x49_8 = 0;
                        a2 = __clobbered_rdx;
                        a3 = __clobbered_r8;
                    }
                    if (a1->f0x48_8 == 1) {
                        sub_14570fce0(a1);
                        a1->f0x48_8 = 0;
                        a3 = __clobbered_r8;
                        a2 = __clobbered_rdx;
                    }
                }
                v6 = a1->f0x40_32;
                if (__builtin_expect(!!(v6 > 13), 1)) {
                    v7 = v6;
                } else {
                    switch ((uint64_t)v6) {
                    case 0:
                        a1->f0x40_64 = 1;
                        v7 = 0;
                        break;
                    case 1:
                        a1->f0x3c_32 = 0x3f800000;
                        v7 = 1;
                        v5 = 0;
                        v2 = 0;
                        break;
                    case 2:
                        v8 = a1->f0x14_32;
                        local_b8 = v5;
                        if (v8 == 0) {
                            v9 = 2;
                        } else {
                            *(ptr_u *)&local_b4[4] = (void *)a1 + 60;
                            v10 = 0;
                            do {
                                v11 = *(ptr_u *)(a1->f0x18_64 + (v10 << 3));
                                VCALL(v11, 6)(v11, v1, 3, *(uint64_u *)&local_b4[4], 1);
                                v10 = v10 + 1;
                            } while (v10 < a1->f0x14_32);
                            v9 = a1->f0x40_32;
                            a2 = __clobbered_rdx;
                            a3 = __clobbered_r8;
                        }
                        v5 = local_b8;
                        a1->f0x44_32 = v9;
                        a1->f0x40_32 = 5;
                        v7 = 2;
                        break;
                    case 3:
                        v12 = a1->f0x14_32;
                        local_b8 = v5;
                        if (__builtin_expect(!!(v12 != 0), 0)) {
                            v13 = (void *)a1 + 60;
                            v14 = 0;
                            do {
                                v15 = *(ptr_u *)(a1->f0x18_64 + (v14 << 3));
                                VCALL(v15, 6)(v15, v1, 2, v13, 1);
                                v16 = a1->f0x14_32;
                                v14 = v14 + 1;
                            } while (v14 < v16);
                            if (v16 != 0) {
                                v17 = (struct s_140d1dc10_44 *)sub_144eb3750(*(uint32_u *)(v1 + 156));
                                if (v17 != NULL) {
                                    if ((uint8_t)sub_144da28f0(v17->f0x9c_32) != 0) {
                                        sub_14112d920(100, 0.9f, 0);
                                    }
                                }
                            }
                        }
                        sub_14154a660(a1);
                        v5 = local_b8;
                        a1->f0x44_32 = a1->f0x40_32;
                        a1->f0x40_32 = 4;
                        v7 = 4;
                        a2 = __clobbered_rdx;
                        a3 = __clobbered_r8;
                        break;
                    case 4:
                        a1->f0x40_64 = 0x400000001;
                        v7 = 1;
                        break;
                    case 5:
                        a1->f0x3c_32 = 0;
                        if (a1->f0x14_32 == 0) {
                            v18 = 5;
                        } else {
                            local_b8 = v5;
                            v19 = 0;
                            v20 = 0;
                            v21 = 0;
                            do {
                                v22 = v19 << 3;
                                v23 = *(ptr_u *)(a1->f0x18_64 + v22);
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v23, 10))(v23, v1)   == 0) goto continue_b16;
                                *(uint32_u *)local_b4 = 0;
                                v24 = *(ptr_u *)(a1->f0x18_64 + v22);
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v24, 6))(v24, v1, 5, local_b4, 1)   != 0) {
                                    v25 = (struct s_140d1dc10_32 *)sub_144eb3750(*(uint32_u *)(v1 + 156));
                                    v20 = 1;
                                    if (v25 != NULL) {
                                        if ((uint8_t)sub_144da28f0(v25->f0x9c_32) != 0) {
                                            sub_14112d920(10, 0.2f, 0);
                                        }
                                    }
                                }
                                a1->f0x3c_f32 = f32_max_x86(*(float_u *)local_b4, 0.0f) + a1->f0x3c_f32;
                                v21 = v21 + 1;
                            continue_b16:
                                v19 = v19 + 1;
                            } while (v19 < a1->f0x14_32);
                            if (v21 < 1) {
                                v5 = local_b8;
                                if ((v20 & 1) == 0) {
                                    v26 = a1->f0x3c_f32;
                                    goto L_b66;
                                }
                            } else {
                                v5 = local_b8;
                                v27 = a1->f0x3c_f32 / (float)v21;
                                a1->f0x3c_f32 = v27;
                                if ((v20 & 1) == 0) {
                                    v26 = v27;
                                    goto L_b66;
                                }
                            }
                            if ((a1->f0x44_32 | 4) == 6) {
                                sub_14570fd80(v1);
                                a1->f0x44_32 = 5;
                                v26 = a1->f0x3c_f32;
                            } else {
                                v26 = a1->f0x3c_f32;
                            }
                        L_b66:
                            if (!(0.001f > v26)) {
                                v7 = 5;
                                a2 = __clobbered_rdx;
                                a3 = __clobbered_r8;
                                break;
                            }
                            v18 = a1->f0x40_32;
                            a2 = __clobbered_rdx;
                            a3 = __clobbered_r8;
                        }
                        a1->f0x44_32 = v18;
                        a1->f0x40_32 = 11;
                        v7 = 5;
                        break;
                    case 6:
                        a1->f0x3c_32 = 0;
                        if (a1->f0x38_f32 >= 0.95f) {
                            if (a1->f0x14_32 != 0) {
                                local_b8 = v5;
                                v28 = 0;
                                v29 = 0;
                                v30 = 0;
                                do {
                                    v31 = v28 << 3;
                                    v32 = *(ptr_u *)(a1->f0x18_64 + v31);
                                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v32, 10))(v32, v1)   == 0) goto continue_b22;
                                    *(uint32_u *)local_b4 = 0;
                                    v33 = *(ptr_u *)(a1->f0x18_64 + v31);
                                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v33, 6))(v33, v1, 4, local_b4, 1)   != 0) {
                                        v34 = (struct s_140d1dc10_33 *)sub_144eb3750(*(uint32_u *)(v1 + 156));
                                        v29 = 1;
                                        if (v34 != NULL) {
                                            if ((uint8_t)sub_144da28f0(v34->f0x9c_32) != 0) {
                                                sub_14112d920(10, 0.2f, 0);
                                            }
                                        }
                                    }
                                    a1->f0x3c_f32 = f32_min_x86(*(float_u *)local_b4, 1.0f) + a1->f0x3c_f32;
                                    v30 = v30 + 1;
                                continue_b22:
                                    v28 = v28 + 1;
                                } while (v28 < a1->f0x14_32);
                                if (v30 >= 1) {
                                    a1->f0x3c_f32 = a1->f0x3c_f32 / (float)v30;
                                }
                                v5 = local_b8;
                                if ((v29 & 1) == 0) {
                                    a2 = __clobbered_rdx;
                                    a3 = __clobbered_r8;
                                } else {
                                    v35 = a1->f0x44_32;
                                    if (v35 == 9 || v35 == 5) {
                                        sub_14570fee0(v1);
                                        a1->f0x44_32 = 6;
                                        a2 = __clobbered_rdx;
                                        a3 = __clobbered_r8;
                                    } else {
                                        a2 = __clobbered_rdx;
                                        a3 = __clobbered_r8;
                                    }
                                }
                            }
                        }
                        v36 = a1->f0x3c_f32;
                        if (0.001f > 1.0f - v36) {
                            a1->f0x44_32 = a1->f0x40_32;
                            a1->f0x40_32 = 3;
                        }
                        v37 = v1 + 156;
                        v38 = (struct s_1454ba180_0 *)sub_14515d910(*(uint32_u *)v37);
                        if (v38 == NULL || !(0.5f > v36)) {
                            v7 = 6;
                        } else if ((uint8_t)sub_1454ba180(v38) == 0 || *(uint8_t *)(v1 + 250) != 1) {
                            v7 = 6;
                            a2 = __clobbered_rdx;
                            a3 = __clobbered_r8;
                        } else if ((uint8_t)sub_1414dc350(*(uint32_u *)v37) != 0) {
                            v7 = 6;
                            a2 = __clobbered_rdx;
                            a3 = __clobbered_r8;
                        } else {
                            sub_14570fce0(a1);
                            v7 = 6;
                            a2 = __clobbered_rdx;
                            a3 = __clobbered_r8;
                        }
                        break;
                    case 7:
                        if (*(uint64_u *)(v1 + 56) == 0) {
                            v7 = 7;
                            v5 = 0;
                        } else {
                            if (a1->f0x14_32 != 0) {
                                v39 = 0;
                                do {
                                    v40 = *(ptr_u *)(a1->f0x18_64 + (v39 << 3));
                                    VCALL(v40, 6)(v40, v1, 7, local_b4, 1);
                                    v39 = v39 + 1;
                                } while (v39 < a1->f0x14_32);
                            }
                            sub_144e34670(*(uint64_u *)(*(uint64_u *)(sub_144e25990(*(uint32_u *)(v1 + 156)) + 24) + 368));
                            a1->f0x44_32 = a1->f0x40_32;
                            a1->f0x40_32 = 11;
                            v7 = 7;
                            a2 = __clobbered_rdx;
                            a3 = __clobbered_r8;
                            v5 = 0;
                        }
                        break;
                    case 8:
                        if (*(uint64_u *)(v1 + 56) == 0) {
                            v7 = 8;
                            v5 = 0;
                        } else {
                            if (a1->f0x14_32 != 0) {
                                v41 = 0;
                                do {
                                    v42 = *(ptr_u *)(a1->f0x18_64 + (v41 << 3));
                                    VCALL(v42, 6)(v42, v1, 8, local_b4, 1);
                                    v41 = v41 + 1;
                                } while (v41 < a1->f0x14_32);
                            }
                            sub_144e34670(*(uint64_u *)(*(uint64_u *)(sub_144e25990(*(uint32_u *)(v1 + 156)) + 24) + 368));
                            a1->f0x44_32 = a1->f0x40_32;
                            a1->f0x40_32 = 3;
                            v7 = 8;
                            a2 = __clobbered_rdx;
                            a3 = __clobbered_r8;
                            v5 = 0;
                        }
                        break;
                    case 9:
                        v43 = a1->f0x14_32;
                        local_b8 = v5;
                        if (v43 == 0) {
                            v44 = 9;
                        } else {
                            *(ptr_u *)&local_b4[4] = (void *)a1 + 60;
                            v45 = 0;
                            do {
                                v46 = *(ptr_u *)(a1->f0x18_64 + (v45 << 3));
                                VCALL(v46, 6)(v46, v1, 1, *(uint64_u *)&local_b4[4], 1);
                                v45 = v45 + 1;
                            } while (v45 < a1->f0x14_32);
                            v44 = a1->f0x40_32;
                            a2 = __clobbered_rdx;
                            a3 = __clobbered_r8;
                        }
                        v5 = local_b8;
                        a1->f0x44_32 = v44;
                        a1->f0x40_32 = 6;
                        v7 = 9;
                        break;
                    case 10:
                        a1->f0x3c_32 = 0;
                        v7 = 10;
                        v5 = 0;
                        v2 = 0;
                        break;
                    case 11:
                        if (a1->f0x14_32 != 0) {
                            v47 = (void *)a1 + 60;
                            v48 = 0;
                            do {
                                v49 = *(ptr_u *)(a1->f0x18_64 + (v48 << 3));
                                VCALL(v49, 6)(v49, v1, 0, v47, 1);
                                v50 = a1->f0x14_32;
                                v48 = v48 + 1;
                            } while (v48 < v50);
                            v5 = v5;
                            v2 = (uint32_t)v2;
                            if (v50 != 0) {
                                v51 = (struct s_140d1dc10_34 *)sub_144eb3750(*(uint32_u *)(v1 + 156));
                                if (v51 != NULL) {
                                    if ((uint8_t)sub_144da28f0(v51->f0x9c_32) != 0) {
                                        sub_14112d920(100, 0.9f, 0);
                                    }
                                }
                            }
                        }
                        sub_14154a660(a1);
                        a1->f0x44_32 = a1->f0x40_32;
                        a1->f0x40_32 = 12;
                        v7 = 12;
                        a2 = __clobbered_rdx;
                        a3 = __clobbered_r8;
                        break;
                    case 12:
                        a1->f0x40_64 = 0xc0000000a;
                        v7 = 10;
                        break;
                    case 13:
                        a1->f0x3c_32 = 0x3f800000;
                        v7 = 13;
                        break;
                    default:
                        __unreachable();
                    }
                }
                v52 = a1->f0x40_32;
                if (v7 == v52) break;
                v4 = v52;
            }
            if (((uint8_t)v5 & 1) != 0) {
                sub_144e34670(*(uint64_u *)(*(uint64_u *)(sub_144e25990(*(uint32_u *)(v1 + 156)) + 24) + 368));
                v3 = 1;
            } else {
                v3 = 0;
            }
        }
        v53 = (struct s_140d1dc10_37 *)sub_14515d910(*(uint32_u *)(v1 + 156));
        if (v53 != NULL) {
            v54 = v53->f0x94_32;
            if (v54 >= 1) {
                if (v3 != 0) {
                    v55 = (void *)v53->f0x98_64;
                    v56 = 0;
                    do {
                        v57 = v56 + 1;
                        v58 = *(uint64_u *)(v55 + (v56 << 3)) + 4504;
                        *(uint64_u *)v58 = *(uint64_u *)v58 | 0x800;
                        v56 = v57;
                    } while ((uint64_t)v54 != v56);
                } else {
                    v59 = (void *)v53->f0x98_64;
                    if ((a1->f0x8e_8 & 1) != 0) {
                        v60 = 0;
                        do {
                            v61 = v60 + 1;
                            v62 = *(uint64_u *)(v59 + (v60 << 3)) + 4504;
                            *(uint64_u *)v62 = *(uint64_u *)v62 | 0x800;
                            v60 = v61;
                        } while ((uint32_t)v54 != v60);
                    } else {
                        v63 = 0;
                        do {
                            v64 = v63 + 1;
                            v65 = *(uint64_u *)(v59 + (v63 << 3)) + 4504;
                            *(uint64_u *)v65 = *(uint64_u *)v65 & 0xfffffffffffff7ff;
                            v63 = v64;
                        } while ((uint32_t)v54 != v63);
                    }
                }
            }
        }
        if (a1->f0x14_32 == 0) {
            a1->f0x8e_8 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v66 = 0;
        do {
            v67 = *(ptr_u *)(a1->f0x18_64 + (v66 << 3));
            if ((v67->f0x8_8 & 2) == 0) goto continue_b58;
            if ((uint8_t)sub_140d1d350(v67->f0x10_16, v1) == 0) goto continue_b58;
            v68 = ((uint32_t (*)(FD_ANYARGS))VCALL(v67, 8))(v67);
            if (v68 < 0 || v68 >= (int32_t)v53->f0x94_32) goto continue_b58;
            v69 = *(ptr_u *)(v53->f0x98_64 + ((uint64_t)(uint32_t)v68 << 3));
            if (v69 != NULL) {
                v69->f0x1199_8 = v69->f0x1199_8 | 8;
            }
        continue_b58:
            v66 = v66 + 1;
        } while (v66 < a1->f0x14_32);
        a1->f0x8e_8 = 0;
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
