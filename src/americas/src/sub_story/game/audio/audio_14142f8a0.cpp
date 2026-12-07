#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14142f8a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_1406602a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408a7b80.h"
#include "americas/src/sub_story/game/task/ai_140ef3bf0.h"
#include "americas/src/sub_story/game/audio/audio_1411a5670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_14142f8a0(struct s_14142f8a0_0 *a1, struct s_14142f8a0_1 *a2, struct s_14142f8a0_2 *a3)
{
    int32_t v1, v6, v10, v17, v29, v30;
    uint64_t v2, v4, v5, v8, v11, v13, v14, v15, v19, v20, v21, v26, v28, v31;
    int32_t v3;
    void *v7, *v9, *v16, *v18, *v22, *v23;
    struct s_14142f8a0_32 *v12;
    v256_t v24, v25;
    struct class_146535150 *v27;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x14_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = v1;
    } else {
        v3 = a3->f0xb22c_32;
        v4 = 0;
        v5 = 0;
        v2 = v1;
        while (v3 < (int32_t)a3->f0xb228_32 && a2->f0xa928_32 != a2->f0xa92c_32) {
            v6 = a1->f0x4_32;
            v7 = (void *)a1->f0x8_64;
            v8 = a1->f0x18_64;
            a1->f0x4_32 = v6 + 1;
            v9 = ((char *)(v7)) + (uint64_t)v6 * 160;
            if (v7 != NULL) {
                ((struct class_146535160 *)((struct class_146535160 *)v9))->ctor(((struct s_14003eee0_32 *)(v8 + v4)));
            }
            v5 = v5 + 1;
            sub_1411a57f0(((struct s_1411a57f0_0 *)(v9)), 0, a2, ((struct s_1411a57f0_3 *)(a3)));
            v10 = a3->f0xb22c_32 + 1;
            a3->f0xb22c_32 = v10;
            v2 = a1->f0x14_32;
            if (v5 >= v2) break;
            v3 = v10;
            v4 = v4 + 128;
        }
        v11 = v5 & 0xffffffff;
        if (__builtin_expect(!!(v11 != 0), 0)) {
            v12 = (struct s_14142f8a0_32 *)a1->f0x18_64;
            local_48 = (uint64_t)a2;
            v13 = (uint32_t)v2;
            local_50 = (uint64_t)a1;
            if ((uint32_t)v5 != (uint32_t)v2) {
                v14 = v5 << 7;
                v15 = v13 << 7;
                do {
                    if (v14 == 0) goto continue_b16;
                    v12->f0x14_32 = 0;
                    v16 = ((char *)((void *)v12)) + v14;
                    v17 = *(uint32_u *)(((char *)(v16)) + 20);
                    if (v17 == 0) goto continue_b16;
                    v18 = *(ptr_u *)(((char *)(v16)) + 24);
                    v19 = (uint64_t)v17 << 3;
                    if (__builtin_expect(!!(v12->f0x10_32 < v17), 0)) {
                        v20 = v12->f0x18_64;
                        if (__builtin_expect(!!(v20 != 0), 0)) {
                            sub_144d9c130(v20);
                        }
                        v12->f0x18_64 = 0;
                        v12->f0x10_32 = 0;
                        v21 = sub_144d9c140(8, v19);
                        v12->f0x18_64 = v21;
                        if (v21 == 0) {
                            __trap("bp");
                        }
                        v12->f0x10_32 = v17;
                    }
                    v22 = (void *)v12->f0x18_64;
                    if (v17 != 1) {
                        if (v17 != 2) {
                            memcpy(v22, v18, v19);
                        } else {
                            *(uint128_u *)v22 = *(uint128_u *)v18;
                        }
                    } else {
                        *(uint64_u *)v22 = *(uint64_u *)v18;
                    }
                    v12->f0x14_32 = v17;
                continue_b16:
                    v23 = ((char *)((void *)v12)) + v14;
                    v24 = *(v256_u *)(((char *)(v23)) + 32);
                    v25 = *(v256_u *)(((char *)(v23)) + 64);
                    v15 = v15 - 128;
                    *(v256_u *)(((char *)((void *)v12)) + 96) = *(v256_u *)(((char *)(v23)) + 96);
                    *(v256_u *)(((char *)((void *)v12)) + 64) = v25;
                    *(v256_u *)(((char *)((void *)v12)) + 32) = v24;
                    v12 = ((struct s_1400277e0_0 *)(((char *)((void *)v12)) + 128));
                } while (v14 != v15);
                v13 = a1->f0x14_32;
                v12 = (struct s_14142f8a0_32 *)a1->f0x18_64;
            }
            v26 = (v13 << 7) + (uint64_t)v12;
            v27 = (struct class_146535150 *)(v26 - (v11 << 7));
            do {
                v27->vt = ((struct class_146535150_vtbl *)((void *)&g_146535150));
                v27->f0x14_32 = 0;
                v28 = v27->f0x18_64;
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
                v27->f0x10_32 = 0;
                v27->f0x18_64 = 0;
                v27 = ((struct class_146535150 *)(((char *)((void *)v27)) + 128));
            } while ((uint64_t)v27 != v26);
            v29 = a1->f0x14_32 - (uint32_t)v5;
            a1->f0x14_32 = v29;
            v2 = v29;
        }
        if (__builtin_expect(!!((uint32_t)v2 != 0), 1)) {
            v30 = a2->f0xa928_32;
            return v30 == a2->f0xa92c_32;
        }
    }
    v31 = a1->f0x18_64;
    if (v31 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v31,   &v2);
    }
    a1->f0x18_64 = 0;
    a1->f0x10_32 = 0;
    return 1;
}

struct class_146535160 *class_146535160::ctor(struct s_14003eee0_32 *a2)
{
    struct class_146535160 *self = this;
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;
    v256_t v5, v6;

    self->vt = ((struct class_146535160_vtbl *)((void *)&g_146535150));
    *(uint128_t *)&self->f0x10_32 = 0;
    v1 = a2->f0x14_32;
    if (v1 != 0) {
        v3 = (uint64_t)v1 << 3;
        v2 = (void *)a2->f0x18_64;
        v4 = (void *)sub_144d9c140(8, v3);
        self->f0x18_64 = (uint64_t)v4;
        if (__builtin_expect(!!(v4 == NULL), 1)) {
            __trap("bp");
        }
        self->f0x10_32 = v1;
        if (__builtin_expect(!!(v1 != 1), 0)) {
            memcpy(v4, v2, v3);
        } else {
            *(uint64_u *)v4 = *(uint64_u *)v2;
        }
        self->f0x14_32 = v1;
    }
    v5 = *(v256_u *)(((char *)((void *)a2)) + 32);
    v6 = *(v256_u *)(((char *)((void *)a2)) + 64);
    *(v256_u *)(((char *)((void *)self)) + 96) = *(v256_u *)(((char *)((void *)a2)) + 96);
    *(v256_u *)(((char *)((void *)self)) + 64) = v6;
    *(v256_u *)(((char *)((void *)self)) + 32) = v5;
    self->vt = ((struct class_146535160_vtbl *)((void *)&g_146535160));
    *(uint128_t *)(((char *)((void *)self)) + 128) = 0;
    self->f0x90_16 = (uint16_t)sub_14142fc60();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        self->f0x94_64 = 0;
    }
    return self;
}

int32_t sub_14142fc60(void)
{
    uint16_t v1;
    uint32_t v2;

    v1 = *(uint16_u *)&g_14929bbe0;
    v2 = (uint32_t)(uint16_t)(v1 - (v1 < 0xfffe)) + 2;
    *(uint16_u *)&g_14929bbe0 = v2;
    return v2;
}
