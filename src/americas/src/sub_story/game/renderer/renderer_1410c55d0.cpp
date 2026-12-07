#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c55d0.h"
#include "americas/src/sub_story/game/peds/peds_140392950.h"
#include "americas/src/sub_story/game/peds/peds_1403929d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c9910.h"
#include "americas/src/sub_story/game/audio/audio_1407e9180.h"
#include "americas/src/sub_story/game/control/control_1409d25f0.h"
#include "americas/src/sub_story/game/audio/audio_140d29dd0.h"
#include "americas/src/sub_story/game/audio/audio_140d2a5d0.h"
#include "americas/src/sub_story/game/audio/audio_140d2abc0.h"
#include "americas/src/sub_story/game/audio/audio_140d2ac60.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2b330.h"
#include "americas/src/sub_story/game/audio/audio_140d2b3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c5980.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c5a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffdb10.h"

int32_t class_1466266f0::vf30()
{
    struct s_1410c55d0_32 *v1;
    struct s_1410c55d0_33 *v2, *v5, *v6, *v8, *v18;
    struct s_1410c55d0_34 *v3, *v7, *v17;
    uint32_t v4, v9, v19;
    uint64_t v10;
    uint128_t v11, v14;
    double v12;
    void *v13, *v16;
    struct s_144dd3390_0 *v15;
    uint8_t local_108[16];
    uint8_t local_f8[112];

    v1 = (struct s_1410c55d0_32 *)this->f0x8_64;
    v2 = (struct s_1410c55d0_33 *)this->f0x4b8_64;
    if (v2 != NULL) {
        sub_140d2a200(v2);
    }
    v3 = (struct s_1410c55d0_34 *)this->f0x4c0_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = (uint32_t)sub_140d2a200(v3);
        if (v4 != 5) {
            if ((v4 & 0xfffffffe) == 6) {
                v5 = (struct s_1410c55d0_33 *)this->f0x4b8_64;
                if (v5 != NULL) {
                    sub_140d2acc0(v5);
                    v6 = (struct s_1410c55d0_33 *)this->f0x4b8_64;
                    if (v6 != NULL) {
                        VCALL(v6, 0)(v6, 1);
                    }
                }
                this->f0x4b8_64 = this->f0x4c0_64;
                this->f0x4c0_64 = 0;
                sub_1410c5950(this);
            }
        } else if (this->f0x4b8_64 != 0) {
            v7 = (struct s_1410c55d0_34 *)this->f0x4c0_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 13))(v7)   != 0) {
                sub_1410c5a00(((struct class_1466264d0 *)(this->f0x4b8_64)), *(uint64_u *)(this->f0x4c0_64 + 1128));
            }
        }
    }
    v8 = (struct s_1410c55d0_33 *)this->f0x4b8_64;
    if (__builtin_expect(!!(this->f0x4c0_64 == 0 && v8 != NULL), 1)) {
        v9 = this->f0x4c8_32;
        v10 = sub_1410c5890(((struct s_1410c55d0_32 *)(this->f0x8_64)), v9);
        v11 = sub_1410c58b0(this, v9);
        if (__builtin_expect(!!((uint32_t)v10 < v1->f0x88_32), 0)) {
            if (as_f64((uint64_t)v11) >= 0.0) {
                v12 = as_f64((uint64_t)v11) + *(double_u *)(this->f0x4b8_64 + 1128);
                if (this->f0x481_8 == 1) {
                    if (!(this->f0x478_f64 > v12)) goto L_b7;
                }
                if (this->f0x480_8 == 1) {
                    if (!(this->f0x470_f64 > v12)) goto L_b7;
                }
                v13 = (void *)this->f0x10_64;
                v14 = VCALL(v13, 39)(v13, 0.0);
                if (*(double_u *)&g_149e25d98 > v12 - as_f64((uint64_t)v14)) {
                    *(uint128_t *)local_108 = 0;
                    v15 = (struct s_144dd3390_0 *)sub_144ddb100(2);
                    sub_144ffdf80(v15, *(uint32_u *)(((char *)((void *)v1)) + (uint64_t)(uint32_t)v10 * 12 + 140), ((struct s_1412df150_1 *)(local_108)));
                    v16 = *(ptr_u *)local_108;
                    if (v16 != NULL) {
                        sub_140d2abc0(((struct s_140d2abc0_0 *)(local_f8)));
                        *(uint64_u *)local_f8 = (uint8_t)sub_144dd33e0(v16, ((struct s_144dd3390_0 *)(*(uint64_u *)&local_108[8])), 96, 2) != 0 ? (uint64_t)v16 : 0;
                        *(double_u *)&local_f8[40] = f64_max_x86(0.0, as_f64((uint64_t)sub_1410c58b0(this, (uint32_t)v10)));
                        *(double_u *)&local_f8[104] = v12;
                        v17 = (struct s_1410c55d0_34 *)((struct class_1466261a0 *)(this))->sub_140d2ac60(((struct s_140d2ac60_1 *)(local_f8)));
                        this->f0x4c0_64 = (uint64_t)v17;
                        if (v17 == NULL) {
                            sub_1410c5950(this);
                        } else {
                            sub_140d2b3a0(v17, ((struct s_1400668b0_32 *)(local_f8)));
                        }
                    }
                }
            }
        } else if (as_f64((uint64_t)v11) >= 0.0) {
            v18 = (struct s_1410c55d0_33 *)this->f0x4b8_64;
            sub_1410c5a00(v18, insert128(v11, as_u64(as_f64((uint64_t)v11) + v18->f0x468_f64), 0, 64));
        }
    L_b7:
        v8 = (struct s_1410c55d0_33 *)this->f0x4b8_64;
    }
    if (__builtin_expect(!!((v8 == NULL || v8->f0x458_32 == 7) && this->f0x4c0_64 == 0), 1)) {
        v19 = 1;
    } else {
        v19 = 0;
    }
    return v19;
}

int32_t sub_1410c5890(struct s_1410c5890_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;

    v1 = a2 + 1;
    if (__builtin_expect(!!(a1->f0x85_8 != 0), 0)) {
        v2 = v1 % a1->f0x88_32;
    } else {
        v2 = v1;
    }
    return v2;
}

double sub_1410c58b0(struct class_1466266f0 *a1, uint32_t a2)
{
    struct s_1410c58b0_32 *v1;
    void *v2;
    int32_t v3;
    float v4;
    uint64_t v5;

    v1 = (struct s_1410c58b0_32 *)a1->f0x8_64;
    if (v1->f0x88_32 <= a2) {
        return -1.0;
    }
    v2 = ((char *)((void *)v1)) + (uint64_t)a2 * 12;
    v3 = *(uint32_u *)(((char *)(v2)) + 144);
    if (v3 > -1) {
        return sub_140d2a5d0(((struct class_1466264d0 *)(a1)), (uint32_t)v3);
    }
    v4 = *(float_u *)(((char *)(v2)) + 148);
    if (__builtin_expect(!!(v4 >= 0.0f), 0)) {
        v5 = as_u64((double)v4);
    } else {
        v5 = 0xbff0000000000000;
    }
    return as_f64(v5);
}

int8_t class_1466263c0::vf13()
{
    struct s_1410c5900_32 *v1;

    v1 = (struct s_1410c5900_32 *)this->f0x4b8_64;
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x630_8;
}

struct class_1466263c0 *class_1466263c0::deleting_dtor(uint32_t a2)
{
    ((struct class_1466261a0 *)((struct class_1466261a0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

void sub_1410c5950(struct class_1466266f0 *a1)
{
    a1->f0x4c8_32 = (uint32_t)sub_1410c5890(((struct s_1410c55d0_32 *)(a1->f0x8_64)), a1->f0x4c8_32);
    return;
}
