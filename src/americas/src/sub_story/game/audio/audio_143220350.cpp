#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143220350.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/renderer/renderer_140300720.h"
#include "americas/src/sub_story/game/renderer/renderer_140306b30.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/physics/physics_1408f36c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4e3d0.h"
#include "americas/src/sub_story/game/network/network_141545de0.h"
#include "americas/src/sub_story/game/network/network_141a59bb0.h"
#include "americas/src/sub_story/game/peds/peds_141b3a9e0.h"
#include "americas/src/sub_story/game/network/network_141b44390.h"
#include "americas/src/sub_story/game/network/network_141b444f0.h"
#include "americas/src/sub_story/game/camera/camera_141c80690.h"
#include "americas/src/sub_story/game/network/network_1441fa9c0.h"
#include "americas/src/sub_story/game/audio/audio_1442841a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_1452a1570.h"
#include "americas/src/sub_story/game/renderer/renderer_145770e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1457740b0.h"
#include "americas/src/sub_story/game/camera/camera_1457f33a0.h"
#include "americas/src/sub_story/game/network/network_145858710.h"

struct class_1463d95c0 *class_1463d95c0::ctor(struct s_141c80690_1 *a2)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9;

    ((struct class_1465addd0 *)((struct class_1465addd0 *)this))->ctor(a2);
    this->vt = ((struct class_1463d95c0_vtbl *)((void *)&g_1463d95c0));
    this->f0x2c0_64 = (uint64_t)a2;
    v1 = ((char *)((void *)this)) + 472;
    sub_14585c770(((char *)((void *)this)) + 720, ((struct s_140003fc0_0 *)(v1)));
    v2 = ((char *)((void *)this)) + 2464;
    v3 = ((char *)((void *)this)) + 3176;
    v4 = ((char *)((void *)this)) + 3120;
    ((struct class_1465bc070 *)((struct class_1465bc070 *)v2))->ctor(this->f0x2c0_64 + 48, v4, v3, ((uint64_t)(((char *)((void *)this)) + 3168)));
    v5 = ((char *)((void *)this)) + 2624;
    v6 = ((char *)((void *)this)) + 3136;
    ((struct class_1465bc0e0 *)((struct class_1465bc0e0 *)v5))->ctor(this->f0x2c0_64 + 48, v6, v3, ((uint64_t)(((char *)((void *)this)) + 3172)));
    v7 = ((char *)((void *)this)) + 2784;
    v8 = ((char *)((void *)this)) + 3152;
    ((struct class_1465c2430 *)((struct class_1465c2430 *)v7))->ctor(76, v8, v4);
    v9 = ((char *)((void *)this)) + 2944;
    ((struct class_1465c2430 *)((struct class_1465c2430 *)v9))->ctor(83, v8, v6);
    *(uint64_u *)(((char *)((void *)this)) + 3104) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 3112) = 0x3f80000000000000;
    *(v256_u *)v4 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 3148) = v256(0, 0, 0, 0);
    this->f0xc6c_8 = this->f0xc6c_8 & 0xfe;
    sub_141b44390(((struct s_140003fc0_0 *)(v1)), v2);
    sub_141b44390(((struct s_140003fc0_0 *)(v1)), v5);
    sub_141b44390(((struct s_140003fc0_0 *)(v1)), v7);
    sub_141b44390(((struct s_140003fc0_0 *)(v1)), v9);
    return this;
}

struct class_1465bd5f0 *sub_1432204b0(struct class_1465bd5f0 *a1, uint32_t a2)
{
    ((struct class_1465bd5f0 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 80);
    }
    return a1;
}

uint64_t class_1465bc000::vf1(void *a2, uint64_t a3)
{
    struct class_1465bc000 *self = this;
    uint64_t v1, v2, v6;
    uint32_t v3, v4, v7, v9, v11;
    bool v5, v8, v13, v17;
    int64_t v10, v12, v14, v15, v16;
    uint8_t local_50[16];

    v1 = sub_143220b60(a2);
    v2 = self->vt->vf5(self, a2);
    if ((uint8_t)v1 == 0 || (uint8_t)v2 == 0) {
        return v2;
    }
    *(uint64_u *)&local_50[8] = a3;
    v3 = self->f0x20_32;
    for (;;) {
        if ((v3 & 0x10000ff) == 0) {
            v4 = atomic_cas32((uint64_t)&self->f0x20_32, v3, v3 | 0x1000000);
            v5 = v3 == v4;
            if (v3 == v4) {
                sub_141545de0(((struct class_1465bb960 *)(self)));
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

uint64_t class_1465bc000::vf2(void *a2)
{
    struct class_1465bc000 *self = this;
    uint64_t v1, v2, v6;
    uint32_t v3, v4, v7, v9, v11;
    bool v5, v8, v13, v17;
    int64_t v10, v12, v14, v15, v16;
    uint64_t local_38;

    v1 = sub_143220b60(a2);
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

int32_t class_1465bc000::vf6()
{
    struct class_1465bc000 *self = this;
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
                v4 = sub_143220b50(self->f0xc_32, ((struct s_1400668b0_32 *)(self->f0x38_64)));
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

int32_t sub_143220860(struct s_143220860_0 *a1)
{
    uint32_t v1, v2, v5, v7, v9, v11, v13, v15;
    bool v3, v12, v17, v21;
    struct s_143220860_32 *v4;
    struct s_143220860_33 *v6;
    void *v8;
    uint64_t v10;
    uint64_t v14, v16, v18, v19, v20;
    uint64_t local_40;

    v1 = a1->f0x20_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x20_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_143220860_32 *)a1->f0x38_64;
            v5 = v4->f0x34_32;
            if (v5 != 0) {
                v6 = ((struct s_14004cb50_0 *)(*(ptr_u *)(v4->f0x38_64 + ((uint64_t)(v5 - 1) << 3))));
                v7 = v6->f0xc_32;
                if (v7 != 0) {
                    v8 = *(ptr_u *)(*(uint64_u *)(v6->f0x10_64 + ((uint64_t)(v7 - 1) << 3)) + 8);
                    v9 = ((uint32_t (*)(FD_ANYARGS))VCALL(v8, 12))(v8);
                    sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 32)));
                    return v9;
                }
            }
            v9 = 0;
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 32)));
            return v9;
        }
        v10 = v1;
        v11 = atomic_cas32((uint64_t)&a1->f0x20_32, v1, v1 + 256);
        v12 = v1 == v11;
        if (v1 != v11) {
            v1 = v12 ? v10 : (uint64_t)v11;
            continue;
        }
        v13 = ((uint32_t)a1->f0x28_64 >> 7) & 0xffffff;
        if (v13 != 0) {
            v14 = a1->f0x28_64;
            v15 = v13;
            for (;;) {
                if (__builtin_expect(!!(v14 < 4294967296), 0)) {
                    pause();
                    v14 = a1->f0x28_64;
                } else {
                    v16 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                    v17 = v14 == v16;
                    v18 = v17 ? v14 : v16;
                    if (v14 == v18) goto L_b17;
                    v14 = v18;
                }
                if (v15 == 1) break;
                v15 = v15 - 1;
            }
        }
        v19 = a1->f0x28_64;
        do {
            local_40 = v19;
            for (; v19 <= 4294967295; v19 = local_40) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 40, 1, &local_40) != 0) goto L_b17;
            }
            v20 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
            v21 = v19 == v20;
            v19 = v21 ? v19 : v20;
        } while (local_40 != (uint64_t)v19);
    L_b17:
        v1 = v10;
    }
}

int32_t sub_143220990(struct s_143220990_0 *a1)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v4, v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_40;

    v1 = a1->f0x20_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x20_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 == v2) {
                v4 = sub_1441fd700(((struct s_14031c590_0 *)(a1->f0x38_64)));
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 32)));
                return v4;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v5 = v1;
            v6 = atomic_cas32((uint64_t)&a1->f0x20_32, v1, v1 + 256);
            v7 = v1 == v6;
            if (v1 != v6) {
                v1 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)a1->f0x28_64 >> 7) & 0xffffff;
            if (v8 != 0) {
                v9 = a1->f0x28_64;
                v10 = v8;
                for (;;) {
                    if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                        pause();
                        v9 = a1->f0x28_64;
                    } else {
                        v11 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v12 = v9 == v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b17;
                        v9 = v13;
                    }
                    if (v10 == 1) break;
                    v10 = v10 - 1;
                }
            }
            v14 = a1->f0x28_64;
            do {
                local_40 = v14;
                for (; v14 <= 4294967295; v14 = local_40) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 40, 1, &local_40) != 0) goto L_b17;
                }
                v15 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (local_40 != (uint64_t)v14);
        L_b17:
            v1 = v5;
        }
    }
}

struct class_1465c2430 *class_1465c2430::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    ((struct class_1465bd5f0 *)((struct class_1465bd5f0 *)((uint64_t)this + 80)))->dtor();
    this->vt = ((struct class_1465c2430_vtbl *)((void *)&g_1465bc000));
    this->f0xc_32 = 0;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

struct class_1465bc000 *class_1465bc000::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465bc000_vtbl *)((void *)&g_1465bc000));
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

int8_t sub_143220b50(uint32_t a1, struct s_1442841a0_1 *a2)
{
    return sub_1442841a0(a1, a2);
}

int32_t sub_143220b60(void *a1)
{
    return sub_141a59c90(a1);
}

struct class_1463d95c0 *class_1463d95c0::deleting_dtor(uint32_t a2)
{
    struct s_143220b70_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149a631f0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

int8_t class_1463d95c0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x7fcbdb51) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x3c6946aa) | (a2 == 0xfe12ce88);
    }
    return v1;
}

void *class_1463d95c0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x7fcbdb51;
    return a2;
}

int32_t class_1463d95c0::vf23()
{
    uint64_t rbx;
    uint8_t v1;
    float v2, v5, v7;
    uint128_t v3, v4, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v70, v71, v72, v73, v74;
    void *v69, *v76, *v77;
    uint64_t v75;

    v1 = this->f0xc6c_8 & 1;
    if (v1 == 0) {
        return (rbx & 0xffffffffffffff00) | v1;
    }
    sub_140e4e3d0(((struct s_140e4e3d0_0 *)(((char *)((void *)this)) + 720)), 0);
    ((struct class_1465bc000 *)((struct class_1465bc000 *)((uint64_t)this + 2784)))->vf10(0);
    ((struct class_1465bc000 *)((struct class_1465bc000 *)((uint64_t)this + 2944)))->vf10(0);
    v2 = this->f0xc60_f32 + this->f0x2d0_f32;
    v3 = (uint128_t)as_u32(this->f0xc64_f32 + this->f0x2d4_f32);
    v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2 + 3.1415927f), (uint128_t)as_u32(v2), (uint128_t)as_u32(v2 + 6.2831855f)), (uint128_t)as_u32(v2 + -6.2831855f));
    v5 = this->f0xc30_f32;
    this->f0xc60_32 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < v5), 0, 32), (uint128_t)as_u32(v5), (uint128_t)as_u32(f32_min_x86(this->f0xc34_f32, as_f32((uint32_t)v4))));
    v6 = sub_1452a1570(v3);
    v7 = this->f0xc40_f32;
    this->f0xc64_32 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < v7), 0, 32), (uint128_t)as_u32(v7), (uint128_t)as_u32(f32_min_x86(this->f0xc44_f32, as_f32((uint32_t)v6))));
    ((struct class_1465c0dd0 *)((struct class_1465c0dd0 *)((uint64_t)this + 2464)))->vf10(0);
    ((struct class_1465c0d60 *)((struct class_1465c0d60 *)((uint64_t)this + 2624)))->vf10(0);
    v8 = insert128((uint128_t)this->f0xc64_32, this->f0xc60_64, 64, 64);
    v9 = v_fmul32x4(v8, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v10 = (v9 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v11 = v_eq32x4(v10, v10);
    v12 = v_ftosi_rtz32x4(v_fadd32x4(v9, v10));
    v13 = v_sitof32x4(v12);
    v14 = v12 & u128(0x100000001, 0x100000001);
    v15 = v_fmuladd32x4(v13, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v13, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v8, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v16 = v_fmul32x4(v15, v15);
    v17 = v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v18 = v_fmuladd32x4(v_fmul32x4(v16, v15), v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v15);
    v19 = v_select32x4(v_eq32x4(v14, 0), v18, v17);
    v20 = v_select32x4(v_sub32x4(0, v14), v18, v17);
    v21 = v_select32x4(v_eq32x4(v12 & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000));
    v22 = v_select32x4(v_eq32x4(v_sub32x4(v12, v11) & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000));
    v23 = (uint32_t)v21;
    v24 = (uint32_t)v22;
    v25 = v_shuffle32x4(v21, v22, 2, 2, 6, 6);
    v26 = v_shuffle32x4(v22, v21, 2, 2, 6, 6);
    v27 = this->f0xc20_32;
    v28 = this->f0xc28_32;
    v29 = this->f0xc24_32;
    v30 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v25, v25, 0, 2, 5, 7), v_fmul32x4(v_shuffle32x4(v21, v22, 1, 1, 5, 5), v_shuffle32x4(v24, v24, 0, 0, 0, 0))) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v22, v21, 1, 1, 5, 5)), v_shuffle32x4(v26, v26, 0, 2, 5, 7)) ^ u128(0x8000000000000000, 0x0));
    v31 = this->f0xc2c_32;
    v32 = v30 ^ u128(0x8000000080000000, 0x8000000080000000);
    v33 = v_shuffle32x4(v32, v30, 0, 5, 2, 7);
    v34 = v_shuffle32x4(v32, v30, 4, 1, 2, 7);
    v35 = v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v34, v34, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_shuffle64x2(v30, v32, 1, 2), v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v33, v33, 3, 2, 5, 4), v_fmul32x4(v30, v_shuffle32x4(v31, v31, 0, 0, 0, 0)))));
    v36 = v_fadd32x4(v35, v35);
    v37 = v_shuffle32x4(v35, v35, 3, 3, 7, 7);
    v38 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
    v39 = v_shuffle32x4(v35, v35, 2, 0, 5, 7);
    v40 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
    v41 = v_shuffle32x4(v36, v36, 2, 0, 5, 7);
    v42 = v_fmuladd32x4(v39, v36, v_fmul32x4(v40, v37));
    v43 = v_fmuladd32x4(v_fneg32x4(v37), v41, v_fmul32x4(v38, v36));
    v44 = v_fmuladd32x4(v_fneg32x4(v41), v39, v_fneg32x4(v_fmuladd32x4(v38, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v45 = v_shuffle32x4(v43, v_shuffle32x4(v44, v42, 0, 5, 2, 3), 4, 5, 2, 3);
    v46 = v_shuffle32x4(v44, v_shuffle32x4(v42, v43, 0, 5, 2, 3), 4, 5, 2, 3);
    v47 = v_shuffle32x4(v42, v_shuffle32x4(v43, v44, 0, 5, 2, 3), 4, 5, 2, 3);
    v48 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
    v49 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v54 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = rsqrtps(v56);
    v58 = rsqrtps(v53);
    v59 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), v45);
    v60 = rsqrtps(v52);
    v61 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v47);
    v62 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v46);
    v63 = v_shuffle32x4(v_fmul32x4(v61, v62), 0, 0, 1, 2, 7);
    v64 = v_shuffle32x4(v_fmul32x4(v59, v62), 0, 0, 1, 2, 7);
    v65 = v_shuffle32x4(v_fmul32x4(v59, v61), 0, 0, 1, 2, 7);
    v66 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    v67 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v68 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    if ((~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v56, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v53, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v52, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) & v11) != 0) {
        return (rbx & 0xffffffffffffff00) | v1;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v45 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v47 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v46 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        v69 = ((char *)((void *)this)) + 80;
        v70 = *(uint128_t *)v69;
        v71 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v70, v70, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v72 = v_fmuladd32x4(v_shuffle64x2(v71, v71, 1, 3), 0x4200000042000000, v70);
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v72 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            *(uint128_t *)(((char *)((void *)this)) + 32) = v45;
            v73 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v74 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v73), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v73, v73), v72));
            v75 = v_truncsats32to16x4(v_ftosi_rtz32x4(v74));
            *(uint128_t *)v69 = v_shuffle32x4(v_shuffle32x4(v72, v_fmuladd32x4(v_fneg32x4(v74), u128(0x4200000042000000, 0x4200000042000000), v72), 4, 5, 2, 3), ((uint128_t)v75 << 64) | v75, 0, 1, 2, 4);
            v76 = ((char *)((void *)this)) + 48;
            *(uint128_t *)v76 = v_shuffle32x4(v47, *(uint128_u *)v76, 0, 1, 2, 7);
            v77 = ((char *)((void *)this)) + 64;
            *(uint128_t *)v77 = v_shuffle32x4(v46, *(uint128_u *)v77, 0, 1, 2, 7);
        }
    }
    return (rbx & 0xffffffffffffff00) | v1;
}

void class_1463d95c0::dtor()
{
    uint64_t v1, v2, v3, v4;

    this->vt = ((struct class_1463d95c0_vtbl *)((void *)&g_1463d95c0));
    ((struct class_1465bd5f0 *)((struct class_1465bd5f0 *)((uint64_t)this + 3024)))->dtor();
    this->f0xb80_64 = (uint64_t)&g_1465bc000;
    this->f0xb8c_32 = 0;
    v1 = this->f0xb90_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xb88_32 = 0;
    this->f0xb90_64 = 0;
    ((struct class_1465bd5f0 *)((struct class_1465bd5f0 *)((uint64_t)this + 2864)))->dtor();
    this->f0xae0_64 = (uint64_t)&g_1465bc000;
    this->f0xaec_32 = 0;
    v2 = this->f0xaf0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0xae8_32 = 0;
    this->f0xaf0_64 = 0;
    this->f0xa40_64 = (uint64_t)&g_1465c0d60;
    this->f0xa4c_32 = 0;
    v3 = this->f0xa50_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0xa48_32 = 0;
    this->f0xa50_64 = 0;
    this->f0x9a0_64 = (uint64_t)&g_1465c0dd0;
    this->f0x9ac_32 = 0;
    v4 = this->f0x9b0_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    this->f0x9a8_32 = 0;
    this->f0x9b0_64 = 0;
    sub_145772380(((struct s_140e4e3d0_0 *)(((char *)((void *)this)) + 720)));
    ((struct class_1465addd0 *)((struct class_1465addd0 *)this))->dtor(__noarg); return;
}
