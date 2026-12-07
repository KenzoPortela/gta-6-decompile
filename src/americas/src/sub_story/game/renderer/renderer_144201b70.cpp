#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144201b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_14014b7c0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/network/network_1407a39b0.h"
#include "americas/src/sub_story/game/peds/peds_1408de4b0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/task/ai_1412fdfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141bfd190.h"
#include "americas/src/sub_story/game/network/network_1441fa9c0.h"
#include "americas/src/sub_story/game/scene/scene_144a25fb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_14526a080.h"
#include "americas/src/sub_story/game/scene/scene_1452a1570.h"
#include "americas/src/sub_story/game/renderer/renderer_145770e60.h"
#include "americas/src/sub_story/game/network/network_14589d8a0.h"
#include "americas/src/sub_story/game/scene/scene_145bd4ea0.h"

void *class_1465b66c0::vf7(void *a2)
{
    void *v1;

    v1 = *(ptr_u *)(((char *)((void *)this)) + ((uint64_t)(uint8_t)sub_140006170(this->f0x34_32) << 3) + 16);
    *(uint128_t *)a2 = *(uint128_t *)v1;
    return v1;
}

struct class_1465c27f0 *class_1465c27f0::deleting_dtor(uint32_t a2)
{
    ((struct class_1465bd530 *)((struct class_1465bd530 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

uint64_t class_1465c0ba0::vf1(struct s_144203e50_1 *a2, uint64_t a3)
{
    struct class_1465c0ba0 *self = this;
    uint64_t v1, v2, v6;
    uint32_t v3, v4, v7, v9, v11;
    bool v5, v8, v13, v17;
    int64_t v10, v12, v14, v15, v16;
    uint8_t local_50[16];

    v1 = sub_144203b00(a2);
    v2 = self->vt->vf5(self, a2);
    if ((uint8_t)v1 == 0 || (uint8_t)v2 == 0) {
        return v2;
    }
    *(uint64_u *)&local_50[8] = a3;
    v3 = self->f0x20_32;
    for (;;) {
        if (__builtin_expect(!!((v3 & 0x10000ff) == 0), 0)) {
            v4 = atomic_cas32((uint64_t)&self->f0x20_32, v3, v3 | 0x1000000);
            v5 = v3 == v4;
            if (v3 == v4) {
                self->sub_144203d70(a2, *(uint64_u *)&local_50[8]);
                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 32)))));
            }
            v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
        } else {
            v6 = v3;
            v7 = atomic_cas32((uint64_t)&self->f0x20_32, v3, v3 + 0x10000);
            v8 = v3 == v7;
            if (v3 != v7) {
                v3 = v8 ? v6 : (uint64_t)v7;
                continue;
            }
            v9 = ((uint32_t)self->f0x30_64 >> 7) & 0xffffff;
            v10 = self->f0x30_64;
            v11 = v9;
            while (v11 != 0) {
                if (__builtin_expect(!!(v10 < 4294967296), 0)) {
                    pause();
                    v10 = self->f0x30_64;
                } else {
                    v12 = atomic_cas64((uint64_t)&self->f0x30_64, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                    v13 = v10 == v12;
                    v14 = v13 ? v10 : v12;
                    if (v10 == v14) goto L_b18;
                    v10 = v14;
                }
                v11 = v11 - 1;
            }
            v15 = self->f0x30_64;
            do {
                *(uint64_u *)local_50 = v15;
                for (; v15 <= 4294967295; v15 = *(uint64_u *)local_50) {
                    if ((uint8_t)sub_140006180(((char *)((void *)self)) + 48, 1, local_50) != 0) goto L_b18;
                }
                v16 = atomic_cas64((uint64_t)&self->f0x30_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                v17 = v15 == v16;
                v15 = v17 ? v15 : v16;
            } while (*(uint64_u *)local_50 != (uint64_t)v15);
        L_b18:
            v3 = v6;
        }
    }
}

uint64_t class_1465c0ba0::vf2(void *a2)
{
    struct class_1465c0ba0 *self = this;
    uint64_t v1, v2, v6;
    uint32_t v3, v4, v7, v9, v11;
    bool v5, v8, v13, v17;
    int64_t v10, v12, v14, v15, v16;
    uint64_t local_38;

    v1 = sub_144203b00(a2);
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
                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 32)))));
            }
            v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
        } else {
            v6 = v3;
            v7 = atomic_cas32((uint64_t)&self->f0x20_32, v3, v3 + 0x10000);
            v8 = v3 == v7;
            if (v3 != v7) {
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
                local_38 = v15;
                for (; v15 <= 4294967295; v15 = local_38) {
                    if ((uint8_t)sub_140006180(((char *)((void *)self)) + 48, 1, &local_38) != 0) goto L_b19;
                }
                v16 = atomic_cas64((uint64_t)&self->f0x30_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                v17 = v15 == v16;
                v15 = v17 ? v15 : v16;
            } while (local_38 != (uint64_t)v15);
        L_b19:
            v3 = v6;
        }
    }
}

uint64_t class_1465c0ba0::vf3(void *a2)
{
    struct class_1465c0ba0 *self = this;
    uint64_t v1, v5;
    uint32_t v2, v3, v6, v8, v10;
    bool v4, v7, v12, v16;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_48;

    v1 = sub_144203b00(a2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = self->f0x20_32;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&self->f0x20_32, v2, v2 | 0x1000000);
            v4 = v2 == v3;
            if (v2 == v3) {
                self->sub_144203d10(a2);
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

uint64_t class_1465c0ba0::vf4(void *a2)
{
    struct class_1465c0ba0 *self = this;
    uint64_t v1, v5;
    uint32_t v2, v3, v6, v8, v10;
    bool v4, v7, v12, v16;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_48;

    v1 = sub_144203b00(a2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = self->f0x20_32;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&self->f0x20_32, v2, v2 | 0x1000000);
            v4 = v2 == v3;
            if (v2 == v3) {
                self->sub_144203b10(a2);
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

int32_t class_1465c0ba0::vf7(uint64_t a2)
{
    struct class_1465c0ba0 *self = this;
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v4, v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_48;

    v1 = self->f0x20_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&self->f0x20_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 == v2) {
                v4 = self->sub_144203a80(a2);
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 32)));
                return v4;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v5 = v1;
            v6 = atomic_cas32((uint64_t)&self->f0x20_32, v1, v1 + 256);
            v7 = v1 == v6;
            if (__builtin_expect(!!(v1 != v6), 1)) {
                v1 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)self->f0x28_64 >> 7) & 0xffffff;
            if (v8 != 0) {
                v9 = self->f0x28_64;
                v10 = v8;
                for (;;) {
                    if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                        pause();
                        v9 = self->f0x28_64;
                    } else {
                        v11 = atomic_cas64((uint64_t)&self->f0x28_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v12 = v9 == v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b17;
                        v9 = v13;
                    }
                    if (v10 == 1) break;
                    v10 = v10 - 1;
                }
            }
            v14 = self->f0x28_64;
            do {
                local_48 = v14;
                for (; v14 <= 4294967295; v14 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)self)) + 40, 1, &local_48) != 0) goto L_b17;
                }
                v15 = atomic_cas64((uint64_t)&self->f0x28_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (local_48 != (uint64_t)v14);
        L_b17:
            v1 = v5;
        }
    }
}

int32_t class_1465c0ba0::vf11()
{
    struct class_1465c0ba0 *self = this;
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v4, v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_40;

    v1 = self->f0x20_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&self->f0x20_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 == v2) {
                v4 = sub_1442023a0(self->f0xa4_32, ((void *)(self->f0xa8_64)));
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 32)));
                return v4;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v5 = v1;
            v6 = atomic_cas32((uint64_t)&self->f0x20_32, v1, v1 + 256);
            v7 = v1 == v6;
            if (v1 != v6) {
                v1 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)self->f0x28_64 >> 7) & 0xffffff;
            if (v8 != 0) {
                v9 = self->f0x28_64;
                v10 = v8;
                for (;;) {
                    if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                        pause();
                        v9 = self->f0x28_64;
                    } else {
                        v11 = atomic_cas64((uint64_t)&self->f0x28_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v12 = v9 == v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b17;
                        v9 = v13;
                    }
                    if (v10 == 1) break;
                    v10 = v10 - 1;
                }
            }
            v14 = self->f0x28_64;
            do {
                local_40 = v14;
                for (; v14 <= 4294967295; v14 = local_40) {
                    if ((uint8_t)sub_140006180(((char *)((void *)self)) + 40, 1, &local_40) != 0) goto L_b17;
                }
                v15 = atomic_cas64((uint64_t)&self->f0x28_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (local_40 != (uint64_t)v14);
        L_b17:
            v1 = v5;
        }
    }
}

uint64_t class_1465c0ba0::vf12()
{
    uint32_t v1, v3;
    struct s_1442022d0_32 *v2;
    void *v4;

    v1 = this->f0xa4_32;
    if (v1 != 0) {
        v2 = ((struct s_14004cb50_0 *)(*(ptr_u *)(this->f0xa8_64 + ((uint64_t)(v1 - 1) << 3))));
        v3 = v2->f0xc_32;
        if (v3 != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)(v2->f0x10_64 + ((uint64_t)(v3 - 1) << 3)) + 8);
            return VCALL(v4, 22)(v4);
        }
    }
    return 0;
}

struct class_1465b63e0 *class_1465b63e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

struct class_1465c0ba0 *class_1465c0ba0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465c0ba0_vtbl *)((void *)&g_1465c0ba0));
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

uint64_t sub_1442023a0(uint32_t a1, void *a2)
{
    uint64_t v1;
    struct s_1442023a0_32 *v2;
    uint32_t v3;

    if (a1 == 0) {
        v1 = 0x80000000;
    } else {
        v2 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)(a1 - 1) << 3))));
        v3 = v2->f0xc_32;
        if (v3 == 0) {
            v1 = 0x80000000;
        } else {
            v1 = *(uint32_u *)(*(uint64_u *)*(uint64_u *)(v2->f0x10_64 + ((uint64_t)(v3 - 1) << 3)) + 8);
        }
    }
    return v1;
}

void sub_1442023d0(struct s_1442023d0_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_1442023d0_32 *v5;

    if ((uint8_t)sub_140006170(a1->f0x34_32) != 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 80) = *(uint128_t *)a2;
        v1 = a1->f0x64_32;
        if (v1 != 0) {
            v2 = (void *)a1->f0x68_64;
            v3 = (uint64_t)v1 << 8;
            v4 = 0;
            do {
                v5 = ((struct s_14003d350_38 *)(*(ptr_u *)(((char *)(v2)) + v4 + 240)));
                v4 = v4 + 256;
                *(uint128_t *)(((char *)((void *)v5)) + 32) = *(uint128_t *)a2;
                v5->f0x30_8 = 1;
                a1->f0xe2_8 = 1;
            } while (v3 != v4);
        }
    }
    return;
}

float sub_144202440(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_144202440_32 *v2;
    float v3, v5;
    void *v4;

    v1 = a3;
    v2 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(a1)) + (v1 << 3))));
    v3 = *(float_u *)(*(uint64_u *)(((char *)(a2)) + (v1 << 8) + 248) + 196);
    v4 = *(ptr_u *)(*(uint64_u *)(v2->f0x10_64 + ((uint64_t)(v2->f0xc_32 - 1) << 3)) + 8);
    v5 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v4, 7))(v4)) * v3;
    return v5;
}

void sub_144202490(void *a1, struct s_144202490_1 *a2, float a3, float a4, uint8_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17;
    float v13;

    v1 = a2->f0x8_32;
    v2 = *(uint128_t *)a2;
    v3 = v_shuffle32x4(*(uint128_t *)a1, v_shuffle32x4(v1, v1, 0, 0, 0, 0), 0, 1, 6, 3);
    v4 = v_shuffle32x4(v_fsub32x4(v2, v3), v_sub16x8(v2, v3), 0, 1, 2, 7);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10);
    v12 = v_fcmp_olt32x4(0, v9) & v_fmul32x4(v11, v6);
    v13 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9) & (uint32_t)v_fmul32x4(v11, v9));
    if (a5 != 0) {
        v13 = f32_max_x86(a4 + a3, v13);
    }
    v14 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0), v12, v3), v3, 0, 1, 2, 7);
    v15 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v16 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v15, v15), v14));
    v17 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), v14), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v14), 0, 1, 2, 7);
    return;
}

void sub_1442025e0(struct s_1442025e0_0 *a1, struct s_1442025e0_1 *a2, void *a3, struct s_1442025e0_3 *a4, uint64_t a5, uint32_t a6, uint8_t a7, uint32_t a8, uint32_t a9)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v57, v60, v63, v64, v65, v67, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140,
        v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156,
        v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172,
        v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188,
        v189, v190, v191, v192, v193;
    uint64_t v14;
    float v15, v54, v55, v56, v58, v61, v69, v89;
    uint8_t v59;
    struct s_1442025e0_32 *v62;
    uint32_t v66, v68;
    uint32_t local_1d0;
    uint8_t local_1cc[180];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = *(uint128_t *)a2;
    v2 = a2->f0xc_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v_fadd32x4(v1, v1);
    v5 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v6 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v7 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v9 = v_fmuladd32x4(v_fneg32x4(v3), v8, v_fmul32x4(v5, v4));
    v10 = v_fmuladd32x4(v6, v4, v_fmul32x4(v7, v3));
    v11 = v_fmuladd32x4(v_fneg32x4(v8), v6, v_fneg32x4(v_fmuladd32x4(v5, v7, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v12 = v_shuffle64x2(v10, v10, 1, 2);
    *(uint128_t *)&local_1cc[100] = v_shuffle32x4(v9, v_shuffle32x4(v11, v10, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_1cc[116] = v_shuffle32x4(v10, v_shuffle32x4(v9, v11, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_1cc[84] = v_shuffle32x4(v11, v_shuffle32x4(v10, v9, 0, 5, 2, 3), 4, 5, 2, 3);
    if (!(as_f32((uint32_t)v12) > -1.0f)) {
        v13 = 0xbfc90fdb;
    } else if (!(1.0f > as_f32((uint32_t)v12))) {
        v13 = 0x3fc90fdb;
    } else {
        v13 = asinf(v12);
    }
    *(uint128_t *)&local_1cc[4] = v13;
    v14 = *(uint64_u *)atan2f;
    v15 = f32_max_x86(as_f32((uint32_t)v12 ^ 0x80000000), as_f32((uint32_t)v12)) + -1.0f;
    v16 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15), 0x80000000, ((fn_t)v14)(v_shuffle64x2(v9, v9, 1, 2) ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle64x2(v11, v11, 1, 2))   ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint64_u *)&local_1cc[132] = 0x3f0000003f000000;
    *(uint64_u *)&local_1cc[140] = 0x3f0000003f000000;
    *(uint64_u *)&local_1cc[148] = 0x100000001;
    *(uint64_u *)&local_1cc[156] = 0x100000001;
    *(uint64_u *)&local_1cc[164] = 0x200000002;
    *(uint64_u *)&local_1cc[172] = 0x200000002;
    v17 = (uint32_t)v16;
    v18 = (uint128_t)as_u32(0.63661975f * as_f32((uint32_t)v16));
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = v_ftosi_rtz32x4(v_fadd32x4(v19, (v19 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v21 = v_sitof32x4(v20);
    v22 = v20 & u128(0x100000001, 0x100000001);
    v23 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v21, v_fmuladd32x4(v21, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v17, v17, 0, 0, 0, 0)));
    v24 = v_fmul32x4(v23, v23);
    v25 = v_fmuladd32x4(v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v24, v23), v23);
    v26 = v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v27 = v_select32x4(v_eq32x4(v22, 0), v25, v26);
    *(uint128_t *)&local_1cc[68] = v_select32x4(v_eq32x4(v20 & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000));
    v28 = v_sub32x4(0, v22);
    v29 = v_select32x4(v28, v25, v26);
    v30 = v_eq32x4(v28, v28);
    v31 = *(uint32_u *)&local_1cc[4];
    v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    *(uint128_t *)&local_1cc[52] = v_select32x4(v_eq32x4(v_sub32x4(v20, v30) & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000));
    v33 = (uint128_t)as_u32(0.63661975f * as_f32((uint32_t)v32 ^ 0x80000000));
    v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
    v35 = *(uint128_t *)&local_1cc[100];
    v36 = v_ftosi_rtz32x4(v_fadd32x4(v34, (v34 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v37 = v_sitof32x4(v36);
    v38 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v37, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v37), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v32)));
    v39 = v_fmul32x4(v38, v38);
    v40 = v_fmuladd32x4(v_fmul32x4(v39, v38), v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v38);
    v41 = *(uint128_t *)&local_1cc[84];
    v42 = v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v43 = v36 & u128(0x100000001, 0x100000001);
    v44 = *(uint128_t *)&local_1cc[52];
    v45 = *(uint128_t *)&local_1cc[116];
    v46 = v_select32x4(v_eq32x4(v43, 0), v40, v42);
    v47 = v_select32x4(v_sub32x4(0, v43), v40, v42);
    v48 = v_select32x4(v_eq32x4(v36 & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000));
    v49 = *(uint128_t *)&local_1cc[68];
    v50 = v_select32x4(v_eq32x4(v_sub32x4(v36, v30) & u128(0x200000002, 0x200000002), 0), v47, v47 ^ u128(0x8000000080000000, 0x8000000080000000));
    v51 = v_fmuladd32x4(v35, v49, v_fmul32x4(v44, v41));
    local_1d0 = *(uint128_t *)&local_1cc[4];
    v52 = v_fmuladd32x4(v51, v48, v_fmul32x4(v50, v45));
    *(uint128_t *)&local_1cc[20] = ((fn_t)v14)(v52 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v52, v52, 1, 1, 3, 3), v36, v47);
    v53 = ((fn_t)v14)(insert128(v51, as_u32(f32_fma(-as_f32((uint32_t)v45), as_f32((uint32_t)v48), as_f32((uint32_t)v51) * as_f32((uint32_t)v50))), 0, 32), insert128(v44, as_u32(f32_fma(-as_f32((uint32_t)v41), as_f32((uint32_t)v49), as_f32((uint32_t)v44) * as_f32((uint32_t)v35))), 0, 32));
    v54 = as_f32((uint32_t)*(uint128_t *)&local_1cc[4]);
    v55 = as_f32((uint32_t)v_shuffle64x2(v52, v52, 1, 2));
    v56 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v55) ^ 0x80000000), v55) + -1.0f), v53, *(uint128_t *)&local_1cc[20]));
    *(float_u *)local_1cc = v56;
    v57 = *(uint128_t *)a4;
    v58 = a1->f0x4_f32;
    v59 = a1->f0x94_8;
    v60 = v_fmul32x4(v57, v57);
    v61 = a1->f0x0_f32;
    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7))) > 1e-12f), 1)) {
        v62 = (struct s_1442025e0_32 *)a5;
        v63 = *(uint128_t *)v62;
        v64 = v_fmul32x4(v63, v63);
        if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7))) > 1e-12f), 1)) {
            if (v59 != 0) {
                v65 = a4->f0x4_32;
                v66 = a8;
                local_e8 = 0;
                sub_144203390(1.0f, v61, v57, v65, ((uint64_t)(local_1cc)), v66, ((uint64_t)(&local_e8)), 0, 0);
                local_f8 = 0;
                sub_144203390(1.0f, v58, v62->f0x0_32, v62->f0x4_32, ((uint64_t)(&local_1d0)), v66, ((uint64_t)(&local_f8)), 0, 0);
                goto L_b15;
            }
            if (a7 == 0) goto L_b15;
            if (!(as_f32(as_u32(v56) & 0x7fffffff) > 1e-6f) && !(as_f32(as_u32(v54) & 0x7fffffff) > 1e-6f)) goto L_b15;
            v67 = a6;
            v68 = a9;
            local_118 = *(uint128_t *)a4;
            local_108 = *(uint128_t *)v62;
            sub_144203690(v67, ((struct s_140008a30_3 *)(&local_118)), ((struct s_140008a30_3 *)(&local_108)), 0.0, 0, ((uint64_t)(local_1cc)), ((uint64_t)(&local_1d0)), v68);
            goto L_b15;
        }
    }
    if (v59 != 0) {
        *(float_u *)local_1cc = v56 + v61;
        local_1d0 = as_u32(v58 + v54);
    }
L_b15:
    v69 = *(float_u *)local_1cc;
    v70 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v69 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v69 + 3.1415927f), (uint128_t)as_u32(v69), (uint128_t)as_u32(v69 + 6.2831855f)), (uint128_t)as_u32(v69 + -6.2831855f));
    *(uint128_t *)&local_1cc[4] = sub_1452a1570(local_1d0);
    v71 = *(uint128_t *)&local_1cc[132];
    v72 = *(uint128_t *)&local_1cc[148];
    v73 = *(uint128_t *)&local_1cc[164];
    *(uint64_u *)&local_1cc[36] = 0x8000000080000000;
    *(uint64_u *)&local_1cc[44] = 0x8000000080000000;
    v74 = (uint128_t)as_u32(0.63661975f * as_f32((uint32_t)v70));
    v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
    v76 = (uint32_t)v70;
    v77 = v_ftosi_rtz32x4(v_fadd32x4(v75, (v75 & u128(0x8000000080000000, 0x8000000080000000)) | v71));
    v78 = v_sitof32x4(v77);
    v79 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v78, v_fmuladd32x4(v78, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v76, v76, 0, 0, 0, 0)));
    v80 = v_fmul32x4(v79, v79);
    v81 = v_fmuladd32x4(v_fmul32x4(v80, v79), v_fmuladd32x4(v80, v_fmuladd32x4(v80, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v79);
    v82 = v77 & v72;
    v83 = v_fmuladd32x4(v80, v_fmuladd32x4(v80, v_fmuladd32x4(v80, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v84 = v_select32x4(v_eq32x4(v82, 0), v81, v83);
    v85 = v_select32x4(v_sub32x4(0, v82), v81, v83);
    v86 = v_eq32x4(v73 & v77, 0);
    v87 = v_select32x4(v86, v84, v84 ^ u128(0x8000000080000000, 0x8000000080000000));
    v88 = v_select32x4(v_eq32x4(v73 & v_sub32x4(v77, v_eq32x4(v86, v86)), 0), v85, v85 ^ u128(0x8000000080000000, 0x8000000080000000));
    v89 = as_f32((uint32_t)*(uint128_t *)&local_1cc[4]);
    v90 = (uint128_t)as_u32(v89 * 0.63661975f);
    v91 = v_shuffle32x4(v90, v90, 0, 0, 0, 0);
    v92 = v_ftosi_rtz32x4(v_fadd32x4(v91, (v91 & u128(0x8000000080000000, 0x8000000080000000)) | v71));
    v93 = v_sitof32x4(v92);
    v94 = v_fmuladd32x4(v93, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v93, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v89), (uint128_t)as_u32(v89), 0, 0, 0, 0)));
    v95 = v_fmul32x4(v94, v94);
    v96 = v_fmuladd32x4(v_fmul32x4(v95, v94), v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v94);
    v97 = v_fmuladd32x4(v95, v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v98 = v92 & v72;
    v99 = v_select32x4(v_eq32x4(v98, 0), v96, v97);
    v100 = v_select32x4(v_sub32x4(0, v98), v96, v97);
    v101 = v_select32x4(v_eq32x4(v73 & v92, 0), v99, v99 ^ u128(0x8000000080000000, 0x8000000080000000));
    v102 = v_select32x4(v_eq32x4(v73 & v_sub32x4(v92, u128(0xffffffffffffffff, 0xffffffffffffffff)), 0), v100, v100 ^ u128(0x8000000080000000, 0x8000000080000000));
    v103 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v87, v_fmul32x4(v88, 0x3f80000000000000));
    v104 = v_fmuladd32x4(v101, u128(0x3f800000, 0x0), v_fmul32x4(v103, v102));
    v105 = v_fmuladd32x4(v_fneg32x4(v101), v103, v_fmul32x4(u128(0x3f800000, 0x0), v102));
    v106 = v_fmuladd32x4(v87, 0x3f80000000000000, v_fmul32x4(v88, 0x3f800000));
    v107 = *(uint128_t *)&local_1cc[36];
    v108 = v_select32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), 0, v107);
    v109 = v_select32x4(v_eq32x4(v73 & u128(0x100000001, 0x100000001), 0), u128(0x3f8000003f800000, 0x3f8000003f800000), v107 ^ u128(0x3f8000003f800000, 0x3f8000003f800000));
    v110 = v_fmuladd32x4(v_fneg32x4(v105), v108, v_fmul32x4(v106, v109));
    v111 = v_fmuladd32x4(v108, v106, v_fmul32x4(v105, v109));
    v112 = v_shuffle32x4(v111, v_shuffle32x4(v110, v104, 0, 5, 2, 3), 4, 5, 2, 3);
    v113 = v_shuffle32x4(v_shuffle32x4(v110, v104, 4, 5, 2, 3), v111, 0, 5, 2, 3);
    v114 = v_shuffle32x4(v113, v113, 1, 2, 4, 4);
    v115 = v_fadd32x4(v_shuffle32x4(v112, v112, 2, 0, 5, 6), v_shuffle32x4(v112, v112, 1, 2, 4, 5));
    v116 = v_fadd32x4(v115, v_shuffle32x4(v112, v112, 0, 1, 6, 4));
    v117 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v112, v115), v116, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v118 = rsqrtps(v117);
    v119 = v_shuffle32x4(v104, v104, 1, 1, 5, 5);
    v120 = v_shuffle32x4(v111, v111, 2, 2, 6, 6);
    v121 = v_shuffle32x4(v_shuffle32x4(v104, v111, 4, 5, 2, 3), v110, 2, 0, 5, 4);
    v122 = (uint32_t)v110;
    v123 = v_shuffle32x4(v122, v122, 0, 0, 0, 0);
    v124 = v_fadd32x4(v121, v114);
    v125 = v_fsub32x4(v121, v114);
    v126 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v118, v118), v117), u128(0x3f0000003f000000, 0x3f0000003f000000)), v118, v118), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v127 = v_shuffle32x4(v124, v125, 4, 1, 2, 3);
    v128 = v_shuffle32x4(v124, v125, 0, 5, 2, 3);
    v129 = (uint32_t)v126;
    v130 = (uint32_t)v_fcmp_olt32x4(0, v116);
    v131 = v_select32x4(v_shuffle32x4(v130, v130, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v126, v126, 3, 3, 7, 7), v_shuffle32x4(v125, v117, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v123, v120) & v_fcmp_olt32x4(v119, v120), v_fmul32x4(v_shuffle32x4(v126, v126, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v124, v125, 1, 0, 6, 6), v117, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v123, v119), v_fmul32x4(v_shuffle32x4(v126, v126, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v128, v128, 1, 2), v117, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v129, v129, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v127, v127, 0, 2, 5, 4), v117, 4, 1, 2, 3)))));
    *(uint128_t *)a2 = v131;
    v132 = *(uint128_t *)a3;
    v133 = v_shuffle32x4(v_fmul32x4(v132, v132), 0, 0, 1, 2, 7);
    v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
    v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
    v136 = rsqrtps(v135);
    v137 = v_fcmp_olt32x4(0, v135) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v136, v136), v135), u128(0x3f0000003f000000, 0x3f0000003f000000)), v136, v136), v132);
    v138 = v_shuffle32x4(v137, v137, 1, 2, 4, 7);
    v139 = v_shuffle32x4(v137, v137, 2, 0, 5, 7);
    v140 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v137, v137, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v_fneg32x4(v139), 0x3f80000000000000, v_fmul32x4(v138, 0x3f800000)));
    v141 = v_fmuladd32x4(v_fneg32x4(v138), v_shuffle32x4(v140, v140, 2, 0, 5, 7), v_fmul32x4(v139, v_shuffle32x4(v140, v140, 1, 2, 4, 7)));
    v142 = v_shuffle32x4(v_fmul32x4(v141, v141), 0, 0, 1, 2, 7);
    v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
    v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
    v145 = rsqrtps(v144);
    v146 = v_fmul32x4(v141, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v145, v145), v144), u128(0x3f0000003f000000, 0x3f0000003f000000)), v145, v145));
    v147 = v_shuffle32x4(v146, v146, 2, 0, 5, 7);
    v148 = v_shuffle32x4(v146, v146, 1, 2, 4, 7);
    v149 = v_fmuladd32x4(v_fneg32x4(v148), v139, v_fmul32x4(v147, v138));
    v150 = v_shuffle32x4(v_fmul32x4(v149, v149), 0, 0, 1, 2, 7);
    v151 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
    v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
    v153 = rsqrtps(v152);
    v154 = v_fmul32x4(v149, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v153, v153), v152), u128(0x3f0000003f000000, 0x3f0000003f000000)), v153, v153));
    v155 = v_fmuladd32x4(v_fneg32x4(v147), v_shuffle32x4(v154, v154, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v154, v154, 2, 0, 5, 7), v148));
    v156 = v_shuffle32x4(v146, v_shuffle32x4(v154, v155, 0, 5, 2, 3), 4, 5, 2, 3);
    v157 = v_shuffle32x4(v_shuffle32x4(v154, v155, 4, 5, 2, 3), v146, 0, 5, 2, 3);
    v158 = v_shuffle32x4(v157, v157, 1, 2, 4, 4);
    v159 = v_fadd32x4(v_shuffle32x4(v156, v156, 2, 0, 5, 6), v_shuffle32x4(v156, v156, 1, 2, 4, 5));
    v160 = v_fadd32x4(v159, v_shuffle32x4(v156, v156, 0, 1, 6, 4));
    v161 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v156, v159), v160, 0, 1, 2, 7));
    v162 = (uint32_t)v_fcmp_olt32x4(0, v160);
    v163 = rsqrtps(v161);
    v164 = v_shuffle32x4(v155, v155, 1, 1, 5, 5);
    v165 = v_shuffle32x4(v146, v146, 2, 2, 6, 6);
    v166 = v_shuffle32x4(v_shuffle32x4(v155, v146, 4, 5, 2, 3), v154, 2, 0, 5, 4);
    v167 = (uint32_t)v154;
    v168 = v_shuffle32x4(v167, v167, 0, 0, 0, 0);
    v169 = v_fadd32x4(v166, v158);
    v170 = v_fsub32x4(v166, v158);
    v171 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v163, v163), v161), u128(0x3f0000003f000000, 0x3f0000003f000000)), v163, v163), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v172 = v_shuffle32x4(v169, v170, 4, 1, 2, 3);
    v173 = v_shuffle32x4(v169, v170, 0, 5, 2, 3);
    v174 = (uint32_t)v171;
    v175 = v_select32x4(v_shuffle32x4(v162, v162, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v171, v171, 3, 3, 7, 7), v_shuffle32x4(v170, v161, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v164, v165) & v_fcmp_olt32x4(v168, v165), v_fmul32x4(v_shuffle32x4(v171, v171, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v169, v170, 1, 0, 6, 6), v161, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v168, v164), v_fmul32x4(v_shuffle32x4(v171, v171, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v173, v173, 1, 2), v161, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v174, v174, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v172, v172, 0, 2, 5, 4), v161, 4, 1, 2, 3)))));
    v176 = v107 ^ v131;
    v177 = v_shuffle32x4(v176, v131, 0, 5, 2, 7);
    v178 = (uint32_t)v175;
    v179 = v_shuffle32x4(v176, v131, 4, 1, 2, 7);
    v180 = v_fmuladd32x4(v_shuffle32x4(v175, v175, 2, 2, 6, 6), v_shuffle32x4(v179, v179, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v175, v175, 1, 1, 5, 5), v_shuffle64x2(v131, v176, 1, 2), v_fmuladd32x4(v_shuffle32x4(v178, v178, 0, 0, 0, 0), v_shuffle32x4(v177, v177, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v175, v175, 3, 3, 7, 7), v131))));
    v181 = v_fadd32x4(v180, v180);
    v182 = v_shuffle32x4(v180, v180, 3, 3, 7, 7);
    v183 = v_shuffle32x4(v180, v180, 1, 2, 4, 7);
    v184 = v_shuffle32x4(v180, v180, 2, 0, 5, 7);
    v185 = v_shuffle32x4(v181, v181, 1, 2, 4, 7);
    v186 = v_fmuladd32x4(v184, v181, v_fmul32x4(v185, v182));
    v187 = v_shuffle32x4(v181, v181, 2, 0, 5, 7);
    v188 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v182), v187, v_fmul32x4(v183, v181)), v_fmuladd32x4(v_fneg32x4(v187), v184, v_fneg32x4(v_fmuladd32x4(v183, v185, u128(0xbf800000bf800000, 0xbf800000bf800000)))), 0, 5, 2, 3);
    v189 = v_shuffle32x4(v186, v188, 4, 5, 2, 3);
    v190 = v_shuffle32x4(v_fmul32x4(v189, v189), 0, 0, 1, 2, 7);
    v191 = v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7));
    v192 = v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7));
    v193 = rsqrtps(v192);
    *(uint128_t *)a3 = v_fmul32x4(v_shuffle32x4(v188, v186, 0, 1, 6, -1), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v193, v193), v192), u128(0x3f0000003f000000, 0x3f0000003f000000)), v193, v193));
    return;
}

void sub_144203390(float a1, uint128_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint8_t a8, uint32_t a9)
{
    uint32_t v1, v31, v32;
    struct s_144203390_34 *v2;
    float v3, v5, v7, v12, v14, v15, v23, v24, v26, v27;
    void *v4;
    uint128_t v6, v8, v9, v11, v13, v16, v17, v18, v19, v20, v22, v25, v28, v29;
    bool v10;
    struct s_144203390_32 *v21;
    struct s_144203390_33 *v30;

    v1 = a6;
    v2 = (struct s_144203390_34 *)a7;
    v3 = as_f32(a9);
    v4 = (void *)a5;
    v5 = (as_f32((uint32_t)a4) + as_f32((uint32_t)a3)) * 0.5f;
    v6 = insert128(a4, as_u32(v5 + -6.2831855f), 0, 32);
    v7 = *(float_u *)v4;
    v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v5), insert128(a4, as_u32(v5), 0, 32), insert128(a4, as_u32(v5 + 6.2831855f), 0, 32));
    v9 = insert128(a4, (uint32_t)-(int32_t)(v5 <= 3.1415927f), 0, 32);
    v10 = a8 == 0;
    if (__builtin_expect(!!(v10), 1)) {
        v11 = (uint128_t)as_u32(v7);
    } else {
        v12 = v7 + v3;
        v11 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v12 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v12), (uint128_t)as_u32(v12), (uint128_t)as_u32(v12 + 6.2831855f)), (uint128_t)as_u32(v12 + -6.2831855f));
    }
    v13 = v_select32x4(v9, v8, v6);
    v14 = as_f32((uint32_t)a4) - as_f32((uint32_t)a3);
    if (__builtin_expect(!!(v14 >= 1e-6f), 1)) {
        v15 = (as_f32((uint32_t)v11) - as_f32((uint32_t)a3)) / v14;
        v16 = insert128(0x40000000, as_u32(f32_fma(f32_min_x86(1.0f, v15), 2.0f, -1.0f)), 0, 32);
        v17 = u128(0xbf800000bf800000, 0xbf800000bf800000);
        v18 = insert128(v11, (uint32_t)-(int32_t)(v15 < 0.0f), 0, 32);
    } else {
        v16 = u128(0xbf800000bf800000, 0xbf800000bf800000);
        v17 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v18 = insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) <= as_f32((uint32_t)v11)), 0, 32);
    }
    v19 = v_select32x4(v18, v17, v16);
    if (!(0.0f > as_f32((uint32_t)a2)) || !(as_f32((uint32_t)v13) > as_f32((uint32_t)v11))) {
        if (!(as_f32((uint32_t)a2) > 0.0f) || !(as_f32((uint32_t)v11) > as_f32((uint32_t)v13))) {
            v20 = 0x3f800000;
        } else {
            v20 = insert128(0x3f800000, as_u32(1.0f - f32_max_x86(as_f32((uint32_t)(v19 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v19))), 0, 32);
        }
    } else {
        v20 = insert128(0x3f800000, as_u32(1.0f - f32_max_x86(as_f32((uint32_t)(v19 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v19))), 0, 32);
    }
    v21 = (struct s_144203390_32 *)v2->f0x0_64;
    if (v21 == NULL) {
        ((uint64_t (*)(FD_ANYARGS))sub_14526a080)(v1, v20,   &v22);
        v23 = as_f32((uint32_t)v22);
        v7 = *(float_u *)v4;
    } else {
        v23 = as_f32((uint32_t)sub_14519d310(v21->f0x14_32, ((struct s_14519d310_1 *)(v21->f0x18_64)), v20));
    }
    v24 = f32_fma(f32_max_x86(0.1f, v23), as_f32((uint32_t)a2) * a1, v7);
    if (v10) {
        v25 = insert128(a4, as_u32(f32_min_x86(as_f32((uint32_t)a4), v24)), 0, 32);
        v26 = as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v24 < as_f32((uint32_t)a3)), 0, 32), a3, v25));
    } else {
        v27 = v3 + v24;
        v28 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v27 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v27), (uint128_t)as_u32(v27), (uint128_t)as_u32(v27 + 6.2831855f)), (uint128_t)as_u32(v27 + -6.2831855f));
        v25 = insert128(a4, as_u32(f32_min_x86(as_f32((uint32_t)a4), as_f32((uint32_t)v28))), 0, 32);
        v29 = v_select32x4(insert128(v28, (uint32_t)-(int32_t)(as_f32((uint32_t)v28) < as_f32((uint32_t)a3)), 0, 32), a3, v25);
        v26 = as_f32((uint32_t)v29) - v3;
    }
    *(float_u *)v4 = v26;
    v30 = (struct s_144203390_33 *)v2->f0x8_64;
    if (v30 != NULL) {
        v31 = atomic_add32((uint64_t)&v30->f0x8_32, 0xffffffff);
        if (v31 == 1) {
            VCALL(v30, 1)(v30, v25);
            v32 = atomic_add32((uint64_t)&v30->f0xc_32, 0xffffffff);
            if (v32 == 1) {
                VCALL(v30, 2)(v30); return;
            }
        }
    }
    return;
}

void sub_144203690(uint128_t a1, struct s_144203690_1 *a2, struct s_144203690_2 *a3, uint128_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    uint32_t v1, v2;
    void *v3, *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v13, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27,
        v31, v32;
    float v12, v14, v15, v20, v28, v29, v30;

    v1 = a8;
    v2 = a5;
    v3 = (void *)a7;
    v4 = (void *)a6;
    v5 = v_shuffle32x4((uint128_t)*(uint32_u *)v4, (uint128_t)*(uint32_u *)v3, 0, 4, 2, 3);
    v6 = v_fmul32x4(v5, v5);
    v7 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = rsqrtps(v8);
    v10 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9);
    v11 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v8)), 0, 32) & insert128(v10, as_u32(as_f32((uint32_t)v10) * as_f32((uint32_t)v8)), 0, 32);
    if (1e-6f >= f32_max_x86(as_f32((uint32_t)v11 ^ 0x80000000), as_f32((uint32_t)v11))) {
        return;
    }
    v12 = a2->f0x4_f32;
    v13 = v_fcmp_olt32x4(0, v8) & v_fmul32x4(v10, v_shuffle32x4(v5, v5, 0, 1, 4, 4) ^ u128(0x8000000080000000, 0x8000000080000000));
    v14 = a3->f0x4_f32;
    v15 = a3->f0x0_f32;
    v16 = (uint128_t)as_u32(v12) ^ u128(0x8000000080000000, 0x8000000080000000);
    v17 = (uint128_t)as_u32(v14) ^ u128(0x8000000080000000, 0x8000000080000000);
    v18 = (uint128_t)as_u32(v15) ^ u128(0x8000000080000000, 0x8000000080000000);
    v19 = insert128(v18, as_u32(f32_max_x86(as_f32((uint32_t)v18), v15)), 0, 32);
    v20 = a2->f0x0_f32;
    v21 = (uint128_t)as_u32(v20) ^ u128(0x8000000080000000, 0x8000000080000000);
    v22 = insert128(v21, as_u32(f32_max_x86(as_f32((uint32_t)v21), v20)), 0, 32);
    v23 = v_shuffle32x4(insert128(v16, as_u32(f32_max_x86(as_f32((uint32_t)v16), v12)), 0, 32), (uint128_t)v2, 0, 4, 2, 3);
    v24 = v_shuffle32x4(insert128(v17, as_u32(f32_max_x86(as_f32((uint32_t)v17), v14)), 0, 32), a4, 0, 4, 2, 3);
    v25 = v_select32x4(v_fcmp_olt32x4(v23, v_shuffle32x4(0, v22, 4, 1, 2, 3)), v_shuffle32x4(v22, (uint128_t)v2 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, -1, -1), v23);
    v26 = v_select32x4(v_fcmp_olt32x4(v24, v_shuffle32x4(0, v19, 4, 1, 2, 3)), v_shuffle32x4(v19, a4 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, -1, -1), v24);
    v27 = v_select32x4(v_fcmp_olt32x4(v26, v25), v_shuffle32x4(v25, v26, 0, 5, 2, 3), v_shuffle32x4(v26, v25, 0, 5, 2, 3));
    v28 = as_f32((uint32_t)v_shuffle32x4(v27, v27, 1, 1, 3, 3));
    v29 = as_f32((uint32_t)v27) - v28;
    if (v29 >= 1e-6f) {
        v30 = (as_f32((uint32_t)v11) - v28) / v29;
        v31 = ~insert128(v11, (uint32_t)-(int32_t)(v30 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v30)), 0, 32);
    } else {
        v31 = insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) <= as_f32((uint32_t)v11)), 0, 32) & 0x3f800000;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_14526a080)(v1, v31,   &v32);
    sub_1442038f0(v13, a1, v32, a2->f0x0_32, a2->f0x4_32, ((uint64_t)(v4)));
    sub_1442038f0(v_shuffle32x4(v13, v13, 1, 1, 3, 3), a1, v32, a3->f0x0_32, a3->f0x4_32, ((uint64_t)(v3)));
    return;
}

void sub_1442038f0(float a1, uint128_t a2, float a3, uint128_t a4, uint32_t a5, uint64_t a6)
{
    void *v1;
    float v2;
    uint128_t v3, v4, v5, v6;

    v1 = (void *)a6;
    v2 = *(float_u *)v1;
    v3 = insert128(a2, as_u32(f32_fma(a3, as_f32((uint32_t)a2) * a1, v2)), 0, 32);
    v4 = v_shuffle32x4(v3, (uint128_t)as_u32(v2), 0, 4, 2, 3);
    v5 = v_select32x4(v_fcmp_olt32x4(v4, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v4, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
    v6 = ~insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) != as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3))), 0, 32) & v3;
    *(uint32_u *)v1 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < as_f32((uint32_t)a4)), 0, 32), a4, (uint128_t)as_u32(f32_min_x86(as_f32(a5), as_f32((uint32_t)v6))));
    return;
}

void sub_144203960(struct s_144203960_0 *a1, void *a2)
{
    uint64_t v1, v3;
    struct s_144203960_32 *v2;
    v256_t v4, v5;

    v1 = a1->f0x4_32;
    v2 = ((struct s_144203960_32 *)(((char *)(a2)) + 256));
    v3 = (v1 << 8) + a1->f0x8_64;
    if ((uint64_t)v2 != v3) {
        do {
            *(uint128_t *)(((char *)((void *)v2)) - 16) = *(uint128_u *)(((char *)((void *)v2)) + 240);
            v4 = *(v256_u *)(((char *)((void *)v2)) + 32);
            v5 = *(v256_u *)(((char *)((void *)v2)) + 80);
            *(v256_u *)(((char *)((void *)v2)) - 192) = *(v256_u *)(((char *)((void *)v2)) + 64);
            *(v256_u *)(((char *)((void *)v2)) - 224) = v4;
            *(v256_u *)(((char *)((void *)v2)) - 176) = v5;
            sub_144203a60(((struct s_14014ede0_33 *)(((char *)((void *)v2)) - 144)), ((struct s_14014ede0_33 *)(((char *)((void *)v2)) + 112)));
            sub_144203a60(((struct s_14014ede0_33 *)(((char *)((void *)v2)) - 116)), ((struct s_14014ede0_33 *)(((char *)((void *)v2)) + 140)));
            sub_144203a60(((struct s_14014ede0_33 *)(((char *)((void *)v2)) - 88)), ((struct s_14014ede0_33 *)(((char *)((void *)v2)) + 168)));
            *(v256_u *)(((char *)((void *)v2)) - 60) = *(v256_u *)(((char *)((void *)v2)) + 196);
            *(uint8_t *)(((char *)((void *)v2)) - 28) = v2->f0xe4_8;
            *(uint64_u *)(((char *)((void *)v2)) - 240) = v2->f0x10_64;
            *(uint128_t *)(((char *)((void *)v2)) - 256) = *(uint128_t *)v2;
            v2 = ((struct s_144203960_32 *)(((char *)((void *)v2)) + 256));
        } while ((uint64_t)v2 != v3);
        v1 = a1->f0x4_32;
    }
    a1->f0x4_32 = (uint32_t)v1 - 1;
    return;
}

struct s_144203a60_0 *sub_144203a60(struct s_144203a60_0 *a1, struct s_144203a60_1 *a2)
{
    a1->f0x10_64 = a2->f0x10_64;
    *(uint128_u *)a1 = *(uint128_u *)a2;
    a1->f0x18_32 = a2->f0x18_32;
    return a1;
}

int8_t class_1465c0ba0::sub_144203a80(uint64_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = this->f0xc_32;
    if (v1 == 0) {
        return sub_144203ac0(this->f0xd4_32, ((void *)(this->f0xd8_64)), a2);
    }
    v2 = (void *)this->f0x10_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    while (*(uint64_u *)(((char *)(v2)) + v4) != a2) {
        v4 = v4 + 8;
        if (v3 == v4) {
            return sub_144203ac0(this->f0xd4_32, ((void *)(this->f0xd8_64)), a2);
        }
    }
    return 1;
}

int8_t sub_144203ac0(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1;
    void *v2;

    v1 = (uint64_t)a1 << 8;
    v2 = ((char *)(a2)) + v1;
    if (a1 != 0) {
        do {
            if (*(uint64_u *)(((char *)(a2)) + 248) == a3) {
                return a2 != v2;
            }
            a2 = ((char *)(a2)) + 256;
            v1 = v1 - 256;
        } while (v1 != 0);
        a2 = v2;
    }
    return a2 != v2;
}

int32_t sub_144203b00(void *a1)
{
    return sub_144203ce0(a1);
}

void class_1465c0ba0::sub_144203b10(void *a2)
{
    uint32_t v1;
    void *v2, *v4, *v5;
    uint64_t v3;

    v1 = this->f0xc_32;
    if (v1 == 0) {
        sub_144203b70(((struct class_1465b66c0 *)(((char *)((void *)this)) + 112)), ((uint64_t)(a2)), 1); return;
    }
    v2 = (void *)this->f0x10_64;
    v3 = (uint64_t)v1 << 3;
    v4 = ((char *)(v2)) + v3;
    for (;;) {
        v5 = ((char *)(v2)) + 8;
        if (*(uint64_u *)v2 == (uint64_t)a2) break;
        if (v3 == 8) {
            sub_144203b70(((struct class_1465b66c0 *)(((char *)((void *)this)) + 112)), ((uint64_t)(a2)), 1); return;
        }
        v2 = v5;
        v3 = v3 - 8;
    }
    memmove(v2, v5, ((uint64_t)(((char *)(v4)) - (uint64_t)v5)));
    this->f0xc_32 = this->f0xc_32 - 1;
    sub_144203b70(((struct class_1465b66c0 *)(((char *)((void *)this)) + 112)), ((uint64_t)(a2)), 1); return;
}

void sub_144203b70(struct s_144203b70_0 *a1, uint64_t a2, uint8_t a3)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3, v5, v6, v8;
    struct s_144203b70_32 *v7;
    v256_t v9, v10;

    v1 = a1->f0x64_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)a1->f0x68_64;
    v3 = (uint64_t)v1 << 8;
    while (*(uint64_u *)(((char *)(v2)) + 248) != a2) {
        if (v3 == 256) {
            return;
        }
        v2 = ((char *)(v2)) + 256;
        v3 = v3 - 256;
    }
    v4 = *(ptr_u *)(((char *)(v2)) + 240);
    sub_145bd4ea0(a1, v4, a3);
    if (__builtin_expect(!!(a3 == 0), 1)) {
        if ((uint8_t)sub_1441fd780(a1->f0x34_32, ((void *)(a1->f0x38_64)), v4) != 0) {
            return;
        }
    }
    VCALL(v4, 0)(v4, 1);
    v5 = *(uint64_u *)(((char *)(v2)) + 16);
    if (v5 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 16);
    }
    v6 = a1->f0x64_32;
    v7 = ((struct s_144203960_32 *)(((char *)(v2)) + 256));
    v8 = (v6 << 8) + a1->f0x68_64;
    if ((uint64_t)v7 != v8) {
        do {
            *(uint128_t *)(((char *)((void *)v7)) - 16) = *(uint128_u *)(((char *)((void *)v7)) + 240);
            v9 = *(v256_u *)(((char *)((void *)v7)) + 32);
            v10 = *(v256_u *)(((char *)((void *)v7)) + 80);
            *(v256_u *)(((char *)((void *)v7)) - 192) = *(v256_u *)(((char *)((void *)v7)) + 64);
            *(v256_u *)(((char *)((void *)v7)) - 224) = v9;
            *(v256_u *)(((char *)((void *)v7)) - 176) = v10;
            sub_144203a60(((struct s_14014ede0_33 *)(((char *)((void *)v7)) - 144)), ((struct s_14014ede0_33 *)(((char *)((void *)v7)) + 112)));
            sub_144203a60(((struct s_14014ede0_33 *)(((char *)((void *)v7)) - 116)), ((struct s_14014ede0_33 *)(((char *)((void *)v7)) + 140)));
            sub_144203a60(((struct s_14014ede0_33 *)(((char *)((void *)v7)) - 88)), ((struct s_14014ede0_33 *)(((char *)((void *)v7)) + 168)));
            *(v256_u *)(((char *)((void *)v7)) - 60) = *(v256_u *)(((char *)((void *)v7)) + 196);
            *(uint8_t *)(((char *)((void *)v7)) - 28) = v7->f0xe4_8;
            *(uint64_u *)(((char *)((void *)v7)) - 240) = v7->f0x10_64;
            *(uint128_t *)(((char *)((void *)v7)) - 256) = *(uint128_t *)v7;
            v7 = ((struct s_144203960_32 *)(((char *)((void *)v7)) + 256));
        } while ((uint64_t)v7 != v8);
        v6 = a1->f0x64_32;
    }
    a1->f0x64_32 = (uint32_t)v6 - 1;
    return;
}

int32_t sub_144203ce0(void *a1)
{
    struct s_144d9f880_0 *v1;

    v1 = (struct s_144d9f880_0 *)VCALL(a1, 2)(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144d9f880(v1, ((void *)(*(uint64_u *)&g_146d43950)));
}

void class_1465c0ba0::sub_144203d10(void *a2)
{
    uint32_t v1;
    void *v2, *v4, *v5;
    uint64_t v3;

    v1 = this->f0xc_32;
    if (v1 == 0) {
        sub_144203b70(((struct class_1465b66c0 *)(((char *)((void *)this)) + 112)), ((uint64_t)(a2)), 0); return;
    }
    v2 = (void *)this->f0x10_64;
    v3 = (uint64_t)v1 << 3;
    v4 = ((char *)(v2)) + v3;
    for (;;) {
        v5 = ((char *)(v2)) + 8;
        if (*(uint64_u *)v2 == (uint64_t)a2) break;
        if (v3 == 8) {
            sub_144203b70(((struct class_1465b66c0 *)(((char *)((void *)this)) + 112)), ((uint64_t)(a2)), 0); return;
        }
        v2 = v5;
        v3 = v3 - 8;
    }
    memmove(v2, v5, ((uint64_t)(((char *)(v4)) - (uint64_t)v5)));
    this->f0xc_32 = this->f0xc_32 - 1;
    sub_144203b70(((struct class_1465b66c0 *)(((char *)((void *)this)) + 112)), ((uint64_t)(a2)), 0); return;
}

void class_1465c0ba0::sub_144203d70(struct s_144203e50_1 *a2, uint64_t a3)
{
    void *v1;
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
    sub_144203e50(((struct class_1465b66c0 *)(((char *)((void *)this)) + 112)), a2, a3); return;
}

void sub_144203e50(struct s_144203e50_0 *a1, struct s_144203e50_1 *a2, uint64_t a3)
{
    uint32_t v1, v5, v16, v24, v29;
    void *v2, *v7, *v17, *v20, *v21, *v25, *v28, *v31;
    uint64_t v3, v4, v13, v14, v15, v18, v19, v30, v32, v34;
    struct class_146641350 *v6;
    v256_t v8, v9, v10, v11, v22, v23, v26, v27, v35, v36;
    uint8_t v12;
    struct s_144203e50_32 *v33;
    uint64_t local_260;
    uint32_t local_254;
    uint64_t local_250;
    uint64_t local_248;
    uint64_t local_240;
    uint64_t local_238;
    uint64_t local_230;
    uint8_t local_228[128];
    uint8_t local_1a8[28];
    uint8_t local_18c[28];
    uint8_t local_170[88];
    uint8_t local_118[80];
    uint8_t local_c8[28];
    uint8_t local_ac[28];
    uint8_t local_90[61];

    v1 = a1->f0x64_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x68_64;
        v3 = (uint64_t)v1 << 8;
        v4 = 0;
        do {
            if (*(uint64_u *)(((char *)(v2)) + v4 + 248) == (uint64_t)a2) {
                return;
            }
            v4 = v4 + 256;
        } while (v3 != v4);
    }
    ((struct class_1465b66c0 *)((struct class_1465b66c0 *)a1))->vf7(local_228);
    v5 = a1->f0x64_32;
    v6 = (struct class_146641350 *)sub_144f97130(64);
    if (v6 != NULL) {
        ((struct class_146641350 *)(v6))->ctor();
    }
    if ((a2->f0xe4_8 & 8) == 0) {
        v7 = NULL;
    } else {
        v7 = (void *)sub_144f97130(16);
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            *(uint64_u *)v7 = 0;
            *(uint64_u *)(((char *)(v7)) + 8) = 0x3f80000000000000;
        }
    }
    sub_144a25fb0(((struct s_14003dfb0_32 *)(local_118)), ((char *)((void *)a2)) + 48, ((char *)((void *)a2)) + 64, ((char *)((void *)a2)) + 80, ((uint64_t)(((char *)((void *)a2)) + 96)));
    v8 = *(v256_u *)local_118;
    v9 = *(v256_u *)&local_118[32];
    *(uint128_t *)&local_228[16] = *(uint128_t *)local_228;
    v10 = *(v256_u *)&local_118[48];
    *(ptr_u *)&local_228[32] = v7;
    *(v256_u *)&local_228[80] = v9;
    *(v256_u *)&local_228[48] = v8;
    *(v256_u *)&local_228[96] = v10;
    sub_144204380(((struct s_14014ede0_33 *)(local_1a8)), ((struct s_14014ede0_33 *)(local_c8)));
    sub_144204380(((struct s_14014ede0_33 *)(local_18c)), ((struct s_14014ede0_33 *)(local_ac)));
    sub_1442043c0(((struct s_14014ede0_33 *)(local_170)), ((struct s_14014ede0_33 *)(local_90)));
    v11 = *(v256_u *)&local_90[28];
    v12 = *(uint8_t *)&local_90[60];
    local_254 = v5;
    *(uint8_t *)&local_170[60] = v12;
    *(v256_u *)&local_170[28] = v11;
    *(ptr_u *)&local_170[72] = v6;
    *(ptr_u *)&local_170[80] = a2;
    if (__builtin_expect(!!(v5 != a1->f0x60_32), 0)) {
        v13 = v5;
        v14 = a1->f0x68_64;
    } else {
        local_238 = (uint64_t)v6;
        local_230 = (uint64_t)a2;
        v15 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        local_240 = v15;
        v14 = sub_144d9c140(16, v15 << 8);
        v16 = a1->f0x64_32;
        v17 = (void *)a1->f0x68_64;
        if (v16 != 0) {
            local_250 = a3;
            local_260 = (uint64_t)v7;
            v18 = (uint64_t)v16 << 8;
            local_248 = (uint64_t)a1;
            v19 = 0;
            do {
                v20 = (void *)(v14 + v19);
                if (__builtin_expect(!!(v20 != NULL), 1)) {
                    v21 = ((char *)(v17)) + v19;
                    *(uint128_t *)v20 = *(uint128_t *)v21;
                    *(uint64_u *)(((char *)(v20)) + 16) = *(uint64_u *)(((char *)(v21)) + 16);
                    v22 = *(v256_u *)(((char *)(v21)) + 32);
                    v23 = *(v256_u *)(((char *)(v21)) + 64);
                    *(v256_u *)(((char *)(v20)) + 80) = *(v256_u *)(((char *)(v21)) + 80);
                    *(v256_u *)(((char *)(v20)) + 64) = v23;
                    *(v256_u *)(((char *)(v20)) + 32) = v22;
                    sub_144204380(((struct s_14014ede0_33 *)(((char *)(v20)) + 112)), ((struct s_14014ede0_33 *)(((char *)(v21)) + 112)));
                    sub_144204380(((struct s_14014ede0_33 *)(((char *)(v20)) + 140)), ((struct s_14014ede0_33 *)(((char *)(v21)) + 140)));
                    sub_1442043c0(((struct s_14014ede0_33 *)(((char *)(v20)) + 168)), ((struct s_14014ede0_33 *)(((char *)(v21)) + 168)));
                    *(v256_u *)(((char *)(v20)) + 196) = *(v256_u *)(((char *)(v21)) + 196);
                    *(uint8_t *)(((char *)(v20)) + 228) = *(uint8_t *)(((char *)(v21)) + 228);
                    *(uint64_u *)(((char *)(v20)) + 240) = *(uint64_u *)(((char *)(v21)) + 240);
                    *(uint64_u *)(((char *)(v20)) + 248) = *(uint64_u *)(((char *)(v21)) + 248);
                }
                v19 = v19 + 256;
            } while (v18 != v19);
            a1 = (struct s_144203e50_0 *)local_248;
            v17 = (void *)a1->f0x68_64;
            v7 = (void *)local_260;
        }
        v6 = (struct class_146641350 *)local_238;
        if (v17 != NULL) {
            sub_144d9c130(((uint64_t)(v17)));
        }
        v24 = local_240;
        a1->f0x68_64 = v14;
        a2 = (struct s_144203e50_1 *)local_230;
        a1->f0x60_32 = v24;
        v13 = a1->f0x64_32;
    }
    a1->f0x64_32 = v13 + 1;
    if (v14 != 0) {
        local_260 = (uint64_t)v7;
        v25 = (void *)(v14 + ((uint64_t)(uint32_t)v13 << 8));
        *(uint128_t *)v25 = *(uint128_t *)&local_228[16];
        *(uint64_u *)(((char *)(v25)) + 16) = *(uint64_u *)&local_228[32];
        v26 = *(v256_u *)&local_228[48];
        v27 = *(v256_u *)&local_228[80];
        *(v256_u *)(((char *)(v25)) + 80) = *(v256_u *)&local_228[96];
        *(v256_u *)(((char *)(v25)) + 64) = v27;
        *(v256_u *)(((char *)(v25)) + 32) = v26;
        sub_144204380(((struct s_14014ede0_33 *)(((char *)(v25)) + 112)), ((struct s_14014ede0_33 *)(local_1a8)));
        sub_144204380(((struct s_14014ede0_33 *)(((char *)(v25)) + 140)), ((struct s_14014ede0_33 *)(local_18c)));
        sub_1442043c0(((struct s_14014ede0_33 *)(((char *)(v25)) + 168)), ((struct s_14014ede0_33 *)(local_170)));
        *(v256_u *)(((char *)(v25)) + 196) = *(v256_u *)&local_170[28];
        *(uint8_t *)(((char *)(v25)) + 228) = *(uint8_t *)&local_170[60];
        *(uint64_u *)(((char *)(v25)) + 240) = *(uint64_u *)&local_170[72];
        v7 = (void *)local_260;
        *(uint64_u *)(((char *)(v25)) + 248) = *(uint64_u *)&local_170[80];
    }
    *(uint128_t *)(((char *)((void *)v6)) + 32) = *(uint128_t *)local_228;
    v6->f0x30_8 = 1;
    v6->f0x8_32 = a2->f0x8_32;
    sub_14589d8f0(a1);
    if ((uint8_t)sub_1441fd780(a1->f0x34_32, ((void *)(a1->f0x38_64)), v6) != 0) {
        a1->f0xe1_8 = local_254 != 0;
        a1->f0xe0_8 = 1;
        return;
    }
    v28 = (void *)a1->f0x68_64;
    v29 = a1->f0x64_32;
    if (v29 != 0) {
        v30 = (uint64_t)v29 << 8;
        v31 = ((char *)(v28)) + v30;
        while (*(uint64_u *)(((char *)(v28)) + 248) != (uint64_t)a2) {
            if (__builtin_expect(!!(v30 == 256), 0)) {
                v28 = v31;
                break;
            }
            v28 = ((char *)(v28)) + 256;
            v30 = v30 - 256;
        }
    }
    v6->vt->vf0(v6, 1);
    if (v7 != NULL) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 16);
    }
    v32 = a1->f0x64_32;
    v33 = ((struct s_144203960_32 *)(((char *)(v28)) + 256));
    v34 = (v32 << 8) + a1->f0x68_64;
    if (__builtin_expect(!!((uint64_t)v33 != v34), 1)) {
        do {
            *(uint128_t *)(((char *)((void *)v33)) - 16) = *(uint128_u *)(((char *)((void *)v33)) + 240);
            v35 = *(v256_u *)(((char *)((void *)v33)) + 32);
            v36 = *(v256_u *)(((char *)((void *)v33)) + 80);
            *(v256_u *)(((char *)((void *)v33)) - 192) = *(v256_u *)(((char *)((void *)v33)) + 64);
            *(v256_u *)(((char *)((void *)v33)) - 224) = v35;
            *(v256_u *)(((char *)((void *)v33)) - 176) = v36;
            sub_144203a60(((struct s_14014ede0_33 *)(((char *)((void *)v33)) - 144)), ((struct s_14014ede0_33 *)(((char *)((void *)v33)) + 112)));
            sub_144203a60(((struct s_14014ede0_33 *)(((char *)((void *)v33)) - 116)), ((struct s_14014ede0_33 *)(((char *)((void *)v33)) + 140)));
            sub_144203a60(((struct s_14014ede0_33 *)(((char *)((void *)v33)) - 88)), ((struct s_14014ede0_33 *)(((char *)((void *)v33)) + 168)));
            *(v256_u *)(((char *)((void *)v33)) - 60) = *(v256_u *)(((char *)((void *)v33)) + 196);
            *(uint8_t *)(((char *)((void *)v33)) - 28) = v33->f0xe4_8;
            *(uint64_u *)(((char *)((void *)v33)) - 240) = v33->f0x10_64;
            *(uint128_t *)(((char *)((void *)v33)) - 256) = *(uint128_t *)v33;
            v33 = ((struct s_144203960_32 *)(((char *)((void *)v33)) + 256));
        } while ((uint64_t)v33 != v34);
        v32 = a1->f0x64_32;
    }
    a1->f0x64_32 = (uint32_t)v32 - 1;
    return;
}

struct s_144204380_0 *sub_144204380(struct s_144204380_0 *a1, struct s_144204380_1 *a2)
{
    sub_1412fe3a0(((struct s_1408e4d10_0 *)(a1)), 0.0f);
    *(uint128_u *)a1 = *(uint128_u *)a2;
    a1->f0x10_64 = a2->f0x10_64;
    a1->f0x18_32 = a2->f0x18_32;
    return a1;
}

struct s_1442043c0_0 *sub_1442043c0(struct s_1442043c0_0 *a1, struct s_1442043c0_1 *a2)
{
    sub_1408e4d10(((struct s_1408e4d10_0 *)(a1)), 0.0f, 0.0f, 0.0f);
    *(uint128_u *)a1 = *(uint128_u *)a2;
    a1->f0x10_64 = a2->f0x10_64;
    a1->f0x18_32 = a2->f0x18_32;
    return a1;
}
