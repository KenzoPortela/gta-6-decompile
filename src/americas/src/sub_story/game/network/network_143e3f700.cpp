#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e3f700.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140274950.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ca0b0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422210c0.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/network/network_143e21f50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145728270.h"
#include "americas/src/sub_story/game/network/network_145dc0d50.h"
#include "americas/src/sub_story/game/network/network_145efe9d0.h"
#include "americas/src/sub_story/game/network/network_145efea70.h"

uint64_t class_14655a710::ctor()
{
    void *v1;
    uint32_t v2, v3, v4;

    this->vt = ((struct class_14655a710_vtbl *)((void *)&g_14655a710));
    v1 = (void *)this->f0xd0_64;
    v2 = this->f0xcc_32;
    if (v2 != 0) {
        v3 = v2;
        do {
            if ((~*(uint32_u *)v1 & 0x3fffff) != 0) {
                *(uint32_u *)v1 = 0x3fffff;
                v4 = this->f0xcc_32 - 1;
                this->f0xcc_32 = v4;
                v3 = v4;
            }
            v1 = ((char *)(v1)) + 16;
        } while (v3 != 0);
        v1 = (void *)this->f0xd0_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0xc8_32 = 0;
    this->f0xd0_64 = 0;
    return ((struct class_14655a830 *)((struct class_14655a830 *)this))->dtor();
}

uint64_t class_14655a830::dtor()
{
    this->vt = ((struct class_14655a830_vtbl *)((void *)&g_14655a830));
    sub_142221110(((struct s_1417c8b30_0 *)(((char *)((void *)this)) + 128)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 112)));
    sub_1421b9400(((struct class_146628a10 *)(((char *)((void *)this)) + 56)));
    this->vt = ((struct class_14655a830_vtbl *)((void *)&g_14658fe50));
    return sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)));
}

struct class_14655a710 *class_14655a710::deleting_dtor(uint32_t a2)
{
    void *v1;
    uint32_t v2, v3, v4;

    this->vt = ((struct class_14655a710_vtbl *)((void *)&g_14655a710));
    v1 = (void *)this->f0xd0_64;
    v2 = this->f0xcc_32;
    if (v2 != 0) {
        v3 = v2;
        do {
            if ((~*(uint32_u *)v1 & 0x3fffff) != 0) {
                *(uint32_u *)v1 = 0x3fffff;
                v4 = this->f0xcc_32 - 1;
                this->f0xcc_32 = v4;
                v3 = v4;
            }
            v1 = ((char *)(v1)) + 16;
        } while (v3 != 0);
        v1 = (void *)this->f0xd0_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0xc8_32 = 0;
    this->f0xd0_64 = 0;
    ((struct class_14655a830 *)((struct class_14655a830 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 216);
    }
    return this;
}

uint64_t class_14655a710::vf3(uint64_t a2, void *a3)
{
    struct class_14655a710 *self = this;
    struct s_143e3f880_32 *v1;
    uint64_t v2, v6;
    uint32_t v3, v4, v7, v9, v11;
    bool v5, v8, v13, v17;
    uint64_t v10, v12, v14, v15, v16;
    uint32_t local_5c;
    uint8_t local_58[17];

    local_5c = a2;
    v1 = ((struct s_140274950_32 *)(*(ptr_u *)a3));
    v2 = self->vt->vf34(self, a2, v1->f0x8_64, v1->f0x20_64);
    v3 = self->f0xb0_32;
    for (;;) {
        if (__builtin_expect(!!((v3 & 0x10000ff) == 0), 1)) {
            v4 = atomic_cas32((uint64_t)&self->f0xb0_32, v3, v3 | 0x1000000);
            v5 = v3 == v4;
            if (v3 != v4) {
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                continue;
            }
            sub_145dc0d50(((struct s_1423cba60_33 *)(((char *)((void *)self)) + 200)), ((struct s_1400155c0_1 *)(local_58)), &local_5c);
            if (*(uint8_t *)&local_58[16] == 1) {
                *(uint64_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v2;
            }
            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 176)))));
        }
        v6 = v3;
        v7 = atomic_cas32((uint64_t)&self->f0xb0_32, v3, v3 + 0x10000);
        v8 = v3 == v7;
        if (v3 != v7) {
            v3 = v8 ? v6 : (uint64_t)v7;
            continue;
        }
        v9 = ((uint32_t)self->f0xc0_64 >> 7) & 0xffffff;
        v10 = self->f0xc0_64;
        v11 = v9;
        while (v11 != 0) {
            if (__builtin_expect(!!(v10 < 4294967296), 0)) {
                pause();
                v10 = self->f0xc0_64;
            } else {
                v12 = atomic_cas64((uint64_t)&self->f0xc0_64, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                v13 = v10 == v12;
                v14 = v13 ? v10 : v12;
                if (v10 == v14) goto L_b16;
                v10 = v14;
            }
            v11 = v11 - 1;
        }
        v15 = self->f0xc0_64;
        do {
            *(uint64_u *)local_58 = v15;
            for (; v15 <= 4294967295; v15 = *(uint64_u *)local_58) {
                if ((uint8_t)sub_140006180(((char *)((void *)self)) + 192, 1, local_58) != 0) goto L_b16;
            }
            v16 = atomic_cas64((uint64_t)&self->f0xc0_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
            v17 = v15 == v16;
            v15 = v17 ? v15 : v16;
        } while (*(uint64_u *)local_58 != (uint64_t)v15);
    L_b16:
        v3 = v6;
    }
}

uint64_t class_14655a710::vf6(uint32_t a2)
{
    struct class_14655a710 *self = this;
    uint32_t v1, v2, v4, v7, v11, v13, v15, v17;
    bool v3, v8, v14, v19, v23;
    void *v5, *v9;
    uint64_t v6, v10, v12;
    uint64_t v16, v18, v20, v21, v22;
    uint8_t local_50[16];

    *(uint64_u *)&local_50[8] = ((uint64_u)(sub_145728270(((struct class_14655a830 *)(self)), a2)));
    v1 = self->f0xb0_32;
    for (;;) {
        if (__builtin_expect(!!((v1 & 0x10000ff) == 0), 1)) {
            v2 = atomic_cas32((uint64_t)&self->f0xb0_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v5 = (void *)self->f0xd0_64;
            v4 = self->f0xc8_32;
            v6 = ((uint64_t)(sub_145efe9d0(v4, v5, a2)));
            if (__builtin_expect(!!(v6 != 0), 0)) {
                v7 = (v6 - (uint64_t)v5) >> 4;
                for (;;) {
                    v8 = v4 == v7;
                    if (v8) break;
                    v9 = ((char *)(v5)) + ((uint64_t)v7 << 4);
                    if ((~*(uint32_u *)v9 & 0x3fffff) == 0) goto continue_143e3fb4b;
                    *(uint64_u *)*(uint64_u *)&local_50[8] = *(uint64_u *)(((char *)(v9)) + 8);
                    if (v8) {
                        v10 = v4;
                        sub_145efea70(((struct s_1423cba60_33 *)(((char *)((void *)self)) + 200)), ((char *)(v5)) + ((uint64_t)(uint32_t)v10 << 4));
                        return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 176)))));
                    }
                    for (;;) {
                        v10 = v7;
                        if ((~*(uint32_u *)(((char *)(v5)) + (v10 << 4)) & 0x3fffff) != 0) break;
                        v11 = v7 + 1;
                        if (v4 == v11) {
                            v10 = v4;
                            sub_145efea70(((struct s_1423cba60_33 *)(((char *)((void *)self)) + 200)), ((char *)(v5)) + ((uint64_t)(uint32_t)v10 << 4));
                            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 176)))));
                        }
                        v7 = v11;
                    }
                    sub_145efea70(((struct s_1423cba60_33 *)(((char *)((void *)self)) + 200)), ((char *)(v5)) + ((uint64_t)(uint32_t)v10 << 4));
                    return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 176)))));
                continue_143e3fb4b:
                    v7 = v7 + 1;
                }
            }
            *(uint64_u *)*(uint64_u *)&local_50[8] = *(uint64_u *)(((char *)(v5)) + ((uint64_t)v4 << 4) + 8);
            v10 = v4;
            sub_145efea70(((struct s_1423cba60_33 *)(((char *)((void *)self)) + 200)), ((char *)(v5)) + ((uint64_t)(uint32_t)v10 << 4));
            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 176)))));
        }
        v12 = v1;
        v13 = atomic_cas32((uint64_t)&self->f0xb0_32, v1, v1 + 0x10000);
        v14 = v1 == v13;
        if (v1 != v13) {
            v1 = v14 ? v12 : (uint64_t)v13;
            continue;
        }
        v15 = ((uint32_t)self->f0xc0_64 >> 7) & 0xffffff;
        v16 = self->f0xc0_64;
        v17 = v15;
        while (v17 != 0) {
            if (__builtin_expect(!!(v16 < 4294967296), 0)) {
                pause();
                v16 = self->f0xc0_64;
            } else {
                v18 = atomic_cas64((uint64_t)&self->f0xc0_64, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                v19 = v16 == v18;
                v20 = v19 ? v16 : v18;
                if (v16 == v20) goto L_b16;
                v16 = v20;
            }
            v17 = v17 - 1;
        }
        v21 = self->f0xc0_64;
        do {
            *(uint64_u *)local_50 = v21;
            for (; v21 <= 4294967295; v21 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(((char *)((void *)self)) + 192, 1, local_50) != 0) goto L_b16;
            }
            v22 = atomic_cas64((uint64_t)&self->f0xc0_64, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
            v23 = v21 == v22;
            v21 = v23 ? v21 : v22;
        } while (*(uint64_u *)local_50 != (uint64_t)v21);
    L_b16:
        v1 = v12;
    }
}

struct class_14655a710 *sub_143e3fb90(struct class_14655a710 *a1, uint32_t a2)
{
    ((struct class_14655a710 *)(a1))->ctor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 216);
    }
    return a1;
}
