#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145331270.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/audio/audio_1400f36f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/script/script_14021f5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/task/ai_1453317e0.h"

void sub_145331270(struct s_145331270_0 *a1, int32_t a2, struct s_145331270_2 *a3, uint32_t a4)
{
    uint64_t r12;
    uint64_t rbp;
    struct s_145331270_32 *v1;
    struct s_145331270_33 *v2;
    int16_t v3;
    void *v4, *v7, *v8;
    float v5, v13, v14, v15, v16, v17;
    uint32_t v6, v12;
    struct s_144e682e0_0 *v9, *v11;
    uint64_t v10;
    uint8_t local_9c[8];
    uint32_t local_94;
    uint8_t local_90[40];

    v1 = (struct s_145331270_32 *)sub_144e68150(a4);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_145331270_33 *)sub_144e4c850(a3->f0x58_32, a3->f0x84_8);
    v3 = *(uint16_u *)(*(uint64_u *)a3->f0xf8_64 + ((int64_t)a2 << 1));
    if (v3 == -1) {
        return;
    }
    if (*(uint32_u *)&g_146c31470 == (uint32_t)a2) {
        v4 = (void *)&g_146c31470;
    } else if (*(uint32_u *)&g_146c3147c == (uint32_t)a2) {
        v4 = (void *)&g_146c3147c;
    } else if (*(uint32_u *)&g_146c31488 == (uint32_t)a2) {
        v4 = (void *)&g_146c31488;
    } else if (*(uint32_u *)&g_146c31494 == (uint32_t)a2) {
        v4 = (void *)&g_146c31494;
    } else if (*(uint32_u *)&g_146c314a0 == (uint32_t)a2) {
        v4 = (void *)&g_146c314a0;
    } else if (*(uint32_u *)&g_146c314ac == (uint32_t)a2) {
        v4 = (void *)&g_146c314ac;
    } else if (*(uint32_u *)&g_146c314b8 == (uint32_t)a2) {
        v4 = (void *)&g_146c314b8;
    } else if (*(uint32_u *)&g_146c314c4 == (uint32_t)a2) {
        v4 = (void *)&g_146c314c4;
    } else if (*(uint32_u *)&g_146c314d0 == (uint32_t)a2) {
        v4 = (void *)&g_146c314d0;
    } else if (*(uint32_u *)&g_146c314dc == (uint32_t)a2) {
        v4 = (void *)&g_146c314dc;
    } else if (*(uint32_u *)&g_146c314e8 == (uint32_t)a2) {
        v4 = (void *)&g_146c314e8;
    } else if (*(uint32_u *)&g_146c314f4 == (uint32_t)a2) {
        v4 = (void *)&g_146c314f4;
    } else if (*(uint32_u *)&g_146c31500 == (uint32_t)a2) {
        v4 = (void *)&g_146c31500;
    } else if (*(uint32_u *)&g_146c3150c == (uint32_t)a2) {
        v4 = (void *)&g_146c3150c;
    } else if (*(uint32_u *)&g_146c31518 == (uint32_t)a2) {
        v4 = (void *)&g_146c31518;
    } else if (*(uint32_u *)&g_146c31524 == (uint32_t)a2) {
        v4 = (void *)&g_146c31524;
    } else if (*(uint32_u *)&g_146c31530 == (uint32_t)a2) {
        v4 = (void *)&g_146c31530;
    } else if (*(uint32_u *)&g_146c3153c == (uint32_t)a2) {
        v4 = (void *)&g_146c3153c;
    } else if (*(uint32_u *)&g_146c31548 == (uint32_t)a2) {
        v4 = (void *)&g_146c31548;
    } else if (*(uint32_u *)&g_146c31554 == (uint32_t)a2) {
        v4 = (void *)&g_146c31554;
    } else if (*(uint32_u *)&g_146c31560 == (uint32_t)a2) {
        v4 = (void *)&g_146c31560;
    } else if (*(uint32_u *)&g_146c3156c == (uint32_t)a2) {
        v4 = (void *)&g_146c3156c;
    } else if (*(uint32_u *)&g_146c31578 == (uint32_t)a2) {
        v4 = (void *)&g_146c31578;
    } else if (*(uint32_u *)&g_146c31584 == (uint32_t)a2) {
        v4 = (void *)&g_146c31584;
    } else if (*(uint32_u *)&g_146c31590 == (uint32_t)a2) {
        v4 = (void *)&g_146c31590;
    } else if (*(uint32_u *)&g_146c3159c == (uint32_t)a2) {
        v4 = (void *)&g_146c3159c;
    } else if (*(uint32_u *)&g_146c315a8 == (uint32_t)a2) {
        v4 = (void *)&g_146c315a8;
    } else {
        if (*(uint32_u *)&g_146c315b4 != (uint32_t)a2) goto L_b33;
        v4 = (void *)&g_146c315b4;
    }
    rbp = (rbp & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v4)) + 8);
    r12 = (r12 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v4)) + 10);
L_b33:
    local_94 = 0;
    sub_1405f0b70(((struct s_14002cb00_35 *)(*(uint64_u *)(v2->f0x18_64 + 24))), (uint32_t)v3, &local_94);
    v5 = a1->f0x0_f32;
    v6 = v1->f0x304_32;
    if (v6 != 0) {
        v7 = (void *)v1->f0x308_64;
        v8 = ((char *)(v7)) + ((uint64_t)v6 << 3);
        *(uint32_u *)&local_9c[4] = local_94;
        if ((((uint8_t)rbp | (uint8_t)r12) & 1) == 0) {
            do {
                v9 = ((struct class_1463e2310 *)(*(ptr_u *)v7));
                if (v9 == NULL) goto continue_b62;
                ((struct class_1463e2020 *)((struct class_1463e2020 *)local_90))->ctor_104();
                for (;;) {
                    if ((uint8_t)sub_144e682e0(v9, ((struct s_144e68240_1 *)(local_90))) == 0) break;
                    sub_1405f0b50(((void *)(*(uint64_u *)&local_90[32])), local_9c);
                    if (__builtin_expect(!!(*(uint32_u *)local_9c != 0), 0)) {
                        sub_1405f0b50(((void *)(*(uint64_u *)&local_90[32])), local_9c);
                        if (*(uint32_u *)local_9c != *(uint32_u *)&local_9c[4]) continue;
                    } else {
                        v10 = sub_1453317a0(((void *)(*(uint64_u *)&local_90[32])));
                        if ((uint32_t)(v10 - 2) > 1) {
                            if ((uint32_t)v10 != 0) {
                                if ((uint32_t)v10 != 1 || ((uint8_t)r12 & 1) == 0) continue;
                            } else if (((uint8_t)rbp & 1) == 0) continue;
                        }
                    }
                    sub_1405f0bc0(a1, ((struct class_1463e2020 *)(local_90)));
                }
            continue_b62:
                v7 = ((char *)(v7)) + 8;
            } while (v7 != v8);
        } else {
            do {
                v11 = ((struct class_1463e2310 *)(*(ptr_u *)v7));
                if (v11 == NULL) goto continue_b77;
                ((struct class_1463e2020 *)((struct class_1463e2020 *)local_90))->ctor_104();
                for (;;) {
                    if ((uint8_t)sub_144e682e0(v11, ((struct s_144e68240_1 *)(local_90))) == 0) break;
                    sub_1405f0b50(((void *)(*(uint64_u *)&local_90[32])), local_9c);
                    if (__builtin_expect(!!(*(uint32_u *)local_9c != 0), 0)) {
                        sub_1405f0b50(((void *)(*(uint64_u *)&local_90[32])), local_9c);
                        if (*(uint32_u *)local_9c != *(uint32_u *)&local_9c[4]) continue;
                    } else {
                        v12 = (uint32_t)sub_1453317a0(((void *)(*(uint64_u *)&local_90[32])));
                        if (v12 == 0) {
                            if (((uint8_t)rbp & 1) == 0) continue;
                        } else if (v12 != 3) {
                            if (v12 != 1 || ((uint8_t)r12 & 1) == 0) continue;
                        }
                    }
                    sub_1405f0bc0(a1, ((struct class_1463e2020 *)(local_90)));
                }
            continue_b77:
                v7 = ((char *)(v7)) + 8;
            } while (v7 != v8);
        }
    }
    v13 = a1->f0x4_f32;
    if (__builtin_expect(!!(!(v13 > 0.0f)), 0)) {
        v14 = a1->f0x0_f32;
    } else {
        v15 = v13 * a1->f0xc_f32;
        a1->f0x0_f32 = v15;
        v14 = v15;
    }
    v16 = a1->f0x8_f32;
    if (v16 != 0.0f) {
        v17 = f32_max_x86(0.0f, f32_fma(v16, a1->f0xc_f32, v14));
        a1->f0x0_f32 = v17;
        v14 = v17;
    }
    a1->f0x2c_f32 = v14 / v5;
    return;
}

struct class_1463e2020 *class_1463e2020::ctor_104()
{
    this->f0x8_64 = 0;
    this->f0x28_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x30_32 = 0xd56894a0;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 130;
    return this;
}

int32_t sub_1453317a0(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(((char *)(sub_1453317e0(a1))) + 20);
    return v1;
}
