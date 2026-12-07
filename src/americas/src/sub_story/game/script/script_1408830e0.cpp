#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1408830e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14006a0c0.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/physics/physics_140168500.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/network/network_14019bcc0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/network/network_1402895e0.h"
#include "americas/src/sub_story/game/peds/peds_1402edfa0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/network/network_1406cdb00.h"
#include "americas/src/sub_story/game/camera/camera_14082c910.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8dc90.h"
#include "americas/src/sub_story/game/renderer/renderer_140ac8cc0.h"
#include "americas/src/sub_story/game/network/network_140d55720.h"
#include "americas/src/sub_story/game/network/network_1419b5530.h"
#include "americas/src/sub_story/game/camera/camera_144a615a0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24610.h"
#include "americas/src/sub_story/game/camera/camera_144e24640.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/physics/physics_144f579b0.h"
#include "americas/src/sub_story/game/camera/camera_144f8cb60.h"
#include "americas/src/sub_story/game/task/ai_144fa7490.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/peds/peds_14505a1d0.h"
#include "americas/src/sub_story/game/peds/peds_14505a200.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/peds/peds_1453f15c0.h"
#include "americas/src/sub_story/game/text/text_145403690.h"
#include "americas/src/sub_story/game/peds/peds_1454036e0.h"
#include "americas/src/sub_story/game/peds/peds_1454038b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145479a00.h"

void class_1466ccd50::vf5(struct s_1408831c0_1 *a2)
{
    if ((uint8_t)sub_140883130(*(uint32_u *)(this->f0x8_64 + 156)) == 0) {
        sub_140883dc0(((void *)(this->f0x10_64))); return;
    }
    sub_1408831c0(this, a2);
    sub_1408835e0(this, a2); return;
}

int8_t sub_140883130(uint32_t a1)
{
    struct s_140883130_32 *v1;
    uint32_t v2;
    struct s_140883130_33 *v3;
    struct s_140883130_34 *v4;
    struct s_140883130_35 *v5;
    struct s_140883130_36 *v6;

    v1 = (struct s_140883130_32 *)sub_144e24670(a1);
    v2 = v1->f0x130_32;
    if ((v2 & 0x188) != 256) {
        return 0;
    }
    v3 = (struct s_140883130_33 *)sub_144f58260((uint8_t)v2, v1->f0x140_64);
    if (v3 != NULL && v3->f0x40_8 == 0 && v3->f0x30_32 != 1) {
        return 0;
    }
    v4 = (struct s_140883130_34 *)sub_144fe39f0(a1);
    if (v4 != NULL) {
        v5 = (struct s_140883130_35 *)sub_145403690(v4->f0x8_64, ((struct class_146628a10 *)(v4->f0x78_64)));
        if (v5 != NULL && (v5->f0x142_8 & 0x10) == 0) {
            return 0;
        }
    }
    v6 = (struct s_140883130_36 *)sub_145229d80(((struct s_14000e2a0_36 *)(((char *)((void *)v1)) + 1488)));
    if (v6 != NULL) {
        return v6->f0x2b_8 < 3;
    }
    return 0;
}

void sub_1408831c0(struct class_1466ccd50 *a1, struct s_1408831c0_1 *a2)
{
    uint32_t v1, v10, v15, v20, v23, v25, v32, v34;
    struct s_1408831c0_33 *v2;
    struct s_1408831c0_34 *v3;
    uint64_t v4, v6, v7, v11;
    uint8_t v5, v12, v16, v17, v21, v24, v26, v29;
    float v8;
    struct s_1408831c0_32 *v9, *v19;
    struct s_1408831c0_35 *v13;
    uint16_t v14;
    void *v18, *v27;
    struct s_1408831c0_36 *v22;
    struct s_1408831c0_37 *v28;
    struct s_1408831c0_38 *v30;
    struct s_1408831c0_39 *v31;
    struct s_1408831c0_40 *v33;
    uint8_t local_70[16];

    v1 = *(uint32_u *)(a1->f0x8_64 + 156);
    v2 = (struct s_1408831c0_33 *)sub_144e24670(v1);
    v3 = (struct s_1408831c0_34 *)sub_144fe39f0(v1);
    if (__builtin_expect(!!(v2 == NULL || v3 == NULL), 0)) {
        return;
    }
    if (a1->f0x30_8 == 0) {
        v4 = sub_14505a200(v2->f0x2fc0_32);
        if (v4 != 0) {
            v5 = 1;
            if (a1->f0x34_8 == 1 && a1->f0x31_8 == 0) {
                v6 = *(uint64_u *)&g_146df5b88;
                v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
                *(uint64_u *)&g_146df5b88 = v7;
                v8 = (float)(int32_t)((uint32_t)v7 & 0x7fff) * 0.003051851f;
                v9 = (struct s_1408831c0_32 *)a1->f0x8_64;
                v5 = as_f32((uint32_t)sub_140883d60(((struct s_140001440_32 *)(sub_144eb3750(v9->f0x9c_32))), v9)) > v8;
            }
            a1->f0x32_8 = v5;
            a1->f0x30_8 = 1;
        }
    }
    v10 = *(uint32_u *)(((char *)((void *)a2)) + (int64_t)(int32_t)a2->f0x15f4_32 * 160 + 104);
    v11 = (uint64_t)v10 & 0xffff;
    if (__builtin_expect(!!(v11 == 0xffff), 1)) {
        v12 = 0;
    } else if ((uint32_t)v11 > 4799) {
        v12 = 0;
    } else {
        v13 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v11 << 3) + 3120)));
        if (__builtin_expect(!!(v13 == NULL), 1)) {
            v12 = 0;
        } else {
            v14 = v13->f0x8_16;
            v15 = v10 >> 16;
            v16 = v14 != 0;
            v17 = v13->f0x48_16 != 0;
            if (v15 >= v14) {
                v12 = 0;
            } else if ((v16 | v17) == 0) {
                v12 = 0;
            } else {
                v18 = (void *)v13->f0x0_64;
                if (v18 == NULL || a1->f0x32_8 == 0) {
                    v12 = 0;
                } else if (*(uint8_t *)(((char *)(v18)) + (uint64_t)v15 * 52 + 43) < 2) {
                    if (a1->f0x31_8 != 1) {
                        v12 = 1;
                    } else {
                        v19 = (struct s_1408831c0_32 *)a1->f0x8_64;
                        v20 = v19->f0x9c_32;
                        a2 = (struct s_1408831c0_1 *)sub_14082c910(v20, v19->f0xfa_8, v3);
                        if ((uint8_t)sub_144eb36c0(v20, 0) != 0) {
                            v12 = 0;
                        } else if (a2 == NULL) {
                            v12 = a1->f0x34_8 ^ 1;
                        } else if ((uint8_t)sub_144fa7490() == 0) {
                            v12 = a1->f0x34_8 ^ 1;
                        } else {
                            v12 = a2->f0x2d5_8 == 2;
                        }
                    }
                } else {
                    v12 = 0;
                }
            }
        }
    }
    v21 = a1->f0x33_8;
    a1->f0x33_8 = v12;
    v22 = (struct s_1408831c0_36 *)sub_1408835d0(v3->f0x8_64, ((struct class_146628a10 *)(v3->f0x78_64)));
    if (v22 == NULL) {
        return;
    }
    if (__builtin_expect(!!(((~v12 | v21) & 1) == 0), 0)) {
        v23 = v22->f0x140_32;
        a1->f0x34_8 = (uint8_t)(v23 >> 14) & 1;
        if (__builtin_expect(!!((v23 >> 14) & 1), 0)) {
            v22->f0x140_32 = v23 & 0xffffbfff;
        }
        v2->f0xe68_32 = 0;
        v2->f0xcd8_32 = 0x3f4ccccd;
        if (a1->f0x31_8 == 0) {
            v2->f0xcd0_32 = 0x3f4ccccd;
            sub_1404f0ad0(57, ((struct s_14003d350_38 *)(a1->f0x8_64)), -1.0f);
        }
    } else {
        v24 = ~v21;
        if (__builtin_expect(!!(((v12 | v24) & 1) == 0), 0)) {
            v25 = v22->f0x140_32;
            v26 = a1->f0x34_8;
            v27 = ((char *)((void *)v2)) + 3272;
            if ((uint8_t)((v25 >> 14) & 1) != v26) {
                v22->f0x140_32 = ((uint32_t)v26 << 14) | (v25 & 0xffffbfff);
            }
            sub_1419b5530(((struct s_1408a3b40_0 *)(v27)));
            sub_1404f0b00(57, ((void *)(a1->f0x8_64)));
        }
    }
    if (a1->f0x33_8 != 1) {
        return;
    }
    v28 = (struct s_1408831c0_37 *)sub_144eb3780(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v28 == NULL) {
        v29 = 1;
    } else {
        v29 = v28->f0x41_8 == 0;
    }
    v30 = (struct s_1408831c0_38 *)a1->f0x10_64;
    v31 = (struct s_1408831c0_39 *)sub_1451aef30(v30->f0x0_32, v30->f0x98_64);
    if (v29 == 0 || v31 == NULL || v31->f0x30_8 != 1) {
        return;
    }
    v32 = v31->f0x50_32;
    if (v32 == 0x1ffff) {
        return;
    }
    v33 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
    v34 = *(uint32_u *)(v33->f0x28_64 + ((uint64_t)(v32 & 0x1ffff) << 2));
    if ((~v34 & v33->f0x30_32) != 0) {
        return;
    }
    if ((v34 & 0x7fe0000) == (v32 & 0xfffe0000) && v33->f0x0_64 != 0) {
        if (v31->f0x40_f32 * 0.5f > v31->f0x38_f32) {
            sub_14051f9f0(((struct s_14051f9f0_0 *)(local_70)));
            *(uint64_u *)local_70 = ((uint64_u)(sub_144f8cb60(v31->f0x50_32)));
            *(uint32_u *)&local_70[12] = 1;
            *(uint8_t *)&local_70[9] = *(uint8_t *)&local_70[9] | 0x10;
            sub_14051fcb0(((struct s_14051fcb0_0 *)(((char *)((void *)v2)) + 7856)), ((struct s_14051fcb0_1 *)(local_70)), 0);
        }
    }
    return;
}

uint64_t sub_1408835d0(uint64_t a1, struct s_144f3ea40_0 *a2)
{
    return sub_145403690(a1, a2);
}

void sub_1408835e0(struct class_1466ccd50 *a1, struct s_1408835e0_1 *a2)
{
    uint32_t v1, v5, v9, v15, v26, v28, v29, v36;
    struct s_1408835e0_37 *v2;
    struct s_1408835e0_38 *v3;
    struct s_1408835e0_39 *v4;
    uint64_t v6, v17, v20, v21, v22, v38;
    struct s_1408835e0_33 *v7;
    uint16_t v8;
    bool v10;
    uint8_t v11, v19, v23, v24, v25, v32;
    void *v12, *v13, *v30;
    struct s_1408835e0_34 *v14;
    struct s_1408835e0_36 *v16;
    struct s_1408835e0_35 *v18;
    struct s_1408835e0_41 *v27;
    struct s_1408835e0_42 *v31;
    uint128_t v33, v34;
    int32_t v35;
    struct s_1408835e0_32 *v37, *v39;
    uint8_t local_48[24];

    v1 = *(uint32_u *)(a1->f0x8_64 + 156);
    if (__builtin_expect(!!((uint8_t)sub_144eb36c0(v1, 0) != 0), 0)) {
        v2 = (struct s_1408835e0_37 *)sub_144eb3750(v1);
        if (v2 != NULL) {
            v3 = (struct s_1408835e0_38 *)sub_144da6540(v2->f0x9c_32);
            if (v3 != NULL) {
                v4 = (struct s_1408835e0_39 *)v3->f0x10a0_64;
                if (v4 != NULL && (v4->f0x27f5_8 & 4) == 0) {
                    return;
                }
            }
        }
    }
    v5 = *(uint32_u *)(((char *)((void *)a2)) + (int64_t)(int32_t)a2->f0x15f4_32 * 160 + 104);
    v6 = (uint64_t)v5 & 0xffff;
    if (v6 != 0xffff && (uint32_t)v6 <= 4799) {
        v7 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v6 << 3) + 3120)));
        if (v7 != NULL) {
            v8 = v7->f0x8_16;
            v9 = v5 >> 16;
            v10 = v8 != 0;
            v11 = v7->f0x48_16 != 0;
            if (v9 < v8 && (v10 | v11) != 0) {
                v12 = (void *)v7->f0x0_64;
                if (v12 != NULL) {
                    v13 = ((char *)(v12)) + (uint64_t)v9 * 52;
                    if (((*(uint32_u *)(((char *)(v13)) + 48) & 0x80000) | (*(uint32_u *)(((char *)(v13)) + 16) & 0x100)) != 0) {
                        return;
                    }
                }
            }
        }
    }
    v14 = (struct s_1408835e0_34 *)a1->f0x10_64;
    v15 = v14->f0x0_32;
    if (((uint8_t)v15 & 1) != 0) {
        v16 = (struct s_1408835e0_36 *)sub_140883a40((uint8_t)v15, v14->f0x10_64);
        if (__builtin_expect(!!((v16->f0x30_32 & 0xfffffffe) == 2 && v16->f0x40_8 == 1 && v16->f0x70_16 != 0), 1)) {
            return;
        }
    }
    if (__builtin_expect(!!((int8_t)v15 < 0), 0)) {
        if (*(int32_u *)(((char *)(sub_144f581d0((uint8_t)v15, v14->f0x48_64))) + 52) <= 1) {
            return;
        }
    }
    v17 = v14->f0x50_64;
    v18 = (struct s_1408835e0_35 *)sub_1451af120((uint16_t)v15, v17);
    v19 = a1->f0x35_8;
    v20 = (v17 & 0xffffffffffffff00) | v19;
    if (a1->f0x33_8 == 1) {
        if (__builtin_expect(!!(v19 != 255), 0)) {
            v21 = sub_144a615a0(v18, v19);
            v22 = (uint32_t)v20;
            v23 = (uint32_t)v21 == 32;
            v20 = v22;
        } else {
            v22 = ((uint64_t)v15 & 0xffffffffffffff00) | 255;
            v23 = 0;
        }
    } else {
        v22 = (uint32_t)v20;
        v23 = 0;
    }
    v24 = v18->f0x131_8;
    if (__builtin_expect(!!(((v24 != (uint8_t)v22) | (v24 == 255)) == 0), 1)) {
        v25 = (v18->f0x34_8 & 4) == 0;
    } else {
        v25 = 1;
    }
    if (__builtin_expect(!!((v23 & v25) == 1), 0)) {
        v26 = *(uint32_u *)sub_14006a0c0(((void *)(sub_144e24670(v1) + 96)), 17);
        if (v26 == 0x1ffff) {
            v20 = (uint32_t)v20;
        } else {
            v27 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v28 = v26 & 0x1ffff;
            v29 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2));
            if ((~v29 & v27->f0x30_32) != 0) {
                v20 = (uint32_t)v20;
            } else if ((v29 & 0x7fe0000) != (v26 & 0xfffe0000)) {
                v20 = (uint32_t)v20;
            } else {
                v30 = (void *)v27->f0x0_64;
                if (v30 == NULL) {
                    v20 = (uint32_t)v20;
                } else {
                    v31 = (struct s_1408835e0_42 *)sub_144e24640(*(uint32_u *)(((char *)(v30)) + v28 * v27->f0x8_32 + 156));
                    if (v31 == NULL) {
                        v20 = (uint32_t)v20;
                    } else {
                        v32 = v31->f0x14_8;
                        if ((((v32 >> 3) | ~v32) & 1) != 0) {
                            v20 = (uint32_t)v20;
                        } else if (v31->f0x8_32 != 32) {
                            v20 = (uint32_t)v20;
                        } else {
                            sub_140a8dc90(v18, (uint8_t)v20);
                            a1->f0x35_8 = 255;
                            v20 = (__clobbered_rdx & 0xffffffffffffff00) | 255;
                        }
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_140883a50(v18, v20) != 0) {
        return;
    }
    if (v18->f0x30_32 == 4) {
        return;
    }
    sub_144fe3470(local_48, ((struct s_1400016d0_33 *)(a1->f0x8_64)), 0);
    v33 = *(uint128_t *)local_48;
    v34 = v_fmul32x4(v33, v33);
    if (0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)))) {
        return;
    }
    v35 = a2->f0x15f4_32;
    if (v35 >= 0 && v35 < (int32_t)a2->f0x15f0_32) {
        if (50.0f > *(float_u *)(((char *)((void *)a2)) + 16 + (int64_t)v35 * 160 + 132)) {
            return;
        }
    }
    v36 = a1->f0x38_32;
    if (__builtin_expect(!!(v36 != 0), 0)) {
        *(uint64_u *)&local_48[4] = 0xffffffffffffffff;
        *(uint32_u *)&local_48[12] = 0;
        *(uint32_u *)&local_48[20] = 0;
        *(uint32_u *)local_48 = v36;
        *(uint16_u *)&local_48[16] = 0xff02;
        a1->f0x35_8 = (uint8_t)sub_140885680(v18, ((struct s_140885680_1 *)(local_48)));
        a1->f0x38_32 = 0;
        return;
    }
    v37 = (struct s_1408835e0_32 *)a1->f0x8_64;
    if ((uint8_t)sub_1454036e0(v37->f0x30_8, v37->f0x9c_32, 8) != 0) {
        if ((uint8_t)sub_140884640(a1) == 0) {
            if ((uint8_t)sub_140883dd0(a1, 8) == 0) {
                if ((uint8_t)sub_140883bf0(a1) == 0) goto L_140883797;
            }
        }
        *(uint16_u *)&local_48[16] = 0xff00;
        *(uint64_u *)&local_48[8] = 0x7d0ffffffff;
        *(uint32_u *)&local_48[20] = 0;
        v38 = 0xffffffff00000008;
        goto L_b38;
    }
L_140883797:
    v39 = (struct s_1408835e0_32 *)a1->f0x8_64;
    if ((uint8_t)sub_1454036e0(v39->f0x30_8, v39->f0x9c_32, 32) == 0) {
        return;
    }
    if ((uint8_t)sub_140884ad0(a1) == 0) {
        if ((uint8_t)sub_140884fa0(a1) == 0) {
            if ((uint8_t)sub_1408843f0(a1) == 0) {
                if ((uint8_t)sub_140883dd0(a1, 32) == 0) {
                    return;
                }
            }
        }
    }
    *(uint64_u *)&local_48[8] = 0x7d0ffffffff;
    *(uint16_u *)&local_48[16] = 0xff00;
    *(uint32_u *)&local_48[20] = 0;
    v38 = 0xffffffff00000020;
L_b38:
    *(uint64_u *)local_48 = v38;
    a1->f0x35_8 = (uint8_t)sub_140885680(v18, ((struct s_140885680_1 *)(local_48)));
    return;
}

void *sub_140883a40(uint8_t a1, uint64_t a2)
{
    return (void *)((a1 & 1) != 0 ? a2 : 0);
}

int8_t sub_140883a50(struct s_140883a50_0 *a1, uint8_t a2)
{
    struct s_140883a50_32 *v1, *v3;
    bool v2;
    struct s_140883a50_33 *v4;
    struct s_140883a50_35 *v5;
    uint128_t v6, v7, v8;
    uint8_t v9;
    struct s_140883a50_36 *v10;
    uint32_t v11, v14, v16;
    int32_t v12, v15;
    struct s_140883a50_37 *v13;
    uint128_t local_48;

    v1 = (struct s_140883a50_32 *)sub_140883bb0(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (uint64_t)v1 != (uint64_t)a1 + 288;
    if (__builtin_expect(!!(v2 || a1->f0x30_32 != 4 || a1->f0x46_8 != 0), 0)) {
        v3 = v1;
    } else {
        v4 = (struct s_140883a50_33 *)a1->f0x8_64;
        v5 = ((struct s_140830bb0_33 *)(*(ptr_u *)(sub_144e24670(v4->f0x9c_32) + 1792)));
        ((void (*)(FD_ANYARGS))sub_144fe3470)(&local_48, v4, 0,   &v3);
        v6 = local_48;
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 3.0f) {
            v3 = (struct s_140883a50_32 *)sub_144f589c0(a1->f0x18_32, ((struct s_1414e0810_1 *)(a1->f0x20_64)));
            if (v3 != NULL) {
                v9 = 1;
                if ((int32_t)v5->f0x15f4_32 >= (int16_t)v3->f0x4_16) {
                    return v9;
                }
                v3 = (struct s_140883a50_32 *)(uint64_t)v9;
            }
        }
    }
    if (v1->f0x4_16 != 0xffff) {
        v10 = (struct s_140883a50_36 *)sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156));
        v11 = (uint32_t)sub_144f4aa40(((struct s_14000e2a0_36 *)(((char *)((void *)v10)) + 1488)), ((char *)((void *)v1)) + 4);
        if (v11 == -1) {
            return 0;
        }
        v12 = v11 + 1;
        if (v12 < (int16_t)v10->f0x6e8_16) {
            return 0;
        }
        v3 = (struct s_140883a50_32 *)(uint64_t)(uint32_t)v12;
    }
    if (v1->f0x8_16 != 0xffff) {
        v13 = (struct s_140883a50_37 *)sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156));
        v14 = (uint32_t)sub_144f4aa40(((struct s_14000e2a0_36 *)(((char *)((void *)v13)) + 1488)), ((char *)((void *)v1)) + 8);
        if (v14 == -1) {
            return 0;
        }
        v15 = v14 + 1;
        if (v15 < (int16_t)v13->f0x6e8_16) {
            return 0;
        }
        v3 = (struct s_140883a50_32 *)(uint64_t)(uint32_t)v15;
    }
    if (__builtin_expect(!!(v2 || a1->f0x30_32 != 4), 1)) {
        v16 = v1->f0xc_32;
        if (v16 != 0 && *(uint32_u *)&g_14abbef40 - v1->f0x14_32 > v16) {
            return 0;
        }
        v3 = (struct s_140883a50_32 *)(uint64_t)v16;
    }
    return 1;
}

void *sub_140883bb0(struct s_140883bb0_0 *a1, uint8_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    if (a2 == 255) {
        return NULL;
    }
    if (a1->f0x131_8 == a2) {
        return ((char *)((void *)a1)) + 288;
    }
    v1 = a1->f0x5c_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return NULL;
    }
    v2 = ((char *)((void *)a1)) + 96;
    v3 = v1;
    for (;;) {
        if (*(uint8_t *)(((char *)(v2)) + 17) == a2) break;
        v2 = ((char *)(v2)) + 24;
        v4 = v3 - 1;
        if (v3 == 1) {
            v2 = NULL;
            break;
        }
        v3 = v4;
    }
    return v2;
}

int32_t sub_140883bf0(struct class_1466ccd50 *a1)
{
    uint32_t v1, v2;
    struct s_140883bf0_34 *v3;
    void *v4;
    float v5, v9, v10, v14, v15;
    struct s_144fe3470_1 *v6;
    uint128_t v7, v8, v12, v13;
    struct s_144fe3470_1 *v11;
    uint128_t local_38;

    if (__builtin_expect(!!(a1->f0x33_8 != 1), 1)) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14abbef40;
    if (v1 - a1->f0x54_32 < 4000) {
        return 0;
    }
    a1->f0x54_32 = v1;
    v2 = *(uint32_u *)(a1->f0x8_64 + 156);
    if ((*(uint8_t *)(sub_144e24670(v2) + 16) & 0x20) != 0) {
        return 0;
    }
    v3 = (struct s_140883bf0_34 *)sub_144e24670(v2);
    v4 = ((char *)((void *)v3)) + 96;
    if (sub_140008bd0(((struct s_140008bd0_0 *)(v4)), 12) != 0) {
        return 0;
    }
    v5 = v3->f0x10ac_f32;
    v6 = (struct s_144fe3470_1 *)sub_140008bd0(((struct s_140008bd0_0 *)(v4)), 17);
    if (__builtin_expect(!!(v6 != NULL), 1)) {
        sub_144fe3470(&local_38, v6, 0);
        v7 = local_38;
        v8 = v_fmul32x4(v7, v7);
        v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
        v10 = as_f32(rsqrtss(as_u32(v9)));
        if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32))) > v5) {
            return 0;
        }
        v3 = NULL;
    }
    v11 = (struct s_144fe3470_1 *)sub_140008bd0(((struct s_140008bd0_0 *)(v4)), 9);
    if (v11 != NULL) {
        sub_144fe3470(&local_38, v11, 0);
        v12 = local_38;
        v13 = v_fmul32x4(v12, v12);
        v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        v15 = as_f32(rsqrtss(as_u32(v14)));
        if (v5 > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v14), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14), 0, 32)))) {
            return 0;
        }
        v3 = NULL;
    }
    return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
}

float sub_140883d60(struct s_14505a210_0 *a1, struct s_140883d60_1 *a2)
{
    uint128_t v1;
    uint64_t v2;

    v1 = sub_14505a210(a1, a2);
    v2 = sub_14505a1d0(a2->f0x9c_32);
    if (v2 == 0) {
        return 0.0f;
    }
    return sub_1453f15c0(((struct s_140303700_1 *)(v2 + 468)), v1);
}

uint64_t sub_140883dc0(void *a1)
{
    return sub_144dc1d10(a1, 4);
}

int8_t sub_140883dd0(struct class_1466ccd50 *a1, uint32_t a2)
{
    struct s_140883dd0_32 *v1;
    uint32_t v2, v3, v5, v6, v10, v12, v13, v17, v23, v27, v29, v30, v32;
    struct s_140883dd0_35 *v4;
    struct s_140883dd0_36 *v7, *v26;
    uint64_t v8, v18, v19, v20, v21;
    struct s_140883dd0_37 *v9;
    struct s_140883dd0_38 *v11;
    void *v14, *v15, *v16;
    uint8_t v22;
    struct s_140883dd0_42 *v24;
    struct s_140883dd0_43 *v25;
    struct s_140883dd0_41 *v28;
    struct s_140883dd0_40 *v31;
    bool v33;
    float v34;

    v1 = (struct s_140883dd0_32 *)a1->f0x8_64;
    if (*(int8_t *)(sub_144e24670(v1->f0x9c_32) + 21) < 0) {
        return 0;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    if (__builtin_expect(!!(v2 - a1->f0x58_32 <= 1999), 1)) {
        return 0;
    }
    a1->f0x58_32 = v2;
    if ((uint8_t)sub_1451b1100(*(uint32_u *)(v1->f0x20_64 + 92)) != 0) {
        return 0;
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_140883dd0_35 *)sub_144eb35a0(v1->f0x30_8, v3);
    if (v4->f0xec_16 == 0xffff) {
        return 0;
    }
    if (!(3.4028235e38f > v4->f0x17c_f32)) {
        return 0;
    }
    if (v4->f0x199_8 == 255) {
        return 0;
    }
    v5 = v4->f0x15c_32;
    if (__builtin_expect(!!(v5 == 3), 0)) {
        if (v4->f0x1bc_16 == 0xffff) {
            return 0;
        }
        if (!(3.4028235e38f > v4->f0x24c_f32)) {
            return 0;
        }
        if (v4->f0x269_8 == 255) {
            return 0;
        }
        v6 = v4->f0x22c_32;
        if (v6 == 3 || v6 == 0) {
            return 0;
        }
        v7 = ((struct s_1402f5410_3 *)(((char *)((void *)v4)) + 416));
    } else {
        if (__builtin_expect(!!(v5 == 0), 0)) {
            return 0;
        }
        v7 = ((struct s_1402f5410_3 *)(((char *)((void *)v4)) + 208));
    }
    if (v7->f0xac_f32 > 100.0f || v7->f0x88_32 != -1) {
        return 0;
    }
    v8 = sub_144e24670(v3) + 96;
    v9 = (struct s_140883dd0_37 *)sub_14006a0c0(((void *)(v8)), 17);
    v10 = v9->f0x0_32;
    if (v10 == 0x1ffff) {
        return 0;
    }
    v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v12 = v10 & 0x1ffff;
    v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
    if (__builtin_expect(!!((~v13 & v11->f0x30_32) != 0), 0)) {
        return 0;
    }
    if ((v13 & 0x7fe0000) != (v10 & 0xfffe0000)) {
        return 0;
    }
    v14 = (void *)v11->f0x0_64;
    if (__builtin_expect(!!(v14 == NULL), 0)) {
        return 0;
    }
    v15 = ((char *)(v14)) + v12 * v11->f0x8_32;
    v16 = ((char *)(v15)) + 156;
    v17 = *(uint32_u *)v16;
    v18 = ((uint64_t)(sub_144e24640(v17)));
    if (v18 == 0) {
        return 0;
    }
    v19 = ((uint64_t)(sub_144eb35a0(*(uint8_t *)(((char *)(v15)) + 48), v17)));
    if (v19 != 0) {
        v20 = sub_144f4a7b0(((struct s_1402f5410_3 *)(v19 + 208)));
        if (v20 != sub_144f4a7b0(v7)) {
            v21 = sub_144f4a7b0(((struct s_1402f5410_3 *)(v19 + 416)));
            if (v21 != sub_144f4a7b0(v7)) {
                return 0;
            }
        }
    }
    if ((*(uint8_t *)(v18 + 1605) & 1) != 0 && (v22 = *(uint8_t *)(v18 + 20), (((v22 >> 5) | v22) & 1) != 0)) {
        return 0;
    }
    v23 = *(uint32_u *)(a1->f0x8_64 + 156);
    if (__builtin_expect(!!((*(uint8_t *)(sub_144e24670(v23) + 16) & 0x20) != 0), 0)) {
        v24 = (struct s_140883dd0_42 *)sub_144eb3750(*(uint32_u *)v16);
        if (v24 != NULL) {
            v25 = (struct s_140883dd0_43 *)sub_144f02de0(v24->f0x9c_32);
            if (v25 != NULL) {
                if ((uint8_t)sub_1402edfa0(v25->f0x8_64, v23) != 0) {
                    return 0;
                }
            }
        }
    }
    v26 = (struct s_140883dd0_36 *)sub_140ac92a0(((void *)(v8)), a2);
    v27 = v26->f0x18_32;
    if (v27 != 0x1ffff) {
        v28 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
        v29 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)(v27 & 0x1ffff) << 2));
        if (__builtin_expect(!!((~v29 & v28->f0x30_32) == 0 && (v29 & 0x7fe0000) == (v27 & 0xfffe0000) && v28->f0x0_64 != 0), 1)) {
            return 0;
        }
    }
    v30 = v26->f0x0_32;
    if (v30 == 0x1ffff) {
        return 1;
    }
    v31 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
    v32 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)(v30 & 0x1ffff) << 2));
    if ((~v32 & v31->f0x30_32) != 0 || (v32 & 0x7fe0000) != (v30 & 0xfffe0000)) {
        return 1;
    }
    if (v31->f0x0_64 != 0) {
        if (5.0f > v26->f0x4_f32 - v9->f0x4_f32) {
            return 0;
        }
    }
    v33 = v31->f0x0_64 == 0;
    if (v33) {
        v34 = 3.4028235e38f;
    } else {
        v34 = v26->f0x4_f32;
    }
    if (!v33) {
        if (v9->f0x4_f32 + 10.0f > f32_min_x86(v34, v7->f0xac_f32)) {
            return 0;
        }
        v26 = v7;
    }
    return 1;
}

uint64_t sub_1408841b0(void *a1, struct s_1408841b0_1 *a2)
{
    uint8_t v1, v9, v10, v16, v17, v27;
    uint64_t v2, v3, v5, v7, v12, v19, v22, v23, v30, v37;
    void *v4, *v18, *v20, *v36;
    struct s_1408841b0_33 *v6, *v8;
    uint32_t v11, v15, v21, v26, v29, v33;
    struct s_1408841b0_34 *v13;
    uint16_t v14, v25, v32;
    struct s_1408841b0_35 *v24;
    bool v28, v34, v35;
    struct s_1408841b0_36 *v31;
    uint128_t v38, v39, v40, v41;

    if (__builtin_expect(!!((a2->f0xc_8 & 2) != 0), 1)) {
        v1 = a2->f0x2c_8;
        if (v1 == 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)(uint64_t)a1);
        }
        v3 = (int16_t)a2->f0x26_16;
        v4 = *(ptr_u *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)a2->f0x14_16 << 3) + 3120) + 16);
        v5 = v3;
        v6 = NULL;
        v7 = v1;
        do {
            v8 = ((struct s_1408841b0_33 *)(((char *)(v4)) + ((uint64_t)(uint32_t)v5 << 5)));
            if (*(uint8_t *)(((char *)((void *)v8)) + 27) != 0) goto continue_b7;
            if (v6 != NULL) {
                v9 = v6->f0x1a_8;
                v10 = v8->f0x1a_8;
                if (v10 >= v9) {
                    if (v10 != v9) goto continue_b7;
                    v11 = v6->f0x4_32;
                    v12 = (uint64_t)v11 & 0xffff;
                    if (v12 == 0xffff || (uint32_t)v12 > 4799) goto continue_b7;
                    v13 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(a1)) + (v12 << 3) + 3120)));
                    if (v13 == NULL) goto continue_b7;
                    v14 = v13->f0x8_16;
                    v15 = v11 >> 16;
                    v16 = v14 != 0;
                    v17 = v13->f0x48_16 != 0;
                    if (v15 >= v14 || (v16 | v17) == 0) goto continue_b7;
                    v18 = (void *)v13->f0x0_64;
                    if (v18 == NULL) goto continue_b7;
                    if ((*(uint8_t *)(((char *)(v18)) + (uint64_t)v15 * 52 + 15) & 0x30) == 0) goto continue_b7;
                }
            }
            v6 = v8;
        continue_b7:
            v5 = v5 + 1;
            v7 = v7 - 1;
        } while (v7 != 0);
        v19 = v1;
        for (;;) {
            v20 = ((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 5);
            if (*(uint8_t *)(((char *)(v20)) + 26) != 0 && v6 != v20) break;
            if (__builtin_expect(!!(v19 == 1), 1)) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)(uint64_t)a1);
            }
            v3 = v3 + 1;
            v19 = v19 - 1;
        }
        v21 = *(uint32_u *)(((char *)(v20)) + 4);
        v22 = (uint64_t)v21 & 0xffff;
        if (__builtin_expect(!!(v22 == 0xffff), 1)) {
            v23 = 0;
        } else if ((uint32_t)v22 > 4799) {
            v23 = 0;
        } else {
            v24 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(a1)) + (v22 << 3) + 3120)));
            if (v24 == NULL) {
                v23 = 0;
            } else {
                v25 = v24->f0x8_16;
                v26 = v21 >> 16;
                v27 = v25 != 0;
                v28 = v24->f0x48_16 != 0;
                if (v26 >= v25 || (v27 | v28) == 0) {
                    v23 = 0;
                } else {
                    v23 = (uint64_t)v26 * 52 + v24->f0x0_64;
                }
            }
        }
        v29 = v6->f0x4_32;
        v2 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
        v30 = (uint64_t)v29 & 0xffff;
        if (v30 == 0xffff || (uint32_t)v30 > 4799) {
            a1 = NULL;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)(uint64_t)a1);
        }
        v31 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(a1)) + (v30 << 3) + 3120)));
        if (v31 == NULL) {
            a1 = NULL;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)(uint64_t)a1);
        }
        v32 = v31->f0x8_16;
        v33 = v29 >> 16;
        v34 = v32 != 0;
        v35 = v31->f0x48_16 != 0;
        if (v33 >= v32 || (v34 | v35) == 0 || v23 == 0) {
            a1 = NULL;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)(uint64_t)a1);
        }
        v36 = (void *)v31->f0x0_64;
        if (v36 == NULL) {
            a1 = NULL;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)(uint64_t)a1);
        }
        v37 = (uint64_t)v33 * 52;
        v38 = *(uint128_u *)a2;
        v39 = v_fsub32x4(v38, *(uint128_u *)v23);
        v40 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v39, v39, 1, 1, 3, 3), v39 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, -1, -1), v_fsub32x4(v38, *(uint128_u *)(((char *)(v36)) + v37))), 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v2 = (v37 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
        a1 = (void *)1;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)(uint64_t)a1);
    }
    return 0;
}

int32_t sub_1408843f0(struct class_1466ccd50 *a1)
{
    struct s_1408843f0_32 *v1;
    uint64_t v2, v6, v7, v18;
    uint32_t v3, v4, v8, v13, v15;
    uint128_t v5, v19, v20, v24, v25;
    float v9, v21, v22, v26, v27;
    struct s_1408843f0_37 *v10;
    uint16_t v11;
    void *v12, *v14, *v16;
    struct s_144fe3470_1 *v17;
    struct s_144fe3470_1 *v23;
    uint128_t local_38;

    if (a1->f0x33_8 != 0) {
        return 0;
    }
    v1 = (struct s_1408843f0_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(*(int8_t *)(sub_144e24670(v1->f0x9c_32) + 21) < 0), 1)) {
        return 0;
    }
    v2 = sub_1451b1100(*(uint32_u *)(v1->f0x20_64 + 92));
    v3 = *(uint32_u *)&g_14abbef40;
    if (v3 - a1->f0x50_32 < ((uint8_t)v2 != 0 ? (uint32_t)2000 : 6000)) {
        return 0;
    }
    a1->f0x50_32 = v3;
    v4 = v1->f0x9c_32;
    if ((*(uint8_t *)(sub_144e24670(v4) + 16) & 0x20) != 0) {
        return 0;
    }
    ((void (*)(FD_ANYARGS))sub_140884a30)(sub_144eb3750(v4), v1,   &v5);
    v6 = *(uint64_u *)&g_146df5b88;
    v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
    *(uint64_u *)&g_146df5b88 = v7;
    if ((float)(int32_t)((uint32_t)v7 & 0x7fff) * 3.051851e-5f > as_f32((uint32_t)v5)) {
        return 0;
    }
    v8 = *(uint32_u *)(a1->f0x8_64 + 156);
    v9 = *(float_u *)(sub_144e24670(v8) + 4268);
    if (__builtin_expect(!!(v9 > 35.0f), 0)) {
        v10 = (struct s_1408843f0_37 *)sub_144e24670(v8);
        v11 = v10->f0x6e8_16;
        v12 = ((char *)((void *)v10)) + 1488;
        v13 = (uint32_t)sub_1454038b0(v12, (uint32_t)v11);
        if (v13 >= 3) {
            v14 = ((char *)(v12)) + ((int64_t)v11 << 3);
            if (__builtin_expect(!!(*(uint16_u *)v14 == 0xffff), 1)) {
                v15 = 0;
            } else {
                v15 = *(int8_t *)(((char *)(v14)) + 6);
            }
            if (v13 - 2 == v15) {
                return 0;
            }
        }
    }
    v16 = (void *)(sub_144e24670(v8) + 96);
    if (sub_140008bd0(((struct s_140008bd0_0 *)(v16)), 36) != 0) {
        return 0;
    }
    v17 = (struct s_144fe3470_1 *)sub_140008bd0(((struct s_140008bd0_0 *)(v16)), 17);
    if (v17 == NULL) {
        v18 = v8;
    } else {
        sub_144fe3470(&local_38, v17, 0);
        v19 = local_38;
        v20 = v_fmul32x4(v19, v19);
        v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
        v22 = as_f32(rsqrtss(as_u32(v21)));
        if (v9 > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v21), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v22 * v22 * v21, -0.5f, 0.5f), v22, v22) * v21), 0, 32)))) {
            return 0;
        }
        v18 = 0;
    }
    v23 = (struct s_144fe3470_1 *)sub_140008bd0(((struct s_140008bd0_0 *)(v16)), 33);
    if (v23 != NULL) {
        sub_144fe3470(&local_38, v23, 0);
        v24 = local_38;
        v25 = v_fmul32x4(v24, v24);
        v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
        v27 = as_f32(rsqrtss(as_u32(v26)));
        if (v9 > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v26), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v27 * v27 * v26, -0.5f, 0.5f), v27, v27) * v26), 0, 32)))) {
            return 0;
        }
        v18 = 0;
    }
    return (v18 & 0xffffffffffffff00) | 1;
}

int32_t sub_140884640(struct class_1466ccd50 *a1)
{
    struct s_140884640_32 *v1, *v34;
    struct s_140884640_33 *v2;
    struct s_140884640_34 *v3;
    uint32_t v4, v6, v8, v9, v12, v15, v16, v17, v18, v30, v32, v35;
    struct s_140884640_35 *v5;
    void *v7, *v10, *v11;
    uint64_t v13;
    uint8_t v14;
    float v19, v20, v21, v27, v33, v40, v41, v42, v43, v44;
    uint128_t v22, v23, v24, v25, v26, v38, v39;
    struct s_140884640_39 *v28;
    struct s_140884640_40 *v29;
    struct s_140884640_41 *v31;
    struct s_140884640_42 *v36;
    struct s_140884640_43 *v37;
    uint128_t local_68;

    v1 = (struct s_140884640_32 *)a1->f0x8_64;
    v2 = (struct s_140884640_33 *)sub_144e24670(v1->f0x9c_32);
    v3 = (struct s_140884640_34 *)sub_14006a0c0(((char *)((void *)v2)) + 96, 17);
    v4 = v3->f0x0_32;
    if (__builtin_expect(!!(v4 == 0x1ffff), 1)) {
        return 0;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v6 = v4 & 0x1ffff;
    v7 = (void *)v5->f0x28_64;
    v8 = v5->f0x30_32;
    v9 = *(uint32_u *)(((char *)(v7)) + ((uint64_t)v6 << 2));
    if ((~v9 & v8) != 0) {
        return 0;
    }
    if ((v9 & 0x7fe0000) != (v4 & 0xfffe0000)) {
        return 0;
    }
    v10 = (void *)v5->f0x0_64;
    if (v10 == NULL) {
        return 0;
    }
    v11 = ((char *)(v10)) + v6 * v5->f0x8_32;
    if (__builtin_expect(!!(a1->f0x33_8 == 0), 1)) {
        v12 = *(uint32_u *)&g_14abbef40;
        if (v12 - a1->f0x44_32 < a1->f0x3c_32) {
            return 0;
        }
        a1->f0x44_32 = v12;
        v13 = ((uint64_t)(sub_144e24640(*(uint32_u *)(((char *)(v11)) + 156))));
        if (v13 == 0) {
            return 0;
        }
        if ((*(uint8_t *)(v13 + 1605) & 1) != 0) {
            v14 = *(uint8_t *)(v13 + 20);
            if ((((v14 >> 5) | v14) & 1) != 0) {
                return 0;
            }
        }
    }
    v15 = v2->f0x88_32;
    if (__builtin_expect(!!(v15 != 0x1ffff), 0)) {
        v16 = *(uint32_u *)(((char *)(v7)) + ((uint64_t)(v15 & 0x1ffff) << 2));
        if ((~v16 & v8) == 0) {
            if ((v16 & 0x7fe0000) == (v15 & 0xfffe0000)) {
                return 0;
            }
        }
    }
    v17 = v2->f0x70_32;
    if (__builtin_expect(!!(v17 != 0x1ffff), 0)) {
        v18 = *(uint32_u *)(((char *)(v7)) + ((uint64_t)(v17 & 0x1ffff) << 2));
        if ((~v18 & v8) == 0) {
            if ((v18 & 0x7fe0000) == (v17 & 0xfffe0000)) {
                v19 = v2->f0x74_f32;
                v20 = v3->f0x4_f32;
                if (v20 > v19) {
                    return 0;
                }
                if (5.0f > v19 - v20) {
                    return 0;
                }
            }
        }
    }
    if ((uint8_t)sub_1451b1100(*(uint32_u *)(v1->f0x20_64 + 92)) != 0) {
        return 0;
    }
    v21 = *(float_u *)(sub_144e24670(v1->f0x9c_32) + 4268);
    sub_144fe3470(&local_68, ((struct s_1400016d0_33 *)(v11)), 0);
    v22 = local_68;
    v23 = v_fmul32x4(v22, v22);
    v24 = (uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = rsqrtps(v25);
    v27 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25)));
    if (__builtin_expect(!!(!(v21 >= v27 * 1.03f)), 0)) {
        if (a1->f0x31_8 != 1) {
            return 0;
        }
        v28 = (struct s_140884640_39 *)a1->f0x10_64;
        v29 = (struct s_140884640_40 *)sub_1451aef30(v28->f0x0_32, v28->f0x98_64);
        if (v29 == NULL || v29->f0x30_8 != 1) {
            return 0;
        }
        v30 = v29->f0x50_32;
        if (v30 == 0x1ffff) {
            return 0;
        }
        v31 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
        v32 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)(v30 & 0x1ffff) << 2));
        if ((~v32 & v31->f0x30_32) != 0) {
            return 0;
        }
        if ((v32 & 0x7fe0000) != (v30 & 0xfffe0000) || v31->f0x0_64 == 0) {
            return 0;
        }
        if (((uint64_t)(sub_144f8cb60(v30))) != (uint64_t)v11) {
            return 0;
        }
        v33 = v29->f0x38_f32;
        if (f32_lessgreater(v33, v21)) {
            return 0;
        }
        if (f32_unordered(v33, v21)) {
            return 0;
        }
    }
    v34 = (struct s_140884640_32 *)a1->f0x8_64;
    v35 = v34->f0x9c_32;
    if (__builtin_expect(!!((*(uint8_t *)(sub_144e24670(v35) + 16) & 0x20) != 0), 0)) {
        v36 = (struct s_140884640_42 *)sub_144eb3750(*(uint32_u *)(((char *)(v11)) + 156));
        if (v36 != NULL) {
            v37 = (struct s_140884640_43 *)sub_144f02de0(v36->f0x9c_32);
            if (v37 != NULL) {
                if (__builtin_expect(!!((uint8_t)sub_1402edfa0(v37->f0x8_64, v35) != 0), 0)) {
                    return 0;
                }
            }
        }
    }
    sub_144fe3470(&local_68, v34, 0);
    v38 = local_68;
    v39 = v_fmul32x4(v38, v38);
    v40 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)));
    v41 = as_f32(rsqrtss(as_u32(v40)));
    v42 = f32_max_x86(0.0f, (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v40) & as_u32(f32_fma(f32_fma(v41 * v41 * v40, -0.5f, 0.5f), v41, v41) * v40)) - v27) * 4.0f) + 30.0f;
    v43 = v3->f0x4_f32;
    if (a1->f0x33_8 != 0) {
        v44 = 2.0f;
    } else {
        v44 = 1.0f;
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)!(v43 > v42 * v44);
}

void sub_140884a30(struct s_140884a30_0 *a1, struct s_140884a30_1 *a2)
{
    uint128_t v1;
    struct s_140884a30_32 *v2;
    struct s_1453f15c0_0 *v3;
    uint8_t v4;

    v1 = sub_14505a210(a1, a2);
    v2 = (struct s_140884a30_32 *)a2->f0x20_64;
    if (v2 == NULL) {
        v3 = (struct s_1453f15c0_0 *)&g_14a1e8524;
    } else {
        v4 = v2->f0x404_32;
        if ((v4 & 0x40) != 0) {
            v3 = (struct s_1453f15c0_0 *)&g_14a1e8534;
        } else if ((v4 & 2) != 0) {
            v3 = (struct s_1453f15c0_0 *)&g_14a1e8544;
        } else {
            v3 = (struct s_1453f15c0_0 *)&g_14a1e8524;
        }
    }
    sub_1453f15c0(v3, v1);
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        if (sub_144da6540(a1->f0x9c_32) != 0) {
            sub_140d55ce0(*(uint32_u *)&g_14a1e84ec, *(uint32_u *)&g_14a1e84f0);
        }
    }
    return;
}

int32_t sub_140884ad0(struct class_1466ccd50 *a1)
{
    struct s_140884ad0_32 *v1, *v25;
    struct s_140884ad0_33 *v2;
    void *v3, *v9, *v10;
    struct s_140884ad0_34 *v4;
    uint32_t v5, v7, v8, v31, v33, v35, v46, v48, v49, v51;
    struct s_140884ad0_35 *v6;
    uint128_t v11, v12, v13, v14, v42, v43;
    float v15, v16, v17, v18, v19, v20, v21, v22, v24, v27, v28, v34, v36, v44, v45, v52, v53;
    bool v23;
    struct s_140884ad0_36 *v26;
    struct s_140884ad0_38 *v29;
    struct s_140884ad0_37 *v30;
    struct s_140884ad0_39 *v32;
    uint64_t v37, v38, v39;
    uint8_t v40;
    struct s_144fe3470_1 *v41;
    struct s_140884ad0_41 *v47;
    struct s_140884ad0_40 *v50;
    uint128_t local_a8;

    v1 = (struct s_140884ad0_32 *)a1->f0x8_64;
    v2 = (struct s_140884ad0_33 *)sub_144e24670(v1->f0x9c_32);
    v3 = ((char *)((void *)v2)) + 96;
    v4 = (struct s_140884ad0_34 *)sub_14006a0c0(v3, 17);
    v5 = v4->f0x0_32;
    if (__builtin_expect(!!(v5 == 0x1ffff), 1)) {
        return 0;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v7 = v5 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    if ((~v8 & v6->f0x30_32) != 0) {
        return 0;
    }
    if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
        return 0;
    }
    v9 = (void *)v6->f0x0_64;
    if (v9 == NULL) {
        return 0;
    }
    v10 = ((char *)(v9)) + v7 * v6->f0x8_32;
    sub_144fe3470(&local_a8, v1, 0);
    v11 = local_a8;
    v12 = v_fmul32x4(v11, v11);
    sub_144fe3470(&local_a8, ((struct s_1400016d0_33 *)(v10)), 0);
    v13 = local_a8;
    v14 = v_fmul32x4(v13, v13);
    v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
    v16 = as_f32(rsqrtss(as_u32(v15)));
    v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    v18 = as_f32(rsqrtss(as_u32(v17)));
    v19 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v15) & as_u32(f32_fma(f32_fma(-0.5f, v16 * v16 * v15, 0.5f), v16, v16) * v15));
    v20 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v17) & as_u32(v17 * f32_fma(f32_fma(-0.5f, v17 * (v18 * v18), 0.5f), v18, v18))) - v19;
    v21 = f32_max_x86(0.0f, v20 + v20) + 20.0f;
    v22 = v4->f0x4_f32;
    v23 = a1->f0x33_8 != 0;
    if (v23) {
        v24 = 2.0f;
    } else {
        v24 = 1.0f;
    }
    if (v22 > v21 * v24) {
        return 0;
    }
    v25 = (struct s_140884ad0_32 *)a1->f0x8_64;
    v26 = (struct s_140884ad0_36 *)sub_144e24670(v25->f0x9c_32);
    v27 = v19 + 3.5f;
    v28 = v26->f0x10ac_f32;
    if (!(v28 >= v27)) {
        if (a1->f0x31_8 != 1) {
            return 0;
        }
        v29 = (struct s_140884ad0_38 *)a1->f0x10_64;
        v30 = (struct s_140884ad0_37 *)sub_1451aef30(v29->f0x0_32, v29->f0x98_64);
        if (v30 == NULL || v30->f0x30_8 != 1) {
            return 0;
        }
        v31 = v30->f0x50_32;
        if (v31 == 0x1ffff) {
            return 0;
        }
        v32 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
        v33 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)(v31 & 0x1ffff) << 2));
        if ((~v33 & v32->f0x30_32) != 0) {
            return 0;
        }
        if ((v33 & 0x7fe0000) != (v31 & 0xfffe0000) || v32->f0x0_64 == 0) {
            return 0;
        }
        if (((uint64_t)(sub_144f8cb60(v31))) != (uint64_t)v10) {
            return 0;
        }
        v34 = v30->f0x38_f32;
        if (f32_lessgreater(v34, v28)) {
            return 0;
        }
        if (f32_unordered(v34, v28)) {
            return 0;
        }
    } else {
        v30 = NULL;
    }
    if (__builtin_expect(!!(!v23), 1)) {
        v35 = *(uint32_u *)&g_14abbef40;
        if (v35 - a1->f0x48_32 < a1->f0x40_32) {
            return 0;
        }
        a1->f0x48_32 = v35;
        if (v19 > f32_max_x86(5.0f, v28 * 0.5f)) {
            v36 = as_f32((uint32_t)sub_1408859a0(((struct s_140001440_32 *)(sub_144eb3750(v25->f0x9c_32))), v25));
            if (v36 == 0.0f) {
                return 0;
            }
            v37 = *(uint64_u *)&g_146df5b88;
            v38 = (uint64_t)(uint32_t)v37 * 0x5cdcfaa7 + (v37 >> 32);
            *(uint64_u *)&g_146df5b88 = v38;
            if ((float)(int32_t)((uint32_t)v38 & 0x7fff) * 3.051851e-5f > v36) {
                return 0;
            }
        }
        v39 = ((uint64_t)(sub_144e24640(*(uint32_u *)(((char *)(v10)) + 156))));
        if (v39 != 0) {
            if ((*(uint8_t *)(v39 + 1605) & 1) != 0 && (v40 = *(uint8_t *)(v39 + 20), (((v40 >> 5) | v40) & 1) != 0)) {
                return 0;
            }
        }
        v41 = (struct s_144fe3470_1 *)sub_140008bd0(((struct s_140008bd0_0 *)(v3)), 33);
        if (v41 != NULL) {
            sub_144fe3470(&local_a8, v41, 0);
            v42 = local_a8;
            v43 = v_fmul32x4(v42, v42);
            v44 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)));
            v45 = as_f32(rsqrtss(as_u32(v44)));
            if (v27 > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v44), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v45 * v45 * v44, -0.5f, 0.5f), v45, v45) * v44), 0, 32)))) {
                return 0;
            }
            v30 = NULL;
        }
    }
    v46 = v2->f0xd0_32;
    if (__builtin_expect(!!(v46 != 0x1ffff), 0)) {
        v47 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
        v48 = *(uint32_u *)(v47->f0x28_64 + ((uint64_t)(v46 & 0x1ffff) << 2));
        if ((~v48 & v47->f0x30_32) == 0 && (v48 & 0x7fe0000) == (v46 & 0xfffe0000) && v47->f0x0_64 != 0) {
            return 0;
        }
    }
    v49 = v2->f0xb8_32;
    if (v49 == 0x1ffff) {
        a1->f0x48_32 = 0;
        return ((uint64_t)v30 & 0xffffffffffffff00) | 1;
    }
    v50 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
    v51 = *(uint32_u *)(v50->f0x28_64 + ((uint64_t)(v49 & 0x1ffff) << 2));
    if ((~v51 & v50->f0x30_32) == 0 && (v51 & 0x7fe0000) == (v49 & 0xfffe0000) && v50->f0x0_64 != 0) {
        v52 = v2->f0xbc_f32;
        v53 = v4->f0x4_f32;
        if (v53 > v52) {
            return 0;
        }
        if (5.0f > v52 - v53) {
            return 0;
        }
        v30 = NULL;
    }
    a1->f0x48_32 = 0;
    return ((uint64_t)v30 & 0xffffffffffffff00) | 1;
}

int32_t sub_140884fa0(struct class_1466ccd50 *a1)
{
    uint64_t v1, v6, v7;
    struct s_140884fa0_32 *v2;
    uint32_t v3, v5, v8, v13, v15, v16, v23, v25, v27, v28, v30, v31, v36, v37, v38, v39, v40, v44, v45,
        v46, v47, v48, v55;
    float v4, v9, v20, v21, v43, v51, v52, v53, v54;
    struct s_140884fa0_35 *v10;
    void *v11, *v17, *v26, *v29;
    struct s_140884fa0_36 *v12;
    struct s_140884fa0_37 *v14;
    uint128_t v18, v19, v49, v50;
    struct s_140884fa0_38 *v22;
    struct s_140884fa0_39 *v24;
    struct s_140884fa0_40 *v32;
    struct s_140884fa0_41 *v33;
    uint16_t v34;
    struct s_140884fa0_46 *v35;
    struct s_140884fa0_44 *v41;
    struct s_140884fa0_45 *v42;
    uint32_t local_74;
    uint64_t local_70;
    uint128_t local_68;

    if (a1->f0x33_8 != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = (struct s_140884fa0_32 *)a1->f0x8_64;
    v3 = v2->f0x9c_32;
    if (*(int8_t *)(sub_144e24670(v3) + 21) < 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v4 = as_f32((uint32_t)sub_1408854e0(((struct s_140001440_32 *)(sub_144eb3750(v3))), v2));
    if (__builtin_expect(!!(v4 == 0.0f), 1)) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v5 = *(uint32_u *)&g_14abbef40;
    if (v5 - a1->f0x4c_32 <= 999) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    a1->f0x4c_32 = v5;
    v6 = *(uint64_u *)&g_146df5b88;
    v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
    *(uint64_u *)&g_146df5b88 = v7;
    if ((float)(int32_t)((uint32_t)v7 & 0x7fff) * 3.051851e-5f > v4) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v8 = *(uint32_u *)(a1->f0x8_64 + 156);
    v9 = *(float_u *)(sub_144e24670(v8) + 4268);
    v10 = (struct s_140884fa0_35 *)sub_144e24670(v8);
    v11 = ((char *)((void *)v10)) + 96;
    v12 = (struct s_140884fa0_36 *)sub_14006a0c0(v11, 17);
    v13 = v12->f0x0_32;
    if (__builtin_expect(!!(v13 != 0x1ffff), 0)) {
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v15 = v13 & 0x1ffff;
        v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
        if ((~v16 & v14->f0x30_32) == 0) {
            if ((v16 & 0x7fe0000) == (v13 & 0xfffe0000)) {
                v17 = (void *)v14->f0x0_64;
                if (v17 != NULL) {
                    if (15.0f > v12->f0x4_f32) {
                        sub_144fe3470(&local_68, ((struct s_1400016d0_33 *)(((char *)(v17)) + v15 * v14->f0x8_32)), 0);
                        v18 = local_68;
                        v19 = v_fmul32x4(v18, v18);
                        v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
                        v21 = as_f32(rsqrtss(as_u32(v20)));
                        if (v9 > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v20), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v21 * v21 * v20, -0.5f, 0.5f), v21, v21) * v20), 0, 32)))) {
                            v1 = 0;
                            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                        }
                    }
                }
            }
        }
    }
    v22 = (struct s_140884fa0_38 *)sub_14006a0c0(v11, 18);
    v23 = v22->f0x0_32;
    if (v23 == 0x1ffff) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v24 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v25 = v23 & 0x1ffff;
    v26 = (void *)v24->f0x28_64;
    v27 = v24->f0x30_32;
    local_70 = (uint64_t)v26;
    v28 = *(uint32_u *)(((char *)(v26)) + ((uint64_t)v25 << 2));
    local_74 = v27;
    if ((~v28 & v27) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((v28 & 0x7fe0000) != (v23 & 0xfffe0000)) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v29 = (void *)v24->f0x0_64;
    if (__builtin_expect(!!(v29 == NULL), 0)) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v30 = v24->f0x8_32;
    v31 = *(uint32_u *)(((char *)(v29)) + v25 * v30 + 156);
    if (sub_144e24670(v31) == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (v22->f0x4_f32 > 50.0f) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v32 = (struct s_140884fa0_40 *)sub_144e24640(v31);
    if (__builtin_expect(!!(v32 == NULL), 1)) {
        v33 = NULL;
    } else {
        v34 = v32->f0x644_32;
        if (__builtin_expect(!!((v34 >> 8) & 1 && (v32->f0x14_8 & 1) != 0), 0)) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        if (((uint8_t)v34 & 0x10) == 0 || v32->f0x1c8_8 != 1) {
            v33 = NULL;
        } else {
            v33 = (struct s_140884fa0_41 *)sub_14006a0c0(v11, 34);
            v35 = (struct s_140884fa0_46 *)sub_14006a0c0(v11, 33);
            v36 = v33->f0x0_32;
            if (v36 != 0x1ffff) {
                v37 = *(uint32_u *)(local_70 + ((uint64_t)(v36 & 0x1ffff) << 2));
                if ((~v37 & local_74) == 0) {
                    if ((v37 & 0x7fe0000) == (v36 & 0xfffe0000)) {
                        if (!(v33->f0x4_f32 > 35.0f)) goto L_b24;
                    }
                }
            }
            v38 = v35->f0x0_32;
            if (v38 == 0x1ffff) {
                v1 = 0;
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            v39 = *(uint32_u *)(local_70 + ((uint64_t)(v38 & 0x1ffff) << 2));
            if ((~v39 & local_74) != 0) {
                v1 = 0;
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            if ((v39 & 0x7fe0000) != (v38 & 0xfffe0000)) {
                v1 = 0;
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            if (v35->f0x4_f32 > 35.0f) {
                v1 = 0;
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            v33 = NULL;
        }
    }
L_b24:
    v40 = *(uint32_u *)(a1->f0x8_64 + 156);
    if ((*(uint8_t *)(sub_144e24670(v40) + 16) & 0x20) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((uint8_t)sub_144e24610(v31, 5) != 0) {
        v41 = (struct s_140884fa0_44 *)((uint64_t (*)(FD_ANYARGS))sub_144eb3750)(v31, 5);
        if (v41 != NULL) {
            v42 = (struct s_140884fa0_45 *)sub_144f02de0(v41->f0x9c_32);
            if (v42 != NULL) {
                if ((uint8_t)sub_1402edfa0(v42->f0x8_64, v40) != 0) {
                    v1 = 0;
                    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                }
            }
        }
    }
    if ((uint8_t)sub_144eb36c0(v31, 0) != 0) {
        v43 = 60.0f;
    } else {
        v43 = *(float_u *)(sub_144e24670(v31) + 4268);
    }
    if (v9 * 1.05f > v43) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v44 = v10->f0xd0_32;
    if (v44 != 0x1ffff) {
        v45 = *(uint32_u *)(local_70 + ((uint64_t)(v44 & 0x1ffff) << 2));
        if ((~v45 & local_74) == 0 && (v45 & 0x7fe0000) == (v44 & 0xfffe0000)) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    }
    v46 = v10->f0xb8_32;
    v1 = ((uint64_t)v33 & 0xffffffffffffff00) | 1;
    if (v46 == 0x1ffff) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v47 = v46 & 0x1ffff;
    v48 = *(uint32_u *)(local_70 + ((uint64_t)v47 << 2));
    if ((~v48 & local_74) != 0 || (v48 & 0x7fe0000) != (v46 & 0xfffe0000)) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    sub_144fe3470(&local_68, ((struct s_1400016d0_33 *)(((char *)(v29)) + v30 * v47)), 0);
    v49 = local_68;
    v50 = v_fmul32x4(v49, v49);
    v51 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)));
    v52 = as_f32(rsqrtss(as_u32(v51)));
    v53 = v10->f0xbc_f32;
    v54 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v51) & as_u32(f32_fma(f32_fma(v52 * v52 * v51, -0.5f, 0.5f), v52, v52) * v51));
    v55 = v_fcmp_uge32x4((uint128_t)as_u32(v53), 0x42200000) | v_fcmp_uge32x4((uint128_t)as_u32(v53 / f32_max_x86(v9 - v54, 0.001f)), 0x40f00000);
    v1 = ((uint64_t)v55 & 0xffffffffffffff00) | ((uint8_t)v55 | !(v9 > v54));
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

uint128_t sub_1408854e0(struct s_1408854e0_0 *a1, struct s_1408854e0_1 *a2)
{
    uint64_t v1, v3, v8;
    float v2, v4;
    uint128_t v5, v10;
    struct s_1408854e0_32 *v6;
    uint8_t v7;
    struct s_1453f15c0_0 *v9;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        if (__builtin_expect(!!(sub_144da6540(a1->f0x9c_32) != 0), 0)) {
            return 0;
        }
        v1 = sub_14505a1d0(a2->f0x9c_32);
        v2 = as_f32((uint32_t)sub_14505a210(a1, a2));
        v3 = a2->f0x9c_32;
    } else {
        v1 = sub_14505a1d0(a2->f0x9c_32);
        v2 = as_f32((uint32_t)sub_14505a210(0, a2));
        a1 = NULL;
        v3 = a2->f0x9c_32;
    }
    v4 = (as_f32((uint32_t)sub_140885620(a1, v3)) + v2) * 0.5f;
    v5 = sub_1453f15c0(((struct s_140303700_1 *)(v1 != 0 ? v1 + 240 : (uint64_t)&g_14a1e8664)), v4);
    v6 = (struct s_1408854e0_32 *)a2->f0x20_64;
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        return ~insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v5))), 0, 32);
    }
    v7 = v6->f0x404_32;
    if (__builtin_expect(!!((v7 & 0x40) != 0), 1)) {
        v8 = 256;
        v9 = (struct s_1453f15c0_0 *)&g_14a1e8674;
    } else {
        if ((v7 & 2) == 0) {
            return ~insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v5))), 0, 32);
        }
        v8 = 272;
        v9 = (struct s_1453f15c0_0 *)&g_14a1e8684;
    }
    v10 = sub_1453f15c0(((struct s_140303700_1 *)(v1 == 0 ? (uint64_t)v9 : v8 + v1)), v4);
    v5 = insert128(v10, as_u32(as_f32((uint32_t)v10) + as_f32((uint32_t)v5)), 0, 32);
    return ~insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v5))), 0, 32);
}

uint128_t sub_140885620(struct s_140885620_0 *a1, uint32_t a2)
{
    struct s_140885620_32 *v1;
    float v2;
    struct s_140885620_33 *v3;

    if (a1 != NULL) {
        v1 = (struct s_140885620_32 *)sub_144dd7540(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = v1->f0xb10_f32;
            if (v2 >= 0.0f) {
                return (uint128_t)as_u32(v2);
            }
        }
    }
    v3 = (struct s_140885620_33 *)sub_144e24670(a2);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return sub_14019bcc0(((struct s_140005030_32 *)(&g_14a1e8574)));
    }
    return v3->f0x2fa4_32;
}

int8_t sub_140885680(struct s_140885680_0 *a1, struct s_140885680_1 *a2)
{
    struct s_1402f1ec0_0 *rax;
    uint32_t v1, v4;
    uint8_t v2, v7, v20, v21, v22;
    uint64_t v3, v14, v15, v23, v28;
    struct s_140885680_34 *v5;
    struct s_140885680_35 *v6;
    int32_t v8;
    void *v9, *v11, *v13, *v16, *v17, *v18, *v24, *v25, *v26, *v27, *v30;
    struct s_140885680_36 *v10, *v12;
    struct s_1402f1ec0_0 *v19;
    uint128_t v29;

    v1 = a1->f0x5c_32;
    if (v1 > 7) {
        v2 = 255;
    } else {
        if (__builtin_expect(!!(a2->f0x4_16 == 0xffff), 0)) {
            v3 = v1;
            v4 = v1;
        } else {
            v5 = ((struct class_1463cd390 *)(*(ptr_u *)(sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156)) + 1792)));
            rax = (struct s_1402f1ec0_0 *)sub_145479a00(v5, a2->f0x4_32, 0, 0);
            if (__builtin_expect(!!(a1->f0x30_32 == 4), 0)) {
                v6 = (struct s_140885680_35 *)sub_144dc2c90(a1->f0x18_32, ((struct s_1414e0810_1 *)(a1->f0x20_64)));
                if (__builtin_expect(!!(v6 == NULL), 0)) {
                    v7 = 0;
                } else {
                    v7 = (int32_t)v5->f0x15f4_32 >= (int16_t)v6->f0x4_16;
                }
                rax = (struct s_1402f1ec0_0 *)(uint64_t)(uint32_t)(uint64_t)rax;
            } else {
                v7 = 0;
            }
            if (__builtin_expect(!!(a1->f0x131_8 != 255), 0)) {
                if (v7 == 0) {
                    v8 = (uint32_t)sub_145479a00(v5, a1->f0x124_32, 0, 0);
                    if (__builtin_expect(!!((((int32_t)(uint64_t)rax >= v8) & (v8 != -1)) == 0), 1)) {
                        v9 = ((char *)((void *)a1)) + 288;
                        v10 = ((struct s_140001830_35 *)(((char *)((void *)a1)) + 96));
                        v11 = ((char *)((void *)a1)) + (uint64_t)v1 * 24;
                        v12 = ((struct s_140001830_35 *)(((char *)(v11)) + 96));
                        if (__builtin_expect(!!(v1 != 0), 0)) {
                            v13 = ((char *)((void *)v10)) + (uint64_t)(v1 - 1) * 24;
                            v14 = (uint64_t)v12 - (uint64_t)v10 - 24;
                            *(uint64_u *)(((char *)(v11)) + 112) = *(uint64_u *)(((char *)(v13)) + 16);
                            *(uint128_u *)v12 = *(uint128_u *)v13;
                            memmove(((char *)((void *)v12)) - v14, v10, v14);
                            v12 = v10;
                            v4 = a1->f0x5c_32 + 1;
                        } else {
                            v4 = 1;
                        }
                        v12->f0x10_64 = a1->f0x130_64;
                        *(uint128_u *)v12 = *(uint128_u *)v9;
                        a1->f0x5c_32 = v4;
                        *(uint64_u *)v9 = 0xffffffff00000000;
                        *(uint64_u *)(((char *)(v9)) + 8) = 0xffffffff;
                        a1->f0x130_16 = 0xff00;
                        a1->f0x134_32 = 0;
                        a1->f0x30_32 = 1;
                        rax = (struct s_1402f1ec0_0 *)sub_144dc2c90(a1->f0x18_32, ((struct s_1414e0810_1 *)(a1->f0x20_64)));
                        if (rax != NULL) {
                            ((void (*)(FD_ANYARGS))sub_1402f1ec0)(rax,   &rax);
                            v4 = a1->f0x5c_32;
                        }
                        if (v4 != a1->f0x58_32) {
                            v3 = 0;
                            goto L_b6;
                        }
                        v15 = v4 - 1;
                        v16 = ((char *)((void *)v10)) + (uint64_t)v4 * 24;
                        rax = ((struct s_1402f1ec0_0 *)(((char *)(v16)) - 24));
                        v17 = ((char *)((void *)v10)) + v15 * 24;
                        if (v17 != rax) {
                            *(uint64_u *)(((char *)(v16)) - 8) = *(uint64_u *)(((char *)(v17)) + 16);
                            *(uint128_u *)rax = *(uint128_u *)v17;
                            v15 = a1->f0x5c_32 - 1;
                        }
                        a1->f0x5c_32 = v15;
                        v3 = 0;
                        v4 = v15;
                        goto L_b6;
                    }
                    rax = (struct s_1402f1ec0_0 *)(uint64_t)(uint32_t)(uint64_t)rax;
                }
            }
            if (__builtin_expect(!!(v1 != 0), 0)) {
                v18 = ((char *)((void *)a1)) + 100;
                v3 = 0;
                while (*(uint16_u *)v18 != 0xffff) {
                    v19 = (struct s_1402f1ec0_0 *)sub_145479a00(v5, *(uint32_u *)v18, 0, 0);
                    if ((int32_t)(uint64_t)rax < (int32_t)(uint64_t)v19) {
                        rax = v19;
                        break;
                    }
                    rax = (struct s_1402f1ec0_0 *)(uint64_t)(uint32_t)(uint64_t)rax;
                    v3 = v3 + 1;
                    if (v1 == v3) {
                        v3 = v1;
                        v4 = v1;
                        goto L_b6;
                    }
                    v18 = ((char *)(v18)) + 24;
                }
                v4 = v1;
            } else {
                v3 = 0;
                v4 = 0;
            }
        }
    L_b6:
        v20 = a1->f0x138_8;
        if (__builtin_expect(!!(v20 == 127), 1)) {
            v21 = 0;
        } else {
            v21 = v20;
        }
        v22 = v21 + 1;
        v23 = (uint32_t)v3;
        a1->f0x138_8 = v22;
        a2->f0x11_8 = v22;
        a2->f0x14_32 = *(uint32_u *)&g_14abbef40;
        v24 = ((char *)((void *)a1)) + 96;
        if (v4 != (uint32_t)v3) {
            v25 = ((char *)(v24)) + v23 * 24;
            v26 = ((char *)(v24)) + (uint64_t)(v4 - 1) * 24;
            v27 = ((char *)(v24)) + (uint64_t)v4 * 24;
            *(uint64_u *)(((char *)(v27)) + 16) = *(uint64_u *)(((char *)(v26)) + 16);
            v28 = (uint64_t)v27 - (uint64_t)v25 - 24;
            *(uint128_u *)v27 = *(uint128_u *)v26;
            memmove(((char *)(v27)) - v28, v25, v28);
            a1->f0x5c_32 = a1->f0x5c_32 + 1;
            v29 = *(uint128_u *)a2;
            v24 = (void *)a2->f0x10_64;
            *(ptr_u *)(((char *)(v25)) + 16) = v24;
            *(uint128_u *)v25 = v29;
        } else {
            a1->f0x5c_32 = v4 + 1;
            v30 = ((char *)(v24)) + v23 * 24;
            *(uint64_u *)(((char *)(v30)) + 16) = a2->f0x10_64;
            *(uint128_u *)v30 = *(uint128_u *)a2;
        }
        if (__builtin_expect(!!(a1->f0x30_32 == 0), 0)) {
            a1->f0x30_32 = 1;
        }
        v2 = a2->f0x11_8;
    }
    return v2;
}

float sub_1408859a0(struct s_1408859a0_0 *a1, struct s_1408859a0_1 *a2)
{
    uint128_t v1, v3;
    uint64_t v2;
    struct s_1408859a0_32 *v4;
    uint8_t v5;
    uint32_t v6;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        if (sub_144da6540(a1->f0x9c_32) != 0) {
            return *(float_u *)&g_14a1e83bc;
        }
        v1 = sub_14505a210(a1, a2);
        v2 = a2->f0x9c_32;
    } else {
        v1 = sub_14505a210(0, a2);
        a1 = NULL;
        v2 = a2->f0x9c_32;
    }
    v3 = sub_1402f8ab0(a1, v2);
    if (__builtin_expect(!!(*(float_u *)&g_14a1e83b8 > as_f32((uint32_t)v1)), 1)) {
        return 0.0f;
    }
    v4 = (struct s_1408859a0_32 *)a2->f0x20_64;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        return (as_f32((uint32_t)v1) - as_f32((uint32_t)v3)) * 0.5f;
    }
    v5 = v4->f0x404_32;
    if ((v5 & 0x40) != 0) {
        v6 = as_u32(f32_fma(as_f32((uint32_t)v1), *(float_u *)&g_14a1e83c0, -(as_f32((uint32_t)v3) * *(float_u *)&g_14a1e83c4)));
    } else {
        if ((v5 & 2) == 0) {
            return (as_f32((uint32_t)v1) - as_f32((uint32_t)v3)) * 0.5f;
        }
        v6 = as_u32(f32_fma(as_f32((uint32_t)v1), *(float_u *)&g_14a1e83c8, -(as_f32((uint32_t)v3) * *(float_u *)&g_14a1e83cc)));
    }
    return as_f32(v6);
}
