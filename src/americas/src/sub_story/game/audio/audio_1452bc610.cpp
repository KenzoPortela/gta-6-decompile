#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1452bc610.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404b3bf0.h"
#include "americas/src/sub_story/game/peds/peds_1404b3c40.h"
#include "americas/src/sub_story/game/task/ai_1406ab8d0.h"
#include "americas/src/sub_story/game/system/system_140b1c870.h"
#include "americas/src/sub_story/game/control/control_1427f4bf0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/audio/audio_144f22a30.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffdb10.h"
#include "americas/src/sub_story/game/renderer/renderer_145006230.h"
#include "americas/src/sub_story/game/scene/scene_145046910.h"
#include "americas/src/sub_story/game/audio/audio_14528dc30.h"

int32_t class_1465f9ee0::vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140140740_3 *a4, uint64_t a5)
{
    uint64_t v1, v6, v7, v9, v10, v12, v14, v16, v17, v21, v22, v24, v25, v28, v30, v32, v33, v38, v39,
        v41, v43, v44;
    void *v2, *v3, *v8, *v13, *v15, *v20, *v23, *v29, *v31, *v40, *v42, *v45, *v48;
    uint32_t v4, v11, v18, v19, v26, v27, v34, v35, v37, v46;
    bool v5;
    struct s_1452bcd10_1 *v36;
    struct s_1452bc610_32 *v47;
    uint8_t local_190[12];
    uint8_t local_184[60];
    uint8_t local_148[12];
    uint8_t local_138[12];
    uint8_t local_128[12];
    uint8_t local_118[12];
    uint8_t local_108[12];
    uint8_t local_f8[12];
    uint8_t local_e8[12];
    uint8_t local_d8[12];
    uint8_t local_c8[112];

    *(ptr_u *)&local_184[44] = a3;
    *(ptr_u *)&local_184[52] = a4;
    v1 = ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf11(a2, a3, a4);
    if (__builtin_expect(!!((uint32_t)v1 != 0), 0)) {
        return v1;
    }
    this->f0x1d8_64 = 0;
    v2 = (void *)(((uint32_t)this->f0xfc_16 & 0x1ff) + this->f0x18_64);
    *(uint64_u *)local_c8 = 0;
    *(uint32_u *)&local_c8[8] = 0;
    *(uint64_u *)&local_c8[16] = 0;
    *(uint32_u *)&local_c8[24] = 0;
    *(uint64_u *)&local_c8[32] = 0;
    *(uint32_u *)&local_c8[40] = 0;
    *(uint64_u *)&local_c8[48] = 0;
    *(uint32_u *)&local_c8[56] = 0;
    *(uint64_u *)&local_c8[64] = 0;
    *(uint32_u *)&local_c8[72] = 0;
    *(uint64_u *)&local_c8[80] = 0;
    *(uint32_u *)&local_c8[88] = 0;
    *(uint128_u *)&local_c8[96] = 0;
    *(ptr_u *)&local_184[36] = v2;
    sub_144f23810(((struct s_140088f00_0 *)(v2)), ((struct s_144f23810_1 *)(local_c8)));
    v4 = *(uint32_u *)&local_c8[8];
    v3 = *(ptr_u *)local_c8;
    v5 = v4 == 0;
    if (__builtin_expect(!!(!v5), 1)) {
        v6 = (uint64_t)v4 << 2;
        v7 = 0;
        do {
            *(uint32_u *)local_184 = 0;
            *(uint32_u *)local_190 = 0;
            *(uint64_u *)&local_184[4] = 0xbf800000bf800000;
            *(uint64_u *)&local_190[4] = 0;
            v8 = ((char *)(v3)) + v7;
            sub_1452bcc90(*(uint32_u *)v8, ((struct s_1452bcc90_1 *)(local_c8)), ((struct s_1427f4e40_2 *)(local_184)), ((struct s_1427f4e40_2 *)(local_190)));
            *(uint32_u *)&local_d8[8] = *(uint32_u *)&local_190[8];
            v9 = *(uint64_u *)local_190;
            *(uint64_u *)local_d8 = v9;
            v10 = *(uint64_u *)local_184;
            *(uint64_u *)local_e8 = v10;
            *(uint32_u *)&local_e8[8] = *(uint32_u *)&local_184[8];
            v1 = sub_1452bcd60(this, *(uint32_u *)v8, 0, ((struct s_140b1cbd0_32 *)(local_e8)), ((uint64_t)(local_d8)));
            if ((uint32_t)v1 != 0) {
                return v1;
            }
            v7 = v7 + 4;
        } while (v6 != v7);
    }
    v11 = *(uint32_u *)&local_c8[24];
    if (v11 != 0) {
        v12 = (uint64_t)v11 << 2;
        v13 = *(ptr_u *)&local_c8[16];
        v14 = 0;
        do {
            *(uint32_u *)local_184 = 0;
            *(uint32_u *)local_190 = 0;
            *(uint64_u *)&local_184[4] = 0xbf800000bf800000;
            *(uint64_u *)&local_190[4] = 0;
            v15 = ((char *)(v13)) + v14;
            sub_1452bcc90(*(uint32_u *)v15, ((struct s_1452bcc90_1 *)(local_c8)), ((struct s_1427f4e40_2 *)(local_184)), ((struct s_1427f4e40_2 *)(local_190)));
            v16 = *(uint64_u *)local_190;
            v17 = *(uint64_u *)local_184;
            v18 = *(uint32_u *)&local_184[8];
            *(uint32_u *)&local_f8[8] = *(uint32_u *)&local_190[8];
            *(uint64_u *)local_108 = v17;
            *(uint32_u *)&local_108[8] = v18;
            *(uint64_u *)local_f8 = v16;
            v1 = sub_1452bcd60(this, *(uint32_u *)v15, 1, ((struct s_140b1cbd0_32 *)(local_108)), ((uint64_t)(local_f8)));
            if ((uint32_t)v1 != 0) {
                return v1;
            }
            v14 = v14 + 4;
        } while (v12 != v14);
    }
    v19 = *(uint32_u *)&local_c8[40];
    *(uint64_u *)&local_184[12] = *(uint64_u *)&local_c8[32];
    if (v19 != 0) {
        v20 = *(ptr_u *)&local_184[12];
        v21 = (uint64_t)v19 << 2;
        v22 = 0;
        for (;;) {
            *(uint32_u *)local_184 = 0;
            *(uint32_u *)local_190 = 0;
            *(uint64_u *)&local_184[4] = 0xbf800000bf800000;
            *(uint64_u *)&local_190[4] = 0;
            v23 = ((char *)(v20)) + v22;
            sub_1452bcc90(*(uint32_u *)v23, ((struct s_1452bcc90_1 *)(local_c8)), ((struct s_1427f4e40_2 *)(local_184)), ((struct s_1427f4e40_2 *)(local_190)));
            v24 = *(uint64_u *)local_190;
            v25 = *(uint64_u *)local_184;
            v26 = *(uint32_u *)&local_184[8];
            *(uint32_u *)&local_118[8] = *(uint32_u *)&local_190[8];
            *(uint64_u *)local_128 = v25;
            *(uint32_u *)&local_128[8] = v26;
            *(uint64_u *)local_118 = v24;
            v1 = sub_1452bcd60(this, *(uint32_u *)v23, 2, ((struct s_140b1cbd0_32 *)(local_128)), ((uint64_t)(local_118)));
            if ((uint32_t)v1 != 0) {
                return v1;
            }
            v22 = v22 + 4;
            if (v21 == v22) break;
        }
    }
    v27 = *(uint32_u *)&local_c8[56];
    if (v27 != 0) {
        v28 = (uint64_t)v27 << 2;
        v29 = *(ptr_u *)&local_c8[48];
        v30 = 0;
        for (;;) {
            *(uint32_u *)local_184 = 0;
            *(uint32_u *)local_190 = 0;
            *(uint64_u *)&local_184[4] = 0xbf800000bf800000;
            *(uint64_u *)&local_190[4] = 0;
            v31 = ((char *)(v29)) + v30;
            sub_1452bcc90(*(uint32_u *)v31, ((struct s_1452bcc90_1 *)(local_c8)), ((struct s_1427f4e40_2 *)(local_184)), ((struct s_1427f4e40_2 *)(local_190)));
            v32 = *(uint64_u *)local_190;
            v33 = *(uint64_u *)local_184;
            v34 = *(uint32_u *)&local_184[8];
            *(uint32_u *)&local_138[8] = *(uint32_u *)&local_190[8];
            *(uint64_u *)local_148 = v33;
            *(uint32_u *)&local_148[8] = v34;
            *(uint64_u *)local_138 = v32;
            v1 = sub_1452bcd60(this, *(uint32_u *)v31, 3, ((struct s_140b1cbd0_32 *)(local_148)), ((uint64_t)(local_138)));
            if ((uint32_t)v1 != 0) {
                return v1;
            }
            v30 = v30 + 4;
            if (v28 == v30) break;
        }
    }
    v35 = this->f0x1d8_32;
    if (v35 != 0) {
        if (__builtin_expect(!!(v35 > 20), 0)) {
            v36 = (struct s_1452bcd10_1 *)sub_1406abbe0(*(uint32_u *)&g_14ab73a88, this->f0x7e_8);
            if (v36 == NULL) {
                return 6;
            }
            v37 = *(uint32_u *)&g_14ab73a88;
            this->f0x1e0_16 = ((uint64_t)v36 - *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8)) / v37;
            if (__builtin_expect(!!(this->f0x1d8_32 > v37 >> 3), 1)) {
                return 12;
            }
        } else {
            v36 = ((struct s_140395ba0_33 *)(((char *)((void *)this)) + 256));
        }
        *(uint64_u *)&local_184[28] = v19;
        *(ptr_u *)&local_184[20] = v36;
        if (v5) {
            v38 = 0;
        } else {
            v38 = 0;
            v39 = (uint64_t)v4 << 2;
            do {
                *(uint64_u *)&local_190[4] = 0;
                v40 = ((char *)(v3)) + (v38 << 2);
                sub_1452bcc90(*(uint32_u *)v40, ((struct s_1452bcc90_1 *)(local_c8)), ((struct s_1427f4e40_2 *)(local_184)), ((struct s_1427f4e40_2 *)(local_190)));
                sub_1452bcd10(*(uint32_u *)v40, v36, *(uint32_u *)&local_190[4], *(uint32_u *)&local_190[8]);
                v38 = v38 + 1;
                v36 = ((struct s_140395ba0_33 *)(((char *)((void *)v36)) + 8));
                v39 = v39 - 4;
            } while (v39 != 0);
        }
        v41 = *(uint64_u *)&local_184[28];
        if (v41 != 0) {
            v42 = *(ptr_u *)&local_184[12];
            v43 = v41 << 2;
            v44 = 0;
            for (;;) {
                *(uint64_u *)&local_190[4] = 0;
                v45 = ((char *)(v42)) + v44;
                sub_1452bcc90(*(uint32_u *)v45, ((struct s_1452bcc90_1 *)(local_c8)), ((struct s_1427f4e40_2 *)(local_184)), ((struct s_1427f4e40_2 *)(local_190)));
                sub_1452bcd10(*(uint32_u *)v45, ((struct s_140395ba0_33 *)(*(uint64_u *)&local_184[20] + ((uint64_t)(uint32_t)v38 << 3))), *(uint32_u *)&local_190[4], *(uint32_u *)&local_190[8]);
                v38 = (uint32_t)v38 + 1;
                v44 = v44 + 4;
                if (v43 == v44) break;
            }
        }
    }
    v46 = *(uint32_u *)*(uint64_u *)&local_184[36];
    v47 = (struct s_1452bc610_32 *)sub_14528e070((uint8_t)v46, ((struct class_1465f9120 *)(this)), ((struct s_140140740_2 *)(*(uint64_u *)&local_184[44])), ((void *)(*(uint64_u *)&local_184[52])), a5);
    if (v47 == NULL) {
        v1 = sub_144ffdfb0(((struct s_144dd3390_0 *)(sub_144ddb100(1))), v46) != 0 ? (uint32_t)1 : 15;
    } else {
        sub_144ed3190(((struct class_1465f9850 *)(this)), 0, v47);
        if ((v47->f0xf9_8 & 1) != 0) {
            if (v47->f0x9e_16 != 0 || v47->f0x8c_16 != 0) {
                v1 = 0;
            } else if (v47->f0x84_32 != 0) {
                v1 = 0;
            } else {
                sub_144dde560(v47);
                v1 = 0;
            }
        } else {
            v1 = 0;
        }
    }
    if ((uint32_t)v1 != 0 || this->f0x1d8_32 != 0 || this->f0x1dc_32 != 0) {
        return v1;
    }
    if (this->f0xb4_16 == 0xffff) {
        return 0;
    }
    v48 = *(ptr_u *)&g_14ab73aa0;
    if (v48 == NULL) {
        v1 = 0;
    } else {
        if (*(uint64_u *)(((char *)(v48)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8) != 0) {
            sub_145006230(((struct class_1465f9850 *)(this)));
        }
        v1 = 0;
    }
    return v1;
}

void sub_1452bcc90(uint32_t a1, struct s_1452bcc90_1 *a2, struct s_1452bcc90_2 *a3, struct s_1452bcc90_3 *a4)
{
    uint32_t v1, v4;
    struct s_1452bcc90_32 *v2;
    uint64_t v3, v6, v7;
    struct s_1452bcc90_33 *v5;

    a3->f0x4_64 = 0xbf800000bf800000;
    a4->f0x4_64 = 0;
    v1 = a2->f0x58_32;
    if (v1 != 0) {
        v2 = (struct s_1452bcc90_32 *)a2->f0x50_64;
        v3 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
        do {
            if (__builtin_expect(!!(v2->f0x0_32 == a1), 0)) {
                a4->f0x8_32 = v2->f0x8_32;
                a4->f0x0_64 = v2->f0x0_64;
                break;
            }
            v2 = ((struct s_140214c90_1 *)(((char *)((void *)v2)) + 12));
            v3 = v3 - 12;
        } while (v3 != 0);
    }
    v4 = a2->f0x48_32;
    if (__builtin_expect(!!(v4 == 0), 1)) {
        return;
    }
    v5 = (struct s_1452bcc90_33 *)a2->f0x40_64;
    v6 = ((uint64_t)v4 << 2) + ((uint64_t)v4 << 3);
    for (; v5->f0x0_32 != a1; v6 = v7) {
        v5 = ((struct s_140214c90_1 *)(((char *)((void *)v5)) + 12));
        v7 = v6 - 12;
        if (v6 == 12) {
            return;
        }
    }
    a3->f0x8_32 = v5->f0x8_32;
    a3->f0x0_64 = v5->f0x0_64;
    return;
}

void sub_1452bcd10(uint32_t a1, struct s_1452bcd10_1 *a2, float a3, float a4)
{
    uint64_t v1, v2;

    a2->f0x0_32 = a1;
    v1 = *(uint64_u *)&g_14ab7ef38;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v2;
    a2->f0x4_f32 = f32_fma((float)(int32_t)((uint32_t)v2 & 0x7fffff), a4 * 2.3841858e-7f, a3 - a4);
    return;
}

int32_t sub_1452bcd60(struct class_1465f9ee0 *a1, uint32_t a2, uint32_t a3, struct s_1452bcd60_3 *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2;
    struct s_1452bcd60_32 *v3;
    uint64_t v4, v6, v9;
    struct s_1452bcd60_33 *v5;
    struct s_1452bcd60_34 *v7;
    float v8, v10;
    uint8_t local_21;

    if (!(a3 != 1)) {
        local_21 = 0;
        v3 = (struct s_1452bcd60_32 *)sub_145046be0(((struct s_1404a5170_0 *)(a1)));
        if (v3 == NULL) {
            return 6;
        }
        v4 = *(uint64_u *)(v3->f0x0_64 + 160);
        if (__builtin_expect(!!(v4 != (uint64_t)class_1465f9120__vf20), 0)) {
            v5 = (struct s_1452bcd60_33 *)((fn_t)v4)(v3, a2, &local_21);
        } else {
            v5 = (struct s_1452bcd60_33 *)class_1465f9120__vf20((struct class_1465f9120 *)v3, a2, &local_21);
        }
        if (v5 == NULL) {
            v5 = (struct s_1452bcd60_33 *)sub_1404b3bf0(v3, a2, a1, 0.0, 0);
            if (v5 == NULL) {
                return 6;
            }
            if (local_21 != 0) {
                return 0;
            }
            v6 = *(uint64_u *)&g_14ab7ef38;
            v7 = (struct s_1452bcd60_34 *)a5;
            v8 = v7->f0x8_f32;
            v9 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v9;
            v5->f0x4_f32 = f32_fma((float)(int32_t)((uint32_t)v9 & 0x7fffff), v8 * 2.3841858e-7f, v7->f0x4_f32 - v8);
        } else if (local_21 != 0) {
            return 0;
        }
        v10 = a4->f0x4_f32;
        if (!(v10 > 0.0f)) {
            return 0;
        }
        v1 = ((char *)((void *)v5)) + 4;
        v2 = (uint128_t)as_u32(v10);
    } else {
        if (__builtin_expect(!!(a3 != 3), 1)) {
            a1->f0x1d8_32 = a1->f0x1d8_32 + 1;
            return 0;
        }
        v1 = (void *)a1->vt->vf9(a1, a2, 0, 0);
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            return 3;
        }
        v2 = a4->f0x4_32;
    }
    if (sub_1404b3c40(a1, v2, a4->f0x8_32, v1) != 0) {
        return 0;
    }
    return 6;
}
