#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141727220.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8350.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"
#include "americas/src/sub_story/game/renderer/renderer_14072e590.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#include "americas/src/sub_story/game/system/system_140b21bb0.h"
#include "americas/src/sub_story/game/system/system_140b25b20.h"
#include "americas/src/sub_story/game/camera/camera_140b2d0d0.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/audio/audio_141560b50.h"
#include "americas/src/sub_story/game/network/network_142154660.h"
#include "americas/src/sub_story/game/text/text_142bb5ca0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e80.h"
#include "americas/src/sub_story/game/task/ai_1452f95c0.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"
#include "americas/src/sub_story/game/peds/peds_145476200.h"

uint64_t sub_141727220(struct s_140b21df0_0 *a1, struct s_141727220_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_141727220_35 *v1;
    uint64_t local_28;

    local_28 = a3;
    if (__builtin_expect(!!((uint8_t)sub_140b21e50(22, ((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 1776) + 464) + 8)))) == 0), 0)) {
        sub_140b21df0(a1, 0, 20, 1);
        v1 = NULL;
    } else {
        v1 = (struct s_141727220_35 *)sub_1417279c0(a2);
        sub_140b21df0(a1, ((struct class_14639cab0 *)(v1)), 20, 1);
        if (__builtin_expect(!!(v1 != NULL), 1)) {
            sub_145476200(&g_14abbede0, a1, a2, &local_28, a4, 0);
            v1->f0x58_8 = v1->f0x58_8 & 0xfe;
            VCALL(v1, 28)(v1);
        }
    }
    return (uint64_t)v1;
}

int8_t class_146726fe0::vf28()
{
    struct s_1417272e0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v12;
    bool v6, v11;
    uint32_t v7;
    void *v9;
    struct class_146726e60 *v10, *v13;

    if (__builtin_expect(!!(this->f0x60_64 == 0), 0)) {
        this->f0x60_64 = ((uint64_t)(sub_1452f95c0(((struct s_1400cb560_0 *)(this->f0x40_64)))));
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbed78));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 != 0x1fffe) goto continue_141727314;
        this->f0x74_8 = this->f0x74_8 | 1;
        return 0;
    continue_141727314:
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            v10 = ((struct class_146726e60 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            v11 = v9 == NULL;
            if (v11 || v1->f0x18_64 == 0) {
                if (v11) {
                    this->f0x74_8 = this->f0x74_8 | 1;
                    return 0;
                }
            } else {
                sub_14004c030(v1, v10);
            }
            ((struct class_146726e60 *)(v10))->ctor(this->f0x60_64, this, this->f0x74_8 & 1);
            v12 = this->f0x40_64;
            *(uint64_u *)(((char *)((void *)v10)) + 64) = v12;
            ((struct class_1463fd650 *)((struct class_1463fd650 *)v10))->vf134(this->f0x68_32);
            sub_141727400(((struct s_14014e5e0_33 *)(v10)), this->f0x6c_32);
            sub_141727420(((struct s_141727420_0 *)(v10)), this->f0x70_32);
            v13 = (struct class_146726e60 *)this->f0x50_64;
            if (__builtin_expect(!!(v13 != NULL), 0)) {
                v13->vt->vf0_deleting_dtor(v13, 1,   &v12);
            }
            this->f0x50_64 = (uint64_t)v10;
            return 1;
        }
        v2 = v6 ? v2 : v5;
    }
}

void sub_141727400(struct s_141727400_0 *a1, float a2)
{
    a1->f0x1f4_32 = as_u32(a2);
    return;
}

void class_1463fd650::vf134(float a2)
{
    this->f0x1f0_32 = as_u32(a2);
    return;
}

void sub_141727420(struct s_141727420_0 *a1, uint32_t a2)
{
    a1->f0x20b_8 = a1->f0x204_32 != a2;
    a1->f0x204_32 = a2;
    return;
}

struct class_146726e60 *class_146726e60::ctor(uint64_t a2, struct class_146726fe0 *a3, uint8_t a4)
{
    struct class_1462e6510 *v1;
    float v2, v3;
    uint32_t v4;

    ((struct class_14633c410 *)((struct class_14633c410 *)this))->ctor(22, 0);
    this->vt = ((struct class_146726e60_vtbl *)((void *)&g_146726e60));
    this->f0x50_64 = a2;
    *(uint128_u *)(((char *)((void *)this)) + 88) = 0;
    this->f0x68_64 = (uint64_t)a3;
    ((struct class_14667a930 *)((struct class_14667a930 *)((uint64_t)this + 112)))->ctor_2();
    this->f0xb0_8 = 0;
    this->f0x150_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 496) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 504) = 0xbf800000bf800000;
    this->f0x200_64 = 0xe4df46d5bf800000;
    this->f0x208_16 = 256;
    this->f0x20b_16 = 1;
    v1 = (struct class_1462e6510 *)this->f0x50_64;
    if (v1 != NULL) {
        sub_141727580(this, ((struct class_146699e40 *)(class_1462e6510__vf21(v1))));
    }
    this->f0x88_32 = 0;
    this->f0x9c_64 = 0;
    this->f0xa4_8 = 0;
    v2 = *(float_u *)&g_14abbedd0;
    this->f0x90_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v2), insert128(0x3f800000, as_u32(f32_min_x86(1.0f / v2, 1000.0f)), 0, 32), 0x447a0000);
    v3 = *(float_u *)&g_14abbedd4;
    this->f0x94_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v3), insert128(0x3f800000, as_u32(f32_min_x86(1.0f / v3, 1000.0f)), 0, 32), 0x447a0000);
    this->f0x98_32 = 1;
    if (a4 != 0) {
        v4 = 0;
    } else {
        v4 = 0x3f800000;
    }
    this->f0x8c_32 = v4;
    return this;
}

int32_t sub_141727580(struct class_146726e60 *a1, struct s_140b21fa0_1 *a2)
{
    sub_140b21fa0(((struct class_146720e30 *)(a1)), a2);
    sub_1417276d0(a1);
    return sub_1417275b0(a1);
}

int32_t sub_1417275b0(struct class_146726e60 *a1)
{
    struct s_1453d8fb0_0 *v1;
    struct s_141727630_1 *v2;
    struct s_141727630_2 *v3;
    struct s_141727630_1 *v4;
    struct s_141727630_2 *v5;

    v1 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
    v2 = (struct s_141727630_1 *)sub_1453d8fb0(v1, 23);
    v3 = (struct s_141727630_2 *)sub_1453d8fb0(v1, 25);
    v4 = (struct s_141727630_1 *)sub_1453d8fb0(v1, 24);
    v5 = (struct s_141727630_2 *)sub_1453d8fb0(v1, 26);
    sub_141727630(((struct s_141727630_0 *)(((char *)((void *)a1)) + 176)), v2, v3);
    return sub_141727630(((struct s_141727630_0 *)(((char *)((void *)a1)) + 336)), v4, v5);
}

int32_t sub_141727630(struct s_141727630_0 *a1, struct s_141727630_1 *a2, struct s_141727630_2 *a3)
{
    uint64_t rax;
    uint8_t v1;
    int32_t v2, v4, v5, v6;
    uint32_t v3;

    v1 = a2->f0x12_8 & a3->f0x12_8;
    if ((v1 & 0x20) == 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    a1->f0x0_8 = 1;
    a1->f0x4_32 = a2->f0x18_32;
    *(uint64_u *)(((char *)((void *)a1)) + 48) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 56) = 0x3f80000000000000;
    a1->f0x8_32 = a2->f0x1c_32;
    *(uint64_u *)(((char *)((void *)a1)) + 64) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 72) = 0x3f80000000000000;
    a1->f0xc_32 = a2->f0x20_32;
    *(uint64_u *)(((char *)((void *)a1)) + 80) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 88) = 0x3f80000000000000;
    a1->f0x10_32 = a2->f0x24_32;
    *(uint64_u *)(((char *)((void *)a1)) + 96) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 104) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)a1)) + 128) = 0;
    a1->f0x14_32 = a2->f0x28_32;
    *(uint64_u *)(((char *)((void *)a1)) + 112) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 120) = 0x3f80000000000000;
    a1->f0x90_32 = 0;
    a1->f0x18_32 = 0xffffffff;
    v2 = a3->f0x1c_32;
    if (v2 < 0) {
        v3 = v2;
        a1->f0x0_8 = 0;
        return v3;
    }
    a1->f0x28_32 = v2;
    v4 = a3->f0x20_32;
    if (v4 < 0) {
        v3 = v4;
    } else {
        a1->f0x24_32 = v4;
        v5 = a3->f0x24_32;
        if (v5 < 0) {
            v3 = v5;
        } else {
            a1->f0x20_32 = v5;
            v6 = a3->f0x28_32;
            if (v6 >= 0) {
                a1->f0x1c_32 = v6;
                return v6;
            }
            v3 = v6;
        }
    }
    a1->f0x0_8 = 0;
    return v3;
}

void sub_1417276d0(struct class_146726e60 *a1)
{
    void *v1;
    struct s_144ee2e80_0 *v2;
    struct s_1417276d0_32 *v3;
    struct s_1417276d0_33 *v4;
    struct s_1417276d0_34 *v5;
    struct s_1417276d0_35 *v6;
    struct s_1417276d0_36 *v7;
    struct s_1417276d0_37 *v8;
    struct s_1417276d0_38 *v9;
    struct s_1417276d0_39 *v10;
    struct s_1417276d0_40 *v11;
    struct s_1417276d0_41 *v12;
    struct s_1417276d0_42 *v13;
    struct s_1417276d0_43 *v14;
    struct s_1417276d0_44 *v15;
    struct s_1417276d0_45 *v16;
    struct s_1417276d0_46 *v17;
    struct s_1417276d0_47 *v18;

    v1 = (void *)a1->f0x18_64;
    v2 = (struct s_144ee2e80_0 *)a1->f0x10_64;
    v3 = (struct s_1417276d0_32 *)sub_144ee2e80(v2, v1, 0);
    if (v3 != NULL) {
        v3->f0x78_32 = 0x3f7d70a4;
        v3->f0x58_64 = 0;
        v3->f0x68_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v4 = (struct s_1417276d0_33 *)sub_144ee2e80(v2, v1, 2);
    if (v4 != NULL) {
        v4->f0x78_8 = 8;
        v4->f0x58_64 = 0;
        v4->f0x68_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v5 = (struct s_1417276d0_34 *)sub_144ee2e80(v2, v1, 8);
    if (v5 != NULL) {
        v5->f0x78_32 = 0x3f7d70a4;
        v5->f0x58_64 = 0;
        v5->f0x68_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v6 = (struct s_1417276d0_35 *)sub_144ee2e80(v2, v1, 10);
    if (v6 != NULL) {
        v6->f0x78_8 = 8;
        v6->f0x58_64 = 0;
        v6->f0x68_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v7 = (struct s_1417276d0_36 *)sub_144ee2e80(v2, v1, 1);
    if (v7 != NULL) {
        v7->f0x78_32 = 0x3f7d70a4;
        v7->f0x58_64 = 0;
        v7->f0x68_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v8 = (struct s_1417276d0_37 *)sub_144ee2e80(v2, v1, 3);
    if (v8 != NULL) {
        v8->f0x78_8 = 8;
        v8->f0x58_64 = 0;
        v8->f0x68_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v9 = (struct s_1417276d0_38 *)sub_144ee2e80(v2, v1, 9);
    if (v9 != NULL) {
        v9->f0x78_32 = 0x3f7d70a4;
        v9->f0x58_64 = 0;
        v9->f0x68_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v10 = (struct s_1417276d0_39 *)sub_144ee2e80(v2, v1, 11);
    if (v10 != NULL) {
        v10->f0x78_8 = 8;
        v10->f0x58_64 = 0;
        v10->f0x68_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v11 = (struct s_1417276d0_40 *)sub_144ee2e80(v2, v1, 4);
    if (v11 != NULL) {
        v11->f0x78_32 = 0x3f7d70a4;
        v11->f0x58_64 = 0;
        v11->f0x68_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v12 = (struct s_1417276d0_41 *)sub_144ee2e80(v2, v1, 6);
    if (v12 != NULL) {
        v12->f0x78_8 = 8;
        v12->f0x58_64 = 0;
        v12->f0x68_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v13 = (struct s_1417276d0_42 *)sub_144ee2e80(v2, v1, 12);
    if (v13 != NULL) {
        v13->f0x78_32 = 0x3f7d70a4;
        v13->f0x58_64 = 0;
        v13->f0x68_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v14 = (struct s_1417276d0_43 *)sub_144ee2e80(v2, v1, 14);
    if (v14 != NULL) {
        v14->f0x78_8 = 8;
        v14->f0x58_64 = 0;
        v14->f0x68_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v15 = (struct s_1417276d0_44 *)sub_144ee2e80(v2, v1, 5);
    if (v15 != NULL) {
        v15->f0x78_32 = 0x3f7d70a4;
        v15->f0x58_64 = 0;
        v15->f0x68_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v16 = (struct s_1417276d0_45 *)sub_144ee2e80(v2, v1, 7);
    if (v16 != NULL) {
        v16->f0x78_8 = 8;
        v16->f0x58_64 = 0;
        v16->f0x68_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v17 = (struct s_1417276d0_46 *)sub_144ee2e80(v2, v1, 13);
    if (v17 != NULL) {
        v17->f0x78_32 = 0x3f7d70a4;
        v17->f0x58_64 = 0;
        v17->f0x68_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v18 = (struct s_1417276d0_47 *)sub_144ee2e80(v2, v1, 15);
    if (v18 != NULL) {
        v18->f0x78_8 = 8;
        v18->f0x58_64 = 0;
        v18->f0x68_32 = 0;
    }
    return;
}

void *sub_1417279c0(struct s_1417279c0_0 *a1)
{
    void *v1, *v5, *v13, *v23, *v24;
    uint64_t v2, v4, v14, v16, v17, v18, v19, v22;
    bool v3, v20, v25;
    uint8_t v6, v7, v8, v9, v10, v11, v12;
    struct s_1417279c0_35 *v15;
    uint32_t v21;

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 1776) + 464) + 8);
    v2 = sub_142bb5ca0(v1);
    v3 = v2 != a1->f0x0_64;
    v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbf378 << 1) * 3;
    v5 = ((char *)(v1)) + v4;
    v6 = *(uint8_t *)(((char *)(v5)) + 24);
    if (v6 != 30) {
        v7 = v6;
    } else {
        v8 = *(uint8_t *)(((char *)(v5)) + 25);
        if (v8 != 30) {
            v7 = v8;
        } else {
            v9 = *(uint8_t *)(((char *)(v5)) + 26);
            if (v9 != 30) {
                v7 = v9;
            } else {
                v10 = *(uint8_t *)(((char *)(v5)) + 27);
                if (v10 != 30) {
                    v7 = v10;
                } else {
                    v11 = *(uint8_t *)(((char *)(v5)) + 28);
                    if (v11 != 30) {
                        v7 = v11;
                    } else {
                        v12 = *(uint8_t *)(((char *)(v5)) + 29);
                        if (v12 == 30) {
                            return NULL;
                        }
                        v7 = v12;
                    }
                }
            }
        }
    }
    v13 = *(ptr_u *)(((char *)(v1)) + ((uint64_t)v7 << 3) + 160);
    if (v13 == NULL) {
        return NULL;
    }
    v14 = (uint64_t)v3 * 3;
    v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbedd8));
    v16 = v15->f0x20_64;
    for (;;) {
        if ((uint32_t)v16 == 0x1fffe) {
            return NULL;
        }
        v17 = (uint64_t)(uint32_t)v16 << 2;
        v18 = (*(uint32_u *)(v15->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000);
        v19 = atomic_cas64((uint64_t)&v15->f0x20_64, v16, v18);
        v20 = v16 == v19;
        if (v16 != v19) {
            v16 = v20 ? v16 : v19;
        } else {
            break;
        }
    }
    v21 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
    v22 = v15->f0x28_64 + v17;
    *(uint32_u *)v22 = *(uint32_u *)v22 | v15->f0x30_32;
    v23 = (void *)v15->f0x0_64;
    v24 = ((char *)(v23)) + v15->f0x8_32 * (uint32_t)v16;
    v25 = v23 == NULL;
    if (v25 || v15->f0x18_64 == 0) {
        if (v25) {
            return NULL;
        }
    } else {
        sub_14004c030(v15, v24);
    }
    ((struct class_146726fe0 *)((struct class_146726fe0 *)v24))->ctor();
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 8))(v13, v24, v14)   == 0) {
        VCALL(v24, 0)(v24, 1);
        return NULL;
    }
    *(uint64_u *)(((char *)(v24)) + 56) = a1->f0x8_64;
    return v24;
}
