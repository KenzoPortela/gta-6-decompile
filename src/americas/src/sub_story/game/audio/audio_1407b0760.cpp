#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_140209ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/scene/scene_140536fd0.h"
#include "americas/src/sub_story/game/scene/scene_1405372c0.h"
#include "americas/src/sub_story/game/scene/scene_140537320.h"
#include "americas/src/sub_story/game/scene/scene_140537360.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_1407aec00.h"
#include "americas/src/sub_story/game/audio/audio_1407aeca0.h"
#include "americas/src/sub_story/game/streaming/streaming_142402b50.h"
#include "americas/src/sub_story/game/audio/audio_1425a8ae0.h"
#include "americas/src/sub_story/game/audio/audio_144853b70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/network/network_145f2b610.h"

void sub_1407b0760(struct s_1407b0760_0 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v7, *v9, *v11, *v13, *v15, *v17, *v19, *v21, *v23, *v25, *v27, *v29, *v31, *v33, *v35;
    uint64_t v3, v4;
    uint16_t v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0x4_32 = 0;
        return;
    }
    v3 = (uint64_t)v1 * 400;
    v2 = (void *)a1->f0x8_64;
    v4 = 0;
    for (;;) {
        v5 = ((char *)(v2)) + v4;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
            v6 = *(uint16_u *)(((char *)(v5)) + 34);
            if (v6 != 0) {
                sub_1407b1e40(((struct s_1405370c0_32 *)(*(uint64_u *)(((char *)(v5)) + 24))), v6);
            }
        }
        v7 = ((char *)(v5)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
            v8 = *(uint16_u *)(((char *)(v5)) + 58);
            if (v8 != 0) {
                sub_1407b1e40(((struct s_1405370c0_32 *)(*(uint64_u *)(((char *)(v5)) + 48))), v8);
            }
        }
        v9 = ((char *)(v5)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
            v10 = *(uint16_u *)(((char *)(v5)) + 82);
            if (v10 != 0) {
                sub_1407b1e40(((struct s_1405370c0_32 *)(*(uint64_u *)(((char *)(v5)) + 72))), v10);
            }
        }
        v11 = ((char *)(v5)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
            v12 = *(uint16_u *)(((char *)(v5)) + 106);
            if (v12 != 0) {
                sub_1407b1e40(((struct s_1405370c0_32 *)(*(uint64_u *)(((char *)(v5)) + 96))), v12);
            }
        }
        v13 = ((char *)(v5)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
            v14 = *(uint16_u *)(((char *)(v5)) + 130);
            if (v14 != 0) {
                sub_1407b1e40(((struct s_1405370c0_32 *)(*(uint64_u *)(((char *)(v5)) + 120))), v14);
            }
        }
        v15 = ((char *)(v5)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
            v16 = *(uint16_u *)(((char *)(v5)) + 154);
            if (v16 != 0) {
                sub_1407b1e40(((struct s_1405370c0_32 *)(*(uint64_u *)(((char *)(v5)) + 144))), v16);
            }
        }
        v17 = ((char *)(v5)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
            v18 = *(uint16_u *)(((char *)(v5)) + 178);
            if (v18 != 0) {
                sub_1407b1e40(((struct s_1405370c0_32 *)(*(uint64_u *)(((char *)(v5)) + 168))), v18);
            }
        }
        v19 = ((char *)(v5)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
            v20 = *(uint16_u *)(((char *)(v5)) + 202);
            if (v20 != 0) {
                sub_1407b1e40(((struct s_1405370c0_32 *)(*(uint64_u *)(((char *)(v5)) + 192))), v20);
            }
        }
        v21 = ((char *)(v5)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
            v22 = *(uint16_u *)(((char *)(v5)) + 226);
            if (v22 != 0) {
                sub_1407b1e40(((struct s_1405370c0_32 *)(*(uint64_u *)(((char *)(v5)) + 216))), v22);
            }
        }
        v23 = ((char *)(v5)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
            v24 = *(uint16_u *)(((char *)(v5)) + 250);
            if (v24 != 0) {
                sub_1407b1e40(((struct s_1405370c0_32 *)(*(uint64_u *)(((char *)(v5)) + 240))), v24);
            }
        }
        v25 = ((char *)(v5)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
            v26 = *(uint16_u *)(((char *)(v5)) + 274);
            if (v26 != 0) {
                sub_1407b1e40(((struct s_1405370c0_32 *)(*(uint64_u *)(((char *)(v5)) + 264))), v26);
            }
        }
        v27 = ((char *)(v5)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
            v28 = *(uint16_u *)(((char *)(v5)) + 298);
            if (v28 != 0) {
                sub_1407b1e40(((struct s_1405370c0_32 *)(*(uint64_u *)(((char *)(v5)) + 288))), v28);
            }
        }
        v29 = ((char *)(v5)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
            v30 = *(uint16_u *)(((char *)(v5)) + 322);
            if (v30 != 0) {
                sub_1407b1e40(((struct s_1405370c0_32 *)(*(uint64_u *)(((char *)(v5)) + 312))), v30);
            }
        }
        v31 = ((char *)(v5)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
            v32 = *(uint16_u *)(((char *)(v5)) + 346);
            if (v32 != 0) {
                sub_1407b1e40(((struct s_1405370c0_32 *)(*(uint64_u *)(((char *)(v5)) + 336))), v32);
            }
        }
        v33 = ((char *)(v5)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
            v34 = *(uint16_u *)(((char *)(v5)) + 370);
            if (v34 != 0) {
                sub_1407b1e40(((struct s_1405370c0_32 *)(*(uint64_u *)(((char *)(v5)) + 360))), v34);
            }
        }
        v35 = ((char *)(v5)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            *(uint8_t *)v35 = 128;
            v36 = *(uint16_u *)(((char *)(v5)) + 394);
            if (v36 != 0) {
                sub_1407b1e40(((struct s_1405370c0_32 *)(*(uint64_u *)(((char *)(v5)) + 384))), v36);
            }
        }
        v4 = v4 + 400;
        if (v3 == v4) break;
    }
    a1->f0x4_32 = 0;
    return;
}

void sub_1407b0b60(struct s_1407b0b60_0 *a1)
{
    void *v1;
    struct s_1407b0b60_32 *v2;
    struct s_1407b0b60_33 *v3;
    struct s_1407b0b60_34 *v4;
    struct s_1407b0b60_35 *v5;
    struct s_1407b0b60_36 *v6;
    struct s_1407b0b60_37 *v7;
    struct s_1407b0b60_38 *v8;
    struct s_1407b0b60_39 *v9;
    struct s_1407b0b60_40 *v10;
    struct s_1407b0b60_41 *v11;
    struct s_1407b0b60_42 *v12;
    struct s_1407b0b60_43 *v13;
    struct s_1407b0b60_44 *v14;
    struct s_1407b0b60_45 *v15;
    struct s_1407b0b60_46 *v16;
    struct s_1407b0b60_47 *v17;
    struct s_1407b0b60_48 *v18;
    struct s_1407b0b60_49 *v19;
    struct s_1407b0b60_50 *v20;
    struct s_1407b0b60_51 *v21;
    struct s_1407b0b60_52 *v22;
    struct s_1407b0b60_53 *v23;
    struct s_1407b0b60_54 *v24;
    struct s_1407b0b60_55 *v25;
    struct s_1407b0b60_56 *v26;
    struct s_1407b0b60_57 *v27;
    struct s_1407b0b60_58 *v28;
    struct s_1407b0b60_59 *v29;
    struct s_1407b0b60_60 *v30;
    struct s_1407b0b60_61 *v31;
    struct s_1407b0b60_62 *v32;
    struct s_1407b0b60_63 *v33;
    uint32_t v34, v35;

    v1 = (void *)a1->f0x380_64;
    if (v1 != NULL) {
        *(uint64_u *)v1 = 0;
        a1->f0x380_64 = 0;
    }
    if (a1->f0x370_64 == 0) {
        *(uint128_u *)&a1->f0x370_64 = 0;
        return;
    }
    v2 = (struct s_1407b0b60_32 *)a1->f0xe0_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_140537320(v2->f0xc_32);
        a1->f0xe0_64 = 0;
    }
    v3 = (struct s_1407b0b60_33 *)a1->f0xf0_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_140537320(v3->f0xc_32);
        a1->f0xf0_64 = 0;
    }
    v4 = (struct s_1407b0b60_34 *)a1->f0x100_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_140537320(v4->f0xc_32);
        a1->f0x100_64 = 0;
    }
    v5 = (struct s_1407b0b60_35 *)a1->f0x110_64;
    if (v5 != NULL) {
        sub_140537320(v5->f0xc_32);
        a1->f0x110_64 = 0;
    }
    v6 = (struct s_1407b0b60_36 *)a1->f0x120_64;
    if (v6 != NULL) {
        sub_140537320(v6->f0xc_32);
        a1->f0x120_64 = 0;
    }
    v7 = (struct s_1407b0b60_37 *)a1->f0x130_64;
    if (v7 != NULL) {
        sub_140537320(v7->f0xc_32);
        a1->f0x130_64 = 0;
    }
    v8 = (struct s_1407b0b60_38 *)a1->f0x140_64;
    if (v8 != NULL) {
        sub_140537320(v8->f0xc_32);
        a1->f0x140_64 = 0;
    }
    v9 = (struct s_1407b0b60_39 *)a1->f0x150_64;
    if (v9 != NULL) {
        sub_140537320(v9->f0xc_32);
        a1->f0x150_64 = 0;
    }
    v10 = (struct s_1407b0b60_40 *)a1->f0x160_64;
    if (v10 != NULL) {
        sub_140537320(v10->f0xc_32);
        a1->f0x160_64 = 0;
    }
    v11 = (struct s_1407b0b60_41 *)a1->f0x170_64;
    if (v11 != NULL) {
        sub_140537320(v11->f0xc_32);
        a1->f0x170_64 = 0;
    }
    v12 = (struct s_1407b0b60_42 *)a1->f0x180_64;
    if (__builtin_expect(!!(v12 != NULL), 0)) {
        sub_140537320(v12->f0xc_32);
        a1->f0x180_64 = 0;
    }
    v13 = (struct s_1407b0b60_43 *)a1->f0x190_64;
    if (v13 != NULL) {
        sub_140537320(v13->f0xc_32);
        a1->f0x190_64 = 0;
    }
    v14 = (struct s_1407b0b60_44 *)a1->f0x1a0_64;
    if (v14 != NULL) {
        sub_140537320(v14->f0xc_32);
        a1->f0x1a0_64 = 0;
    }
    v15 = (struct s_1407b0b60_45 *)a1->f0x1b0_64;
    if (v15 != NULL) {
        sub_140537320(v15->f0xc_32);
        a1->f0x1b0_64 = 0;
    }
    v16 = (struct s_1407b0b60_46 *)a1->f0x1c0_64;
    if (v16 != NULL) {
        sub_140537320(v16->f0xc_32);
        a1->f0x1c0_64 = 0;
    }
    v17 = (struct s_1407b0b60_47 *)a1->f0x1d0_64;
    if (v17 != NULL) {
        sub_140537320(v17->f0xc_32);
        a1->f0x1d0_64 = 0;
    }
    v18 = (struct s_1407b0b60_48 *)a1->f0x1e0_64;
    if (v18 != NULL) {
        sub_140537320(v18->f0xc_32);
        a1->f0x1e0_64 = 0;
    }
    v19 = (struct s_1407b0b60_49 *)a1->f0x1f0_64;
    if (v19 != NULL) {
        sub_140537320(v19->f0xc_32);
        a1->f0x1f0_64 = 0;
    }
    v20 = (struct s_1407b0b60_50 *)a1->f0x200_64;
    if (v20 != NULL) {
        sub_140537320(v20->f0xc_32);
        a1->f0x200_64 = 0;
    }
    v21 = (struct s_1407b0b60_51 *)a1->f0x210_64;
    if (v21 != NULL) {
        sub_140537320(v21->f0xc_32);
        a1->f0x210_64 = 0;
    }
    v22 = (struct s_1407b0b60_52 *)a1->f0x220_64;
    if (v22 != NULL) {
        sub_140537320(v22->f0xc_32);
        a1->f0x220_64 = 0;
    }
    v23 = (struct s_1407b0b60_53 *)a1->f0x230_64;
    if (v23 != NULL) {
        sub_140537320(v23->f0xc_32);
        a1->f0x230_64 = 0;
    }
    v24 = (struct s_1407b0b60_54 *)a1->f0x240_64;
    if (v24 != NULL) {
        sub_140537320(v24->f0xc_32);
        a1->f0x240_64 = 0;
    }
    v25 = (struct s_1407b0b60_55 *)a1->f0x250_64;
    if (v25 != NULL) {
        sub_140537320(v25->f0xc_32);
        a1->f0x250_64 = 0;
    }
    v26 = (struct s_1407b0b60_56 *)a1->f0x260_64;
    if (v26 != NULL) {
        sub_140537320(v26->f0xc_32);
        a1->f0x260_64 = 0;
    }
    v27 = (struct s_1407b0b60_57 *)a1->f0x270_64;
    if (v27 != NULL) {
        sub_140537320(v27->f0xc_32);
        a1->f0x270_64 = 0;
    }
    v28 = (struct s_1407b0b60_58 *)a1->f0x280_64;
    if (v28 != NULL) {
        sub_140537320(v28->f0xc_32);
        a1->f0x280_64 = 0;
    }
    v29 = (struct s_1407b0b60_59 *)a1->f0x290_64;
    if (v29 != NULL) {
        sub_140537320(v29->f0xc_32);
        a1->f0x290_64 = 0;
    }
    v30 = (struct s_1407b0b60_60 *)a1->f0x2a0_64;
    if (v30 != NULL) {
        sub_140537320(v30->f0xc_32);
        a1->f0x2a0_64 = 0;
    }
    v31 = (struct s_1407b0b60_61 *)a1->f0x2b0_64;
    if (v31 != NULL) {
        sub_140537320(v31->f0xc_32);
        a1->f0x2b0_64 = 0;
    }
    v32 = (struct s_1407b0b60_62 *)a1->f0x2c0_64;
    if (v32 != NULL) {
        sub_140537320(v32->f0xc_32);
        a1->f0x2c0_64 = 0;
    }
    v33 = (struct s_1407b0b60_63 *)a1->f0x2d0_64;
    if (v33 != NULL) {
        sub_140537320(v33->f0xc_32);
        a1->f0x2d0_64 = 0;
    }
    v34 = *(uint32_u *)(a1->f0x370_64 + 1);
    if (__builtin_expect(!!((v34 & 0x30) == 16), 0)) {
        sub_1425a8ae0();
        v35 = *(uint32_u *)(a1->f0x370_64 + 1);
    } else {
        v35 = v34;
    }
    if (__builtin_expect(!!((v35 & 0xc0) == 64), 0)) {
        if (*(uint8_t *)&g_149e58328 == 1) {
            sub_142403070(0);
            *(uint8_t *)&g_149e58328 = 0;
        }
    }
    *(uint128_u *)&a1->f0x370_64 = 0;
    return;
}

uint64_t class_146682770::vf4()
{
    sub_1407b1220(this);
    return ((uint64_t)(sub_1407b1420(((struct class_1461de490 *)(this)))));
}

void sub_1407b1220(struct class_146682770 *a1)
{
    struct s_1407b2040_0 *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1->f0xec_32 != 0), 0)) {
        v1 = ((struct s_1400c2400_33 *)(((char *)((void *)a1)) + 240));
        v2 = 0;
        for (;;) {
            sub_1407b2040(v1);
            v2 = v2 + 1;
            v1 = ((struct s_1400c2400_33 *)(((char *)((void *)v1)) + 40));
            if (v2 >= a1->f0xec_32) break;
        }
    }
    a1->f0xe8_64 = 16;
    return;
}

struct class_1461de490 *class_1461de490::vf0(uint32_t a2)
{
    struct s_1407b1270_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->vt = ((struct class_1461de490_vtbl *)((void *)&g_1461de490));
    this->vf4();
    this->f0xe0_64 = 16;
    this->vt = ((struct class_1461de490_vtbl *)((void *)&g_146682670));
    sub_1407b1420(this);
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 208)));
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e58318));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

uint64_t class_1461de490::vf4()
{
    uint64_t v1, v2;

    if (this->f0x168_64 != 0) {
        v1 = sub_1407b13f0(this);
        if (this->f0xe4_32 != 0) {
            v2 = 0;
            do {
                sub_1407b1470(this, ((struct s_140005030_32 *)(*(uint64_u *)(((char *)((void *)this)) + (v2 << 3) + 232))), (uint32_t)v1);
                v2 = v2 + 1;
            } while (v2 < this->f0xe4_32);
        }
    }
    this->f0xe0_64 = 16;
    return ((uint64_t)(sub_1407b1420(this)));
}

int32_t sub_1407b13f0(struct class_1461de490 *a1)
{
    uint32_t v1, v3;
    struct s_1407b13f0_32 *v2;

    v1 = a1->f0x178_32;
    if (__builtin_expect(!!(v1 == 2), 0)) {
        v2 = (struct s_1407b13f0_32 *)a1->f0x10_64;
        if (v2 == NULL) {
            v3 = 0xffffffff;
        } else {
            v3 = (int16_t)v2->f0x18_16;
        }
    } else {
        if (__builtin_expect(!!(v1 == 1), 0)) {
            return a1->f0x94_32;
        }
        v3 = 0xffffffff;
    }
    return v3;
}

void *sub_1407b1420(struct s_1407b1420_0 *a1)
{
    struct s_1407b1420_32 *v1;
    void *v2;

    v1 = (struct s_1407b1420_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_140537360(v1->f0x18_16);
        a1->f0x10_64 = 0;
    }
    v2 = (void *)a1->f0xc0_64;
    if (v2 != NULL) {
        *(uint64_u *)v2 = 0;
        a1->f0xc0_64 = 0;
    }
    a1->f0x30_16 = 0;
    return v2;
}

void sub_1407b1470(struct class_1461de490 *a1, struct s_1407b1470_1 *a2, uint32_t a3)
{
    uint64_t v1, v9;
    uint32_t v2, v4, v5, v6, v12, v13, v16, v18;
    struct s_1407b1470_32 *v3;
    void *v7, *v8, *v10, *v11, *v19;
    struct s_1407b1470_35 *v14;
    struct s_144853b70_0 *v15;
    struct s_1407b1470_34 *v17;
    struct s_1407b1470_33 *v20, *v21;

    if (a2 == NULL) {
        return;
    }
    v1 = sub_1407aec00(a1, a2);
    v2 = a1->f0x178_32;
    v3 = (struct s_1407b1470_32 *)sub_1407aeca0((uint32_t)v1, v2, a3);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x4_32;
    if (v4 == 0) {
        v5 = v2;
    } else {
        v6 = a1->f0x17c_32;
        v7 = ((char *)((void *)v3)) + 8;
        v8 = ((char *)((void *)v3)) + 40;
        v9 = 0;
        while (*(uint32_u *)v8 != v6) {
            v9 = v9 + 1;
            if (v4 == v9) {
                return;
            }
            v8 = ((char *)(v8)) + 40;
        }
        v10 = ((char *)(v7)) + v9 * 40;
        v11 = ((char *)(v10)) + 40;
        memmove(v10, v11, ((uint64_t)(((char *)(v7)) + (uint64_t)v4 * 40 - (uint64_t)v11)));
        v12 = v3->f0x4_32;
        v3->f0x4_32 = v12 - 1;
        if (v12 != 1) {
            return;
        }
        v5 = a1->f0x178_32;
    }
    if (__builtin_expect(!!(v5 != 0), 0)) {
        if (v5 != 1) {
            if (v5 != 2) {
                return;
            }
            v13 = *(uint32_u *)&g_149e58560;
            if (v13 == 0) {
                return;
            }
            v14 = ((struct s_1407b1470_35 *)(*(ptr_u *)(*(uint64_u *)&g_149e58558 + ((uint64_t)(a3 % v13) << 3))));
            for (;;) {
                if (__builtin_expect(!!(v14 == NULL), 1)) {
                    return;
                }
                if (v14->f0x0_32 != a3) goto continue_1407b15f0;
                sub_145f2b610(((struct s_14046d820_33 *)(((char *)((void *)v14)) + 8)), (uint32_t)v1);
                if (v14->f0x18_32 != 0) {
                    return;
                }
                v15 = (struct s_144853b70_0 *)&g_149e58558;
                break;
            continue_1407b15f0:
                v14 = (struct s_1407b1470_35 *)v14->f0x20_64;
            }
        } else {
            v16 = *(uint32_u *)&g_149e58548;
            if (v16 == 0) {
                return;
            }
            v17 = ((struct s_1407b1470_34 *)(*(ptr_u *)(*(uint64_u *)&g_149e58540 + ((uint64_t)(a3 % v16) << 3))));
            for (;;) {
                if (v17 == NULL) {
                    return;
                }
                if (v17->f0x0_32 != a3) goto continue_1407b15bd;
                sub_145f2b610(((struct s_14046d820_33 *)(((char *)((void *)v17)) + 8)), (uint32_t)v1);
                if (v17->f0x18_32 != 0) {
                    return;
                }
                v15 = (struct s_144853b70_0 *)&g_149e58540;
                break;
            continue_1407b15bd:
                v17 = (struct s_1407b1470_34 *)v17->f0x20_64;
            }
        }
        sub_144853b70(v15, a3); return;
    }
    if (a2->f0x0_32 == 0) {
        sub_1407b1650((uint32_t)v1);
    }
    v18 = *(uint32_u *)&g_149e58530;
    if (v18 == 0) {
        return;
    }
    v19 = (void *)(*(uint64_u *)&g_149e58528 + ((uint64_t)((uint32_t)v1 % v18) << 3));
    v20 = ((struct s_1407b1470_33 *)(*(ptr_u *)v19));
    if (v20 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint32_t)v1 != v20->f0x0_32), 0)) {
        for (;;) {
            v21 = (struct s_1407b1470_33 *)v20->f0x510_64;
            if (__builtin_expect(!!(v21 == NULL), 0)) {
                return;
            }
            if ((uint32_t)v1 != v21->f0x0_32) {
                v20 = v21;
            } else {
                break;
            }
        }
        v19 = ((char *)((void *)v20)) + 1296;
        v20 = v21;
    }
    *(uint64_u *)v19 = v20->f0x510_64;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 24);
    *(uint32_u *)&g_149e58538 = *(uint32_u *)&g_149e58538 - 1;
    return;
}

void sub_1407b1650(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v22;
    void *v2, *v7, *v10, *v17;
    uint128_t v4, v8;
    bool v14;
    int64_t v15, v16;
    int32_t v18, v20;
    int64_t v19;
    struct s_1407b1760_0 *v21;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14764b4a0)));
    v1 = *(uint32_u *)&g_14764b4c0;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14764b4a0))); return;
    }
    v2 = *(ptr_u *)&g_14764b4c8;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 1296;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + v12 * 80) != a1) goto continue_1407b16c8;
                v13 = (v6 << 4) | v12;
                v14 = v13 == -1;
                v15 = v14 ? 0 : (v12 & 0xf) * 80 + ((uint64_t)v2 + (uint64_t)(v13 >> 4) * 1296) + 16;
                v16 = v14 ? 0 : v15 + 8;
                if (v14) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14764b4a0))); return;
                }
                v17 = (void *)(v15 + 72);
                v18 = *(uint32_u *)v17;
                if (__builtin_expect(!!(v18 < 1), 1)) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14764b4a0))); return;
                }
                v19 = 0;
                v20 = v18;
                for (;;) {
                    v21 = ((struct s_1407ab840_0 *)(*(ptr_u *)(v16 + (v19 << 3))));
                    if (v21 != NULL) {
                        sub_1407b1760(v21);
                        v20 = *(uint32_u *)v17;
                    }
                    v19 = v19 + 1;
                    if (v19 >= v20) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14764b4a0))); return;
                    }
                }
            continue_1407b16c8:
                v22 = (v11 - 1) & v11;
                v11 = v22;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14764b4a0))); return;
}

void sub_1407b1760(struct s_1407b1760_0 *a1)
{
    uint32_t v1;

    sub_1407b1790(a1->f0x8_32, ((char *)((void *)a1)) + ((uint64_t)(~(uint32_t)a1->f0xc_8 & 1) << 2));
    a1->f0xd_16 = 1;
    v1 = atomic_add32((uint64_t)&g_14764b4d0, 1);
    return;
}

int8_t sub_1407b1790(uint32_t a1, void *a2)
{
    struct s_1407b1790_32 *v1;

    v1 = (struct s_1407b1790_32 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(5))), a1, 2);
    if (v1 != NULL) {
        *(uint32_u *)a2 = v1->f0x8_32;
    }
    return v1 != NULL;
}

void sub_1407b17d0(struct s_1407b17d0_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t ymm3h;
    uint32_t v1, v2, v4, v7, v10, v14, v37, v39, v41;
    bool v3, v5, v38, v43, v47;
    uint64_t v6, v9, v11, v16, v19, v23, v25, v28, v35, v36;
    struct s_1407b17d0_32 *v8;
    struct s_1407b17d0_33 *v12;
    int32_t v13, v20, v21;
    void *v15, *v17, *v18, *v24, *v32;
    v256_t v22, v26, v27, v29;
    uint128_t v30, v31;
    struct s_1407b17d0_34 *v33, *v34;
    int64_t v40, v42, v44, v45, v46;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_14ab7f560;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14ab7f560, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x94_32;
            v5 = v4 != -1;
            v6 = (uint64_t)v5 * 600 + 0x14ab7f068;
            if (v5) {
                v7 = v4;
            } else {
                v8 = (struct s_1407b17d0_32 *)a1->f0x10_64;
                if (v8 == NULL) {
                    v7 = 0xffffffff;
                } else {
                    v7 = (int16_t)v8->f0x18_16;
                }
            }
            v9 = v6 + (int64_t)(int32_t)a1->f0x34_32 * 24;
            v10 = *(uint32_u *)(v9 + 8);
            if (v10 == 0) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_14ab7f560))); return;
            }
            v11 = (uint64_t)(v7 % v10) << 3;
            v12 = ((struct s_1407b17d0_33 *)(*(ptr_u *)(*(uint64_u *)v9 + v11)));
            for (;;) {
                if (v12 == NULL) break;
                if (v7 != v12->f0x0_32) goto continue_1407b1941;
                v13 = v12->f0x188_32;
                if (__builtin_expect(!!(v13 < 1), 1)) {
                    v14 = v13;
                } else {
                    v15 = ((char *)((void *)v12)) + 8;
                    v16 = (int64_t)v13 << 3;
                    v17 = ((char *)((void *)v12)) + v16 + 8;
                    v18 = v15;
                    v19 = v16;
                    while (*(uint64_u *)v18 != (uint64_t)a1) {
                        if (v19 == 8) {
                            v18 = v17;
                            break;
                        }
                        v18 = ((char *)(v18)) + 8;
                        v19 = v19 - 8;
                    }
                    if ((uint64_t)v18 == (uint64_t)v15 + v16) break;
                    v20 = (uint32_t)(((uint64_t)v18 - (uint64_t)v15) >> 3);
                    if (v20 == -1) break;
                    v21 = v13 - 1;
                    if (v21 > v20) {
                        v22 = concat256_128(ymm3h, a4);
                        v23 = (uint32_t)v21 - (uint64_t)v20;
                        v24 = ((char *)((void *)v12)) + ((int64_t)v20 << 3) + 16;
                        v25 = (v23 + 3) & 0xfffffffffffffffc;
                        v26 = zext256_64(v23 - 1);
                        v27 = xor256(v_shuffle64x4(v26, v26, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v28 = 0;
                        do {
                            v29 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v28), zext256_64(v28), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27), v_eq32x8(v22, v22));
                            __unknown("unlifted vpmaskmovq mem=read",   v24,   v28,   trunc128_256(v29),   extract128_256(v29, 128),   &v30,   &v31);
                            __unknown("unlifted vpmaskmovq mem=rw",   v24,   v28,   trunc128_256(v29),   v31,   extract128_256(v29, 128),   v30);
                            v28 = v28 + 4;
                        } while (v25 != v28);
                    }
                    v12->f0x188_32 = v21;
                    v14 = v21;
                }
                if (v14 != 0) break;
                v32 = (void *)(*(uint64_u *)v9 + v11);
                v33 = ((struct s_1407b17d0_34 *)(*(ptr_u *)v32));
                if (v33 == NULL) break;
                if (__builtin_expect(!!(v7 != v33->f0x0_32), 0)) {
                    for (;;) {
                        v34 = (struct s_1407b17d0_34 *)v33->f0x190_64;
                        if (__builtin_expect(!!(v34 == NULL), 0)) {
                            sub_140465670(((struct s_14002cd70_36 *)(&g_14ab7f560))); return;
                        }
                        if (__builtin_expect(!!(v7 != v34->f0x0_32), 0)) {
                            v33 = v34;
                        } else {
                            break;
                        }
                    }
                    v32 = ((char *)((void *)v33)) + 400;
                    v33 = v34;
                }
                *(uint64_u *)v32 = v33->f0x190_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v33, 152);
                v35 = v9 + 16;
                *(uint32_u *)v35 = *(uint32_u *)v35 - 1;
                break;
            continue_1407b1941:
                v12 = (struct s_1407b17d0_33 *)v12->f0x190_64;
            }
            sub_140465670(((struct s_14002cd70_36 *)(&g_14ab7f560))); return;
        }
        v36 = v1;
        v37 = atomic_cas32((uint64_t)&g_14ab7f560, v1, v1 + 0x10000);
        v38 = v1 == v37;
        if (v1 != v37) {
            v1 = v38 ? v36 : (uint64_t)v37;
            continue;
        }
        v39 = ((uint32_t)*(uint64_u *)&g_14ab7f570 >> 7) & 0xffffff;
        v40 = *(uint64_u *)&g_14ab7f570;
        v41 = v39;
        while (v41 != 0) {
            if (__builtin_expect(!!(v40 < 4294967296), 0)) {
                pause();
                v40 = *(uint64_u *)&g_14ab7f570;
            } else {
                v42 = atomic_cas64((uint64_t)&g_14ab7f570, (uint64_t)v40, (uint64_t)(v40 + -4294967296));
                v43 = v40 == v42;
                v44 = v43 ? v40 : v42;
                if (v40 == v44) goto L_b16;
                v40 = v44;
            }
            v41 = v41 - 1;
        }
        v45 = *(uint64_u *)&g_14ab7f570;
        do {
            local_38 = v45;
            for (; v45 <= 4294967295; v45 = local_38, a4 = __clobbered_xmm3, ymm3h = __clobbered_ymm3h) {
                if ((uint8_t)sub_140006180(&g_14ab7f570, 1, &local_38) != 0) {
                    a4 = __clobbered_xmm3;
                    ymm3h = __clobbered_ymm3h;
                    goto L_b16;
                }
            }
            v46 = atomic_cas64((uint64_t)&g_14ab7f570, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
            v47 = v45 == v46;
            v45 = v47 ? v45 : v46;
        } while (local_38 != (uint64_t)v45);
    L_b16:
        v1 = v36;
    }
}

struct class_1461dec90 *class_1461dec90::vf0(uint32_t a2)
{
    struct s_1407b1a90_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->vt = ((struct class_1461dec90_vtbl *)((void *)&g_1461dec90));
    this->vf4();
    this->vt = ((struct class_1461dec90_vtbl *)((void *)&g_146682670));
    sub_1407b1420(((struct class_1461de490 *)(this)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 208)));
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e58318));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

uint64_t class_1461dec90::vf4()
{
    uint32_t v1, v3, v9, v12;
    uint64_t v2, v8;
    void *v4, *v10;
    struct s_1407b1b90_32 *v5;
    struct s_1407b1b90_33 *v6, *v7;
    struct s_1407b1b90_34 *v11;
    struct s_1407b1b90_35 *v13, *v14;

    v1 = this->f0x178_32;
    if (*(uint32_u *)&g_149e58520 == v1) {
        *(uint64_u *)&g_149e58518 = 0;
        *(uint32_u *)&g_149e58520 = 0xffffffff;
    }
    v2 = sub_1407b1e20(((struct s_14004d0b0_0 *)(this->f0x10_64)), this->f0x94_32, 0);
    v3 = *(uint32_u *)&g_149e584f0;
    if (v3 != 0) {
        v4 = (void *)(*(uint64_u *)&g_149e584e8 + ((uint64_t)((uint32_t)v2 % v3) << 3));
        v5 = ((struct s_1407b1b90_32 *)(*(ptr_u *)v4));
        if (v5 != NULL) {
            for (;;) {
                if ((uint32_t)v2 == v5->f0x0_32) {
                    if (v5->f0x10_32 == v1) {
                        v5->f0x8_64 = 0;
                        v5->f0x10_32 = 0xffffffff;
                    }
                    if (v5->f0x20_32 == v1) {
                        v5->f0x18_64 = 0;
                        v5->f0x20_32 = 0xffffffff;
                    }
                    if (v5->f0x30_32 == v1) {
                        v5->f0x28_64 = 0;
                        v5->f0x30_32 = 0xffffffff;
                    }
                    if (v5->f0x40_32 == v1) {
                        v5->f0x38_64 = 0;
                        v5->f0x40_32 = 0xffffffff;
                    }
                    if (v5->f0x50_32 == v1) {
                        v5->f0x48_64 = 0;
                        v5->f0x50_32 = 0xffffffff;
                    }
                    if (v5->f0x8_64 != 0 || v5->f0x18_64 != 0 || v5->f0x28_64 != 0 || v5->f0x38_64 != 0 || v5->f0x48_64 != 0) break;
                    v6 = ((struct s_1407b1b90_33 *)(*(ptr_u *)v4));
                    if (v6 == NULL) break;
                    if (__builtin_expect(!!((uint32_t)v2 != v6->f0x0_32), 0)) {
                        for (;;) {
                            v7 = (struct s_1407b1b90_33 *)v6->f0x58_64;
                            if (v7 == NULL) goto break_b23;
                            if (__builtin_expect(!!((uint32_t)v2 == v7->f0x0_32), 1)) {
                                v4 = ((char *)((void *)v6)) + 88;
                                v6 = v7;
                                break;
                            }
                            v6 = v7;
                        }
                    }
                    *(uint64_u *)v4 = v6->f0x58_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 96);
                    *(uint32_u *)&g_149e584f8 = *(uint32_u *)&g_149e584f8 - 1;
                    break;
                }
                v5 = (struct s_1407b1b90_32 *)v5->f0x58_64;
                if (v5 == NULL) break;
            }
        }
    }
break_b23:
    v8 = sub_1407b1e20(((struct s_14004d0b0_0 *)(this->f0x10_64)), this->f0x94_32, 1);
    v9 = *(uint32_u *)&g_149e58508;
    if (v9 == 0) {
        return ((uint64_t)(sub_1407b1420(((struct class_1461de490 *)(this)))));
    }
    v10 = (void *)(*(uint64_u *)&g_149e58500 + ((uint64_t)((uint32_t)v8 % v9) << 3));
    v11 = ((struct s_1407b1b90_34 *)(*(ptr_u *)v10));
    if (v11 == NULL) {
        return ((uint64_t)(sub_1407b1420(((struct class_1461de490 *)(this)))));
    }
    while ((uint32_t)v8 != v11->f0x0_32) {
        v11 = (struct s_1407b1b90_34 *)v11->f0x58_64;
        if (v11 == NULL) {
            return ((uint64_t)(sub_1407b1420(((struct class_1461de490 *)(this)))));
        }
    }
    v12 = this->f0x178_32;
    if (v11->f0x10_32 == v12) {
        v11->f0x8_64 = 0;
        v11->f0x10_32 = 0xffffffff;
    }
    if (v11->f0x20_32 == v12) {
        v11->f0x18_64 = 0;
        v11->f0x20_32 = 0xffffffff;
    }
    if (v11->f0x30_32 == v12) {
        v11->f0x28_64 = 0;
        v11->f0x30_32 = 0xffffffff;
    }
    if (v11->f0x40_32 == v12) {
        v11->f0x38_64 = 0;
        v11->f0x40_32 = 0xffffffff;
    }
    if (v11->f0x50_32 == v12) {
        v11->f0x48_64 = 0;
        v11->f0x50_32 = 0xffffffff;
    }
    if (v11->f0x8_64 != 0 || v11->f0x18_64 != 0 || v11->f0x28_64 != 0 || v11->f0x38_64 != 0 || v11->f0x48_64 != 0) {
        return ((uint64_t)(sub_1407b1420(((struct class_1461de490 *)(this)))));
    }
    v13 = ((struct s_1407b1b90_35 *)(*(ptr_u *)v10));
    if (v13 == NULL) {
        return ((uint64_t)(sub_1407b1420(((struct class_1461de490 *)(this)))));
    }
    if (__builtin_expect(!!((uint32_t)v8 != v13->f0x0_32), 0)) {
        for (;;) {
            v14 = (struct s_1407b1b90_35 *)v13->f0x58_64;
            if (__builtin_expect(!!(v14 == NULL), 0)) {
                return ((uint64_t)(sub_1407b1420(((struct class_1461de490 *)(this)))));
            }
            if ((uint32_t)v8 != v14->f0x0_32) {
                v13 = v14;
            } else {
                break;
            }
        }
        v10 = ((char *)((void *)v13)) + 88;
        v13 = v14;
    }
    *(uint64_u *)v10 = v13->f0x58_64;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 96);
    *(uint32_u *)&g_149e58510 = *(uint32_u *)&g_149e58510 - 1;
    return ((uint64_t)(sub_1407b1420(((struct class_1461de490 *)(this)))));
}

int32_t sub_1407b1e20(struct s_1407b1e20_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!(a3 != 0), 0)) {
        v1 = a2;
    } else if (a1 != NULL) {
        v1 = (int16_t)a1->f0x18_16;
    } else {
        v1 = 0xffffffff;
    }
    return v1;
}

void sub_1407b1e40(struct s_1407b1e40_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v8, v9, v11, v14, v15, v17, v20, v21, v23;
    struct s_1407b1e40_0 *v2;
    struct s_1405372c0_0 *v3;
    uint32_t v4, v7, v13, v19;
    void *v6, *v10, *v12, *v16, *v18, *v22;

    if (a2 == 0) {
        if (a1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(a1))); return;
    }
    v1 = ((uint64_t)a2 << 6) + (uint64_t)a1;
    v2 = a1;
    do {
        v3 = (struct s_1405372c0_0 *)v2->f0x38_64;
        v4 = v2->f0x34_32;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v5 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4);
            do {
                sub_1405372c0(v3);
                v3 = ((struct s_1405372c0_0 *)(((char *)((void *)v3)) + 24));
                v5 = v5 - 24;
            } while (v5 != 0);
            v3 = (struct s_1405372c0_0 *)v2->f0x38_64;
        }
        v2->f0x34_32 = 0;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        v2->f0x30_32 = 0;
        v2->f0x38_64 = 0;
        v6 = (void *)v2->f0x28_64;
        v7 = v2->f0x24_32;
        if (v7 != 0) {
            v8 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 4);
            v9 = 0;
            do {
                v10 = ((char *)(v6)) + v9;
                if (*(uint16_u *)(((char *)(v10)) + 10) == 0) goto continue_b9;
                v11 = *(uint64_u *)v10;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
            continue_b9:
                v9 = v9 + 24;
            } while (v8 != v9);
            v6 = (void *)v2->f0x28_64;
        }
        v2->f0x24_32 = 0;
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        v2->f0x20_32 = 0;
        v2->f0x28_64 = 0;
        v12 = (void *)v2->f0x18_64;
        v13 = v2->f0x14_32;
        if (__builtin_expect(!!(v13 != 0), 0)) {
            v14 = ((uint64_t)v13 << 3) + ((uint64_t)v13 << 4);
            v15 = 0;
            do {
                v16 = ((char *)(v12)) + v15;
                if (*(uint16_u *)(((char *)(v16)) + 10) == 0) goto continue_b30;
                v17 = *(uint64_u *)v16;
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
            continue_b30:
                v15 = v15 + 24;
            } while (v14 != v15);
            v12 = (void *)v2->f0x18_64;
        }
        v2->f0x14_32 = 0;
        if (__builtin_expect(!!(v12 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v12)));
        }
        v2->f0x10_32 = 0;
        v2->f0x18_64 = 0;
        v18 = (void *)v2->f0x8_64;
        v19 = v2->f0x4_32;
        if (v19 != 0) {
            v20 = ((uint64_t)v19 << 3) + ((uint64_t)v19 << 4);
            v21 = 0;
            do {
                v22 = ((char *)(v18)) + v21;
                if (*(uint16_u *)(((char *)(v22)) + 10) == 0) goto continue_b20;
                v23 = *(uint64_u *)v22;
                if (v23 != 0) {
                    sub_144d9c130(v23);
                }
            continue_b20:
                v21 = v21 + 24;
            } while (v20 != v21);
            v18 = (void *)v2->f0x8_64;
        }
        v2->f0x4_32 = 0;
        if (v18 != NULL) {
            sub_144d9c130(((uint64_t)(v18)));
        }
        v2->f0x0_32 = 0;
        v2->f0x8_64 = 0;
        v2 = ((struct s_1405370c0_32 *)(((char *)((void *)v2)) + 64));
    } while ((uint64_t)v2 != v1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(a1))); return;
}

void sub_1407b2040(struct s_1407b2040_0 *a1)
{
    int32_t v1, v2, v4, v7, v13, v16, v18, v20;
    bool v3, v17, v22, v26;
    uint64_t v5, v8, v9, v12, v15;
    struct s_1407b2040_32 *v6;
    void *v10, *v11, *v14;
    int64_t v19, v21, v23, v24, v25;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_14ab7f548;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14ab7f548, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14ab7f538;
            if (v4 == 0) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_14ab7f548))); return;
            }
            v5 = a1->f0x10_64;
            v6 = ((struct s_1407b2040_32 *)(*(ptr_u *)(*(uint64_u *)&g_14ab7f530 + ((uint64_t)((uint32_t)v5 % v4) << 3))));
            for (; v6 != NULL; v6 = ((struct s_1407b2040_32 *)(v6->f0x150_64))) {
                if (v5 != v6->f0x0_64) continue;
                v7 = v6->f0xc_32;
                if (v7 == 0) break;
                v8 = a1->f0x0_64;
                v9 = a1->f0x18_64;
                v10 = ((char *)((void *)v6)) + 16;
                v11 = ((char *)((void *)v6)) + (uint64_t)v7 * 40 - 24;
                v12 = v7;
                while (*(uint64_u *)v11 != v8 || *(uint64_u *)(((char *)(v11)) + 24) != v9) {
                    if (v12 == 1) {
                        sub_140465670(((struct s_14002cd70_36 *)(&g_14ab7f548))); return;
                    }
                    v11 = ((char *)(v11)) - 40;
                    v12 = v12 - 1;
                }
                if (v7 == (uint32_t)v12) {
                    v13 = v7;
                } else {
                    v14 = ((char *)(v10)) + (uint64_t)(v7 - 1) * 40;
                    *(uint64_u *)(((char *)(v11)) + 32) = *(uint64_u *)(((char *)(v14)) + 32);
                    *(v256_u *)v11 = *(v256_u *)v14;
                    v13 = v6->f0xc_32;
                }
                v6->f0xc_32 = v13 - 1;
                sub_140465670(((struct s_14002cd70_36 *)(&g_14ab7f548))); return;
            }
            sub_140465670(((struct s_14002cd70_36 *)(&g_14ab7f548))); return;
        }
        v15 = v1;
        v16 = atomic_cas32((uint64_t)&g_14ab7f548, v1, v1 + 0x10000);
        v17 = v1 == v16;
        if (v1 != v16) {
            v1 = v17 ? v15 : (uint64_t)v16;
            continue;
        }
        v18 = ((uint32_t)*(uint64_u *)&g_14ab7f558 >> 7) & 0xffffff;
        if (v18 != 0) {
            v19 = *(uint64_u *)&g_14ab7f558;
            v20 = v18;
            for (;;) {
                if (__builtin_expect(!!(v19 < 4294967296), 0)) {
                    pause();
                    v19 = *(uint64_u *)&g_14ab7f558;
                } else {
                    v21 = atomic_cas64((uint64_t)&g_14ab7f558, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
                    v22 = v19 == v21;
                    v23 = v22 ? v19 : v21;
                    if (v19 == v23) goto L_b17;
                    v19 = v23;
                }
                if (v20 == 1) break;
                v20 = v20 - 1;
            }
        }
        v24 = *(uint64_u *)&g_14ab7f558;
        do {
            local_38 = v24;
            for (; v24 <= 4294967295; v24 = local_38) {
                if ((uint8_t)sub_140006180(&g_14ab7f558, 1, &local_38) != 0) goto L_b17;
            }
            v25 = atomic_cas64((uint64_t)&g_14ab7f558, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
            v26 = v24 == v25;
            v24 = v26 ? v24 : v25;
        } while (local_38 != (uint64_t)v24);
    L_b17:
        v1 = v15;
    }
}
