#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144209ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/task/ai_140f14bf0.h"
#include "americas/src/sub_story/game/audio/audio_144201890.h"
#include "americas/src/sub_story/game/renderer/renderer_144204540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_1465c0cf0::vf2(void *a2)
{
    struct class_1465c0cf0 *self = this;
    uint64_t v1, v2, v6;
    uint32_t v3, v4, v7, v9, v11;
    bool v5, v8, v13, v17;
    int64_t v10, v12, v14, v15, v16;
    uint64_t local_48;

    v1 = sub_1442065e0(a2);
    v2 = self->vt->vf5(self, a2);
    if ((uint8_t)v1 == 0 || (uint8_t)v2 == 0) {
        return v2;
    }
    v3 = self->f0x20_32;
    for (;;) {
        if ((v3 & 0x10000ff) == 0) {
            v4 = atomic_cas32((uint64_t)&self->f0x20_32, v3, v3 | 0x1000000);
            v5 = v3 == v4;
            if (v3 == v4) {
                self->sub_144209e10(a2);
                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 32)))));
            }
            v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
        } else {
            v6 = v3;
            v7 = atomic_cas32((uint64_t)&self->f0x20_32, v3, v3 + 0x10000);
            v8 = v3 == v7;
            if (__builtin_expect(!!(v3 != v7), 1)) {
                v3 = v8 ? v6 : (uint64_t)v7;
                continue;
            }
            v9 = ((uint32_t)self->f0x30_64 >> 7) & 0xffffff;
            if (v9 != 0) {
                v10 = self->f0x30_64;
                v11 = v9;
                for (;;) {
                    if (__builtin_expect(!!(v10 < 4294967296), 0)) {
                        pause();
                        v10 = self->f0x30_64;
                    } else {
                        v12 = atomic_cas64((uint64_t)&self->f0x30_64, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                        v13 = v10 == v12;
                        v14 = v13 ? v10 : v12;
                        if (v10 == v14) goto L_b19;
                        v10 = v14;
                    }
                    if (v11 == 1) break;
                    v11 = v11 - 1;
                }
            }
            v15 = self->f0x30_64;
            do {
                local_48 = v15;
                for (; v15 <= 4294967295; v15 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)self)) + 48, 1, &local_48) != 0) goto L_b19;
                }
                v16 = atomic_cas64((uint64_t)&self->f0x30_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                v17 = v15 == v16;
                v15 = v17 ? v15 : v16;
            } while (local_48 != (uint64_t)v15);
        L_b19:
            v3 = v6;
        }
    }
}

uint64_t class_1465c0cf0::vf3(void *a2)
{
    struct class_1465c0cf0 *self = this;
    uint64_t v1, v5;
    uint32_t v2, v3, v6, v8, v10;
    bool v4, v7, v12, v16;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_48;

    v1 = sub_1442065e0(a2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = self->f0x20_32;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&self->f0x20_32, v2, v2 | 0x1000000);
            v4 = v2 == v3;
            if (v2 == v3) {
                sub_144201890(((struct class_1465c0a50 *)(self)), a2);
                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 32)))));
            }
            v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
        } else {
            v5 = v2;
            v6 = atomic_cas32((uint64_t)&self->f0x20_32, v2, v2 + 0x10000);
            v7 = v2 == v6;
            if (__builtin_expect(!!(v2 != v6), 1)) {
                v2 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)self->f0x30_64 >> 7) & 0xffffff;
            if (v8 != 0) {
                v9 = self->f0x30_64;
                v10 = v8;
                for (;;) {
                    if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                        pause();
                        v9 = self->f0x30_64;
                    } else {
                        v11 = atomic_cas64((uint64_t)&self->f0x30_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v12 = v9 == v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b18;
                        v9 = v13;
                    }
                    if (v10 == 1) break;
                    v10 = v10 - 1;
                }
            }
            v14 = self->f0x30_64;
            do {
                local_48 = v14;
                for (; v14 <= 4294967295; v14 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)self)) + 48, 1, &local_48) != 0) goto L_b18;
                }
                v15 = atomic_cas64((uint64_t)&self->f0x30_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (local_48 != (uint64_t)v14);
        L_b18:
            v2 = v5;
        }
    }
}

struct class_1465b65c0 *class_1465b65c0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465b65c0_vtbl *)((void *)&g_1465c0cf0));
    this->f0xc_32 = 0;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_1465c0cf0 *class_1465c0cf0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465c0cf0_vtbl *)((void *)&g_1465c0cf0));
    this->f0xc_32 = 0;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void class_1465c0cf0::sub_144209e10(void *a2)
{
    void *v1, *v9;
    uint32_t v2, v6, v7;
    uint64_t v3, v4, v5, v8;

    v1 = (void *)this->f0x10_64;
    v2 = this->f0xc_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            if (*(uint64_u *)(((char *)(v1)) + v4) == (uint64_t)a2) {
                return;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    if (v2 != this->f0x8_32) {
        v5 = v2;
    } else {
        v6 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
        v7 = this->f0xc_32;
        if (v7 != 0) {
            memcpy(v1, ((void *)(this->f0x10_64)), (uint64_t)v7 << 3);
        }
        v8 = this->f0x10_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        this->f0x10_64 = (uint64_t)v1;
        this->f0x8_32 = v6;
        v5 = this->f0xc_32;
    }
    this->f0xc_32 = (uint32_t)v5 + 1;
    *(ptr_u *)(((char *)(v1)) + (v5 << 3)) = a2;
    v9 = (void *)this->f0x10_64;
    sub_144206930(v9, ((char *)(v9)) + ((uint64_t)this->f0xc_32 << 3)); return;
}
