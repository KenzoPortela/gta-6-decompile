#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144204540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_1400c1000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a67a0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/network/network_140355bd0.h"
#include "americas/src/sub_story/game/network/network_140355c70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/peds/peds_140435940.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/scene/scene_1404a8b90.h"
#include "americas/src/sub_story/game/scene/scene_1404a8d90.h"
#include "americas/src/sub_story/game/streaming/streaming_14050ffb0.h"
#include "americas/src/sub_story/game/audio/audio_140677760.h"
#include "americas/src/sub_story/game/camera/camera_1406b7620.h"
#include "americas/src/sub_story/game/network/network_1407392d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/audio/audio_14076b190.h"
#include "americas/src/sub_story/game/audio/audio_14076ff70.h"
#include "americas/src/sub_story/game/audio/audio_1407a3940.h"
#include "americas/src/sub_story/game/renderer/renderer_1407c5c40.h"
#include "americas/src/sub_story/game/peds/peds_1407f33b0.h"
#include "americas/src/sub_story/game/peds/peds_1407f34e0.h"
#include "americas/src/sub_story/game/system/system_140975e60.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_140a64ac0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abd050.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69900.h"
#include "americas/src/sub_story/game/task/ai_140be5180.h"
#include "americas/src/sub_story/game/network/network_140c2e1d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c714b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c758a0.h"
#include "americas/src/sub_story/game/stats/stats_140d9c1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d9e750.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4e3d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea71a0.h"
#include "americas/src/sub_story/game/task/ai_140ed5040.h"
#include "americas/src/sub_story/game/network/network_140fe79a0.h"
#include "americas/src/sub_story/game/physics/physics_14101b450.h"
#include "americas/src/sub_story/game/animation/animation_1411009e0.h"
#include "americas/src/sub_story/game/physics/physics_14123ecb0.h"
#include "americas/src/sub_story/game/network/network_14123ece0.h"
#include "americas/src/sub_story/game/task/ai_1412fdfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14131f8b0.h"
#include "americas/src/sub_story/game/peds/peds_141431650.h"
#include "americas/src/sub_story/game/network/network_141545de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415af1f0.h"
#include "americas/src/sub_story/game/network/network_141a28eb0.h"
#include "americas/src/sub_story/game/network/network_141b444f0.h"
#include "americas/src/sub_story/game/animation/animation_1420b7770.h"
#include "americas/src/sub_story/game/audio/audio_14225be70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e2e630.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/renderer/renderer_1437424c0.h"
#include "americas/src/sub_story/game/network/network_1441fa9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144201b70.h"
#include "americas/src/sub_story/game/scene/scene_144a1e5f0.h"
#include "americas/src/sub_story/game/scene/scene_144a2a6a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/weapons/weapons_144fce550.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/scene/scene_1452a1570.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f50.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/camera/camera_145747270.h"
#include "americas/src/sub_story/game/renderer/renderer_145770e60.h"

uint64_t class_1465c0f60::vf2(struct s_1442067a0_1 *a2)
{
    struct class_1465c0f60 *self = this;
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
                self->sub_144206620(a2);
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

uint64_t class_1465c0f60::vf3(void *a2)
{
    struct class_1465c0f60 *self = this;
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
                sub_1442065f0(self->f0x3c_32, ((void *)(self->f0x40_64)), a2);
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
            v9 = self->f0x30_64;
            v10 = v8;
            while (v10 != 0) {
                if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                    pause();
                    v9 = self->f0x30_64;
                } else {
                    v11 = atomic_cas64((uint64_t)&self->f0x30_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                    v12 = v9 == v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b17;
                    v9 = v13;
                }
                v10 = v10 - 1;
            }
            v14 = self->f0x30_64;
            do {
                local_48 = v14;
                for (; v14 <= 4294967295; v14 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)self)) + 48, 1, &local_48) != 0) goto L_b17;
                }
                v15 = atomic_cas64((uint64_t)&self->f0x30_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (local_48 != (uint64_t)v14);
        L_b17:
            v2 = v5;
        }
    }
}

uint64_t sub_1442047b0(struct s_1442047b0_0 *a1, void *a2)
{
    uint64_t v1, v5;
    uint32_t v2, v3, v6, v8, v10;
    bool v4, v7, v12, v16;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_38;

    v1 = sub_1442065e0(a2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = a1->f0x20_32;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&a1->f0x20_32, v2, v2 | 0x1000000);
            v4 = v2 == v3;
            if (v2 == v3) {
                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 32)))));
            }
            v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
        } else {
            v5 = v2;
            v6 = atomic_cas32((uint64_t)&a1->f0x20_32, v2, v2 + 0x10000);
            v7 = v2 == v6;
            if (v2 != v6) {
                v2 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)a1->f0x30_64 >> 7) & 0xffffff;
            if (v8 != 0) {
                v9 = a1->f0x30_64;
                v10 = v8;
                for (;;) {
                    if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                        pause();
                        v9 = a1->f0x30_64;
                    } else {
                        v11 = atomic_cas64((uint64_t)&a1->f0x30_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v12 = v9 == v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b18;
                        v9 = v13;
                    }
                    if (v10 == 1) break;
                    v10 = v10 - 1;
                }
            }
            v14 = a1->f0x30_64;
            do {
                local_38 = v14;
                for (; v14 <= 4294967295; v14 = local_38) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 48, 1, &local_38) != 0) goto L_b18;
                }
                v15 = atomic_cas64((uint64_t)&a1->f0x30_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (local_38 != (uint64_t)v14);
        L_b18:
            v2 = v5;
        }
    }
}

struct class_1465b62e0 *class_1465b62e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

void sub_1442048f0(struct s_1442048f0_0 *a1)
{
    struct s_1452e2b10_0 *v1;
    struct s_1442048f0_32 *v2;
    uint32_t v3, v4;

    sub_140c2e1d0(((struct s_140c2e1d0_0 *)(((char *)((void *)a1)) + 136)));
    v1 = (struct s_1452e2b10_0 *)a1->f0x118_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, a1->f0x110_16);
    }
    a1->f0x118_64 = 0;
    v2 = (struct s_1442048f0_32 *)a1->f0x90_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 1)(v2);
            v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v2, 2)(v2);
            }
        }
    }
    ((struct class_1466c83b0 *)((struct class_1466c83b0 *)((uint64_t)a1 + 32)))->dtor(); return;
}

struct class_1465c0f60 *class_1465c0f60::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465c0f60_vtbl *)((void *)&g_1465c0f60));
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

void sub_1442049d0(struct s_1442049d0_0 *a1, uint8_t a2)
{
    float v1, v5;
    void *v2, *v4, *v10, *v14;
    uint128_t v3, v8, v9, v11, v12, v13, v15;
    bool v6;
    uint64_t v7;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if ((uint8_t)sub_144204bc0(*(uint8_t *)(*(uint64_u *)(a1->f0x0_64 + 16) + 96)) == 0) {
        sub_144204bd0(a1, 1); return;
    }
    sub_144204cb0(a1, a2);
    v1 = a1->f0x78_f32;
    v2 = ((char *)((void *)a1)) + 32;
    if ((uint8_t)sub_144204cf0() == 0) {
        v3 = (uint128_t)as_u32(v1);
    } else if (!(1.0f > v1)) {
        v3 = 0x3f800000;
    } else {
        sub_140a64b60(((struct class_1466c83b0 *)(v2)));
        v3 = 0x3f800000;
    }
    v4 = ((char *)((void *)a1)) + 160;
    if ((uint8_t)sub_140ea73f0(v4) == 0) {
        if ((uint8_t)sub_140ea73f0(((char *)((void *)a1)) + 176) == 0) {
            v5 = a1->f0x78_f32;
            v6 = f32_unordered(v5, 0.0f);
            if (!f32_lessgreater(v5, 0.0f) && !v6) {
                sub_144204d10(a1);
                sub_144205320(a1);
                sub_144205470(a1);
                sub_144205750(a1, 1);
            }
        }
    }
    if (a1->f0x189_8 != 0) {
        v7 = 0;
    } else if ((*(uint8_t *)(a1->f0x0_64 + 120) & 2) == 0) {
        v7 = 0;
    } else if ((uint8_t)sub_140ea73f0(v4) == 0) {
        v7 = 0;
    } else {
        v7 = (uint32_t)sub_140ea73f0(((char *)((void *)a1)) + 176);
    }
    sub_1403569f0(((struct class_1466c83b0 *)(v2)), v7, v3);
    v8 = sub_140356ce0(((struct class_1466c83b0 *)(v2)));
    if (a1->f0x189_8 == 0) {
        if ((uint8_t)sub_140ea73f0(((void *)(a1->f0x0_64 + 32))) != 0) {
            sub_144204d10(a1);
            sub_144205470(a1);
            sub_144205980(a1);
        }
        sub_144205e20(a1, ((struct s_140008a30_3 *)(&local_68)));
        *(uint128_t *)(((char *)((void *)a1)) + 368) = local_68;
    }
    v9 = (uint32_t)sub_144206440(a1);
    v10 = ((char *)((void *)a1)) + 368;
    v11 = v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)v10);
    *(uint128_t *)v10 = v11;
    v12 = (uint128_t)as_u32(as_f32((uint32_t)v8) * *(float_u *)(a1->f0x0_64 + 112));
    v13 = v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v11);
    *(uint128_t *)v10 = v13;
    v14 = (void *)a1->f0x8_64;
    local_48 = v13;
    sub_144206520(v14, &local_48, &local_68);
    v15 = v_fadd32x4(v13, local_68);
    *(uint128_t *)v10 = v15;
    local_58 = v15;
    a1->f0x188_8 = (uint8_t)sub_1442065a0(&local_58);
    return;
}

int8_t sub_144204bc0(uint8_t a1)
{
    return ((*(uint8_t *)&g_149e24f1c & 1) == 0) & a1;
}

void sub_144204bd0(struct s_144204bd0_0 *a1, uint8_t a2)
{
    void *v1;

    sub_1453e9f50();
    *(uint128_t *)(((char *)((void *)a1)) + 160) = *(uint128_t *)&g_1498c13b0;
    *(uint128_t *)(((char *)((void *)a1)) + 368) = 0;
    a1->f0x188_8 = 0;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        sub_1453e9f50();
        *(uint128_t *)(((char *)((void *)a1)) + 176) = *(uint128_t *)&g_1498c13b0;
        sub_145747270(((char *)((void *)a1)) + 192);
        v1 = ((char *)((void *)a1)) + 32;
        *(uint64_u *)(((char *)((void *)a1)) + 288) = 0x3f800000;
        *(uint64_u *)(((char *)((void *)a1)) + 296) = 0;
        *(uint64_u *)(((char *)((void *)a1)) + 304) = 0x3f80000000000000;
        *(uint64_u *)(((char *)((void *)a1)) + 312) = 0;
        *(uint64_u *)(((char *)((void *)a1)) + 320) = 0;
        *(uint64_u *)(((char *)((void *)a1)) + 328) = 0x3f800000;
        *(uint128_t *)(((char *)((void *)a1)) + 336) = 0;
        *(uint64_u *)(((char *)((void *)a1)) + 352) = 0x3f80000000000000;
        *(uint64_u *)(((char *)((void *)a1)) + 360) = 0;
        a1->f0x184_32 = 0;
        sub_144a20e60(((struct class_1466c83b0 *)(v1)));
        sub_144a20e70(((struct class_1466c83b0 *)(v1)));
        a1->f0x18a_8 = 0;
    }
    return;
}

void sub_144204cb0(void *a1, uint8_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) + 32;
    if (a2 == 0) {
        sub_144a20e60(((struct class_1466c83b0 *)(v1)));
        sub_144a20e70(((struct class_1466c83b0 *)(v1))); return;
    }
    sub_140be55e0(((struct class_1465ea210 *)(v1)), 0);
    sub_142e2e630(((struct class_1465ea210 *)(v1)), 0); return;
}

int8_t sub_144204cf0(void)
{
    uint8_t v1;

    v1 = *(uint8_t *)(sub_144fce550() + 401);
    return v1;
}

void sub_144204d10(struct s_144204d10_0 *a1)
{
    struct s_144204d10_32 *v1;
    uint8_t v2, v7, v54;
    uint128_t v3, v4, v5, v6, v8, v9, v10, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78;
    uint64_t v11, v53, v79;
    void *v13, *v33, *v55, *v80, *v81, *v82, *v83;
    uint8_t local_e8[64];

    v1 = (struct s_144204d10_32 *)a1->f0x18_64;
    v2 = v1->f0x1f0_8;
    if ((v2 & 2) != 0) {
        v3 = *(uint128_t *)(((char *)((void *)v1)) + 64);
        v4 = *(uint128_t *)(((char *)((void *)v1)) + 16);
        v5 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v1)) + 32), 4, 5, 6, 3);
        v6 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v1)) + 48), 4, 5, 6, 3);
        v7 = a1->f0x18a_8;
        v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v9 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8);
        v10 = v_fround_rtz32x4(v_fmul32x4(v9, v3));
        v11 = v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
        v12 = v_shuffle32x4(v_shuffle32x4(v3, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v3), 4, 5, 2, 3), ((uint128_t)v11 << 64) | v11, 0, 1, 2, 4);
        if ((((v2 & 4) == 0) | (v7 != 1)) != 0) {
            if (v7 == 1) goto L_b10;
            v13 = ((char *)((void *)a1)) + 192;
            sub_14123ecb0(((struct s_140001550_32 *)(v13)), local_e8);
            v14 = *(uint128_t *)v13;
            v15 = *(uint128_t *)&local_e8[48];
            v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v17 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v16, v16, 1, 3), v14);
            v18 = (uint32_t)v17;
            v19 = v_fmuladd32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), *(uint128_u *)&local_e8[32], v_fmuladd32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), *(uint128_u *)&local_e8[16], v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)local_e8, v15)));
            *(uint128_t *)(((char *)((void *)a1)) + 208) = v4;
            *(uint128_t *)(((char *)((void *)a1)) + 224) = v5;
            *(uint128_t *)(((char *)((void *)a1)) + 240) = v6;
            *(uint128_t *)(((char *)((void *)a1)) + 256) = v12;
            v20 = v_shuffle32x4(v19, v15, 0, 1, 2, 7);
            v21 = v_fround_rtz32x4(v_fmul32x4(v9, v20));
            v22 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v21));
            v23 = v_shuffle32x4(v_shuffle32x4(v19, v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), v20), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v15), 0, 1, 2, 7);
            sub_14123ecb0(((struct s_140001550_32 *)(v13)), local_e8);
            v24 = *(uint128_t *)&local_e8[48];
            v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v27 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v25, v25, 1, 3), v23), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v26, v26, 1, 3), v_fneg32x4(v24)));
            v28 = v_shuffle32x4(v_fmul32x4(v27, *(uint128_u *)local_e8), 0, 0, 1, 2, 7);
            v29 = v_shuffle32x4(v_fmul32x4(v27, *(uint128_u *)&local_e8[16]), 0, 0, 1, 2, 7);
            v30 = v_shuffle32x4(v_fmul32x4(v27, *(uint128_u *)&local_e8[32]), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v28, v29, 0, 2, 4, 6), v_shuffle32x4(v28, v29, 1, 3, 5, 7));
            v32 = v_fadd32x4(v_shuffle32x4(v30, v29, 0, 2, 4, 6), v_shuffle32x4(v30, v29, 1, 3, 5, 7));
        } else {
            v33 = ((char *)((void *)a1)) + 192;
            sub_14123ecb0(((struct s_140001550_32 *)(v33)), local_e8);
            v34 = *(uint128_t *)v33;
            v35 = *(uint128_t *)&local_e8[48];
            v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v34, v34, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v37 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v36, v36, 1, 3), v34);
            v38 = (uint32_t)v37;
            v39 = v_fmuladd32x4(v_shuffle32x4(v37, v37, 2, 2, 6, 6), *(uint128_u *)&local_e8[32], v_fmuladd32x4(v_shuffle32x4(v37, v37, 1, 1, 5, 5), *(uint128_u *)&local_e8[16], v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), *(uint128_u *)local_e8, v35)));
            *(uint128_t *)(((char *)((void *)a1)) + 208) = v4;
            *(uint128_t *)(((char *)((void *)a1)) + 224) = v5;
            *(uint128_t *)(((char *)((void *)a1)) + 240) = v6;
            *(uint128_t *)(((char *)((void *)a1)) + 256) = v12;
            v40 = v_shuffle32x4(v39, v35, 0, 1, 2, 7);
            v41 = v_fround_rtz32x4(v_fmul32x4(v9, v40));
            v42 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v41));
            v43 = v_shuffle32x4(v_shuffle32x4(v39, v_fmuladd32x4(v_fneg32x4(v41), u128(0x4200000042000000, 0x4200000042000000), v40), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v35), 0, 1, 2, 7);
            sub_14123ecb0(((struct s_140001550_32 *)(v33)), local_e8);
            v44 = *(uint128_t *)&local_e8[48];
            v45 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v46 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v44, v44, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v47 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v45, v45, 1, 3), v43), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v46, v46, 1, 3), v_fneg32x4(v44)));
            v48 = v_shuffle32x4(v_fmul32x4(v47, *(uint128_u *)local_e8), 0, 0, 1, 2, 7);
            v49 = v_shuffle32x4(v_fmul32x4(v47, *(uint128_u *)&local_e8[16]), 0, 0, 1, 2, 7);
            v50 = v_shuffle32x4(v_fmul32x4(v47, *(uint128_u *)&local_e8[32]), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v48, v49, 0, 2, 4, 6), v_shuffle32x4(v48, v49, 1, 3, 5, 7));
            v32 = v_fadd32x4(v_shuffle32x4(v50, v49, 0, 2, 4, 6), v_shuffle32x4(v50, v49, 1, 3, 5, 7));
        }
        v51 = v_fadd32x4(v_shuffle32x4(v31, v32, 0, 2, 4, 6), v_shuffle32x4(v31, v32, 1, 3, 5, 7));
        v52 = v_fround_rtz32x4(v_fmul32x4(v9, v51));
        v53 = v_truncsats32to16x4(v_ftosi_rtz32x4(v52));
        *(uint128_t *)(((char *)((void *)a1)) + 192) = v_shuffle32x4(v_shuffle32x4(v51, v_fmuladd32x4(v_fneg32x4(v52), u128(0x4200000042000000, 0x4200000042000000), v51), 4, 5, 2, 3), ((uint128_t)v53 << 64) | v53, 0, 1, 2, 4);
    L_b10:
        a1->f0x18a_8 = 1;
    } else {
        v12 = *(uint128_t *)(a1->f0x10_64 + 16);
        v54 = a1->f0x18a_8;
        if ((((v2 & 4) == 0) | (v54 != 1)) == 0 || v54 != 0) {
            v55 = ((char *)((void *)a1)) + 192;
            sub_14123ecb0(((struct s_140001550_32 *)(v55)), local_e8);
            v56 = *(uint128_t *)v55;
            v57 = *(uint128_t *)&local_e8[48];
            v58 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v56, v56, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v59 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v58, v58, 1, 3), v56);
            v60 = (uint32_t)v59;
            v61 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v62 = v_fmuladd32x4(v_shuffle32x4(v59, v59, 2, 2, 6, 6), *(uint128_u *)&local_e8[32], v_fmuladd32x4(v_shuffle32x4(v59, v59, 1, 1, 5, 5), *(uint128_u *)&local_e8[16], v_fmuladd32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), *(uint128_u *)local_e8, v57)));
            v63 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v61), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v61, v61);
            v64 = v_shuffle32x4(v62, v57, 0, 1, 2, 7);
            v65 = v_fround_rtz32x4(v_fmul32x4(v63, v64));
            v66 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v65));
            v67 = v_shuffle32x4(v_shuffle32x4(v62, v_fmuladd32x4(v_fneg32x4(v65), u128(0x4200000042000000, 0x4200000042000000), v64), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v57), 0, 1, 2, 7);
            *(uint64_u *)(((char *)((void *)a1)) + 208) = 0x3f800000;
            *(uint64_u *)(((char *)((void *)a1)) + 216) = 0;
            *(uint64_u *)(((char *)((void *)a1)) + 224) = 0x3f80000000000000;
            *(uint64_u *)(((char *)((void *)a1)) + 232) = 0;
            *(uint64_u *)(((char *)((void *)a1)) + 240) = 0;
            *(uint64_u *)(((char *)((void *)a1)) + 248) = 0x3f800000;
            *(uint128_t *)(((char *)((void *)a1)) + 256) = v12;
            sub_14123ecb0(((struct s_140001550_32 *)(v55)), local_e8);
            v68 = *(uint128_t *)&local_e8[48];
            v69 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v67, v67, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v70 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v68, v68, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v71 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v69, v69, 1, 3), v67), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v70, v70, 1, 3), v_fneg32x4(v68)));
            v72 = v_shuffle32x4(v_fmul32x4(v71, *(uint128_u *)local_e8), 0, 0, 1, 2, 7);
            v73 = v_shuffle32x4(v_fmul32x4(v71, *(uint128_u *)&local_e8[16]), 0, 0, 1, 2, 7);
            v74 = v_shuffle32x4(v_fmul32x4(v71, *(uint128_u *)&local_e8[32]), 0, 0, 1, 2, 7);
            v75 = v_fadd32x4(v_shuffle32x4(v74, v73, 0, 2, 4, 6), v_shuffle32x4(v74, v73, 1, 3, 5, 7));
            v76 = v_fadd32x4(v_shuffle32x4(v72, v73, 0, 2, 4, 6), v_shuffle32x4(v72, v73, 1, 3, 5, 7));
            v77 = v_fadd32x4(v_shuffle32x4(v76, v75, 0, 2, 4, 6), v_shuffle32x4(v76, v75, 1, 3, 5, 7));
            v78 = v_fround_rtz32x4(v_fmul32x4(v63, v77));
            v79 = v_truncsats32to16x4(v_ftosi_rtz32x4(v78));
            *(uint128_t *)v55 = v_shuffle32x4(v_shuffle32x4(v77, v_fmuladd32x4(v_fneg32x4(v78), u128(0x4200000042000000, 0x4200000042000000), v77), 4, 5, 2, 3), ((uint128_t)v79 << 64) | v79, 0, 1, 2, 4);
        }
        a1->f0x18a_8 = 0;
        v4 = 0x3f800000;
        v5 = 0x3f80000000000000;
        v6 = u128(0x3f800000, 0x0);
    }
    v80 = ((char *)((void *)a1)) + 288;
    *(uint128_t *)v80 = v4;
    v81 = ((char *)((void *)a1)) + 304;
    *(uint128_t *)v81 = v5;
    v82 = ((char *)((void *)a1)) + 320;
    *(uint128_t *)v82 = v6;
    v83 = ((char *)((void *)a1)) + 336;
    *(uint128_t *)v83 = v12;
    *(uint128_u *)(((char *)((void *)a1)) + 208) = *(uint128_u *)v80;
    *(uint128_u *)(((char *)((void *)a1)) + 224) = *(uint128_u *)v81;
    *(uint128_u *)(((char *)((void *)a1)) + 240) = *(uint128_u *)v82;
    *(uint128_u *)(((char *)((void *)a1)) + 256) = *(uint128_u *)v83;
    return;
}

void sub_144205320(struct s_144205320_0 *a1)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint64_t v15;
    struct s_144205320_32 *v16;
    uint8_t local_68[64];

    sub_144205750(a1, 0);
    v1 = ((char *)((void *)a1)) + 192;
    sub_145747270(v1);
    *(v256_u *)(((char *)((void *)a1)) + 240) = *(v256_u *)(((char *)((void *)a1)) + 320);
    *(v256_u *)(((char *)((void *)a1)) + 208) = *(v256_u *)(((char *)((void *)a1)) + 288);
    v2 = *(uint128_t *)a1->f0x8_64;
    sub_14123ecb0(((struct s_140001550_32 *)(v1)), local_68);
    v3 = *(uint128_t *)&local_68[48];
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v4, v4, 1, 3), v2), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v5, v5, 1, 3), v_fneg32x4(v3)));
    v7 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)local_68), 0, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&local_68[16]), 0, 0, 1, 2, 7);
    v9 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&local_68[32]), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v8, 0, 2, 4, 6), v_shuffle32x4(v9, v8, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v7, v8, 0, 2, 4, 6), v_shuffle32x4(v7, v8, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v10, 0, 2, 4, 6), v_shuffle32x4(v11, v10, 1, 3, 5, 7));
    v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v14 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13), v12));
    v15 = v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
    *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(v12, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v12), 4, 5, 2, 3), ((uint128_t)v15 << 64) | v15, 0, 1, 2, 4);
    v16 = (struct s_144205320_32 *)a1->f0x8_64;
    *(uint128_t *)(((char *)((void *)a1)) + 352) = *(uint128_t *)(((char *)((void *)v16)) + 16);
    a1->f0x180_32 = v16->f0x40_32;
    return;
}

void sub_144205470(void *a1)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[64];

    v1 = ((char *)(a1)) + 192;
    sub_14123ecb0(((struct s_140001550_32 *)(v1)), local_88);
    v2 = *(uint128_t *)v1;
    v3 = *(uint128_t *)&local_88[48];
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v4, v4, 1, 3), v2);
    v6 = (uint32_t)v5;
    v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v8 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 2, 2, 6, 6), *(uint128_u *)&local_88[32], v_fmuladd32x4(v_shuffle32x4(v5, v5, 1, 1, 5, 5), *(uint128_u *)&local_88[16], v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)local_88, v3)));
    v9 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7);
    v10 = v_shuffle32x4(v8, v3, 0, 1, 2, 7);
    v11 = v_fround_rtz32x4(v_fmul32x4(v9, v10));
    v12 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v11));
    v13 = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v3), 0, 1, 2, 7);
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)local_88 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v14, v14, 1, 3), v13);
    if ((uint8_t)sub_14123ece0(local_88) != 0) {
        sub_14123ecb0(((struct s_140001550_32 *)(v1)), local_88);
        v15 = *(uint128_t *)v1;
        v16 = *(uint128_t *)&local_88[48];
        v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v18 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v17, v17, 1, 3), v15);
        v19 = (uint32_t)v18;
        v20 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), *(uint128_u *)&local_88[32], v_fmuladd32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), *(uint128_u *)&local_88[16], v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)local_88, v16)));
        v21 = v_shuffle32x4(v20, v16, 0, 1, 2, 7);
        v22 = v_fround_rtz32x4(v_fmul32x4(v9, v21));
        v23 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
        v24 = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v16), 0, 1, 2, 7);
        v25 = *(uint128_t *)(*(uint64_u *)a1 + 32);
        local_98 = v_sub16x8(v25, v24);
        v26 = v_shuffle32x4(v_fsub32x4(v25, v24), local_98, 0, 1, 2, 7);
        v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v28 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v27, v27, 1, 3), v26);
        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = rsqrtps(v31);
        v33 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v31) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v31);
        v34 = v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)(((char *)(a1)) + 352), v24);
        local_a8 = v24;
        v35 = v_shuffle32x4(v34, local_a8, 0, 1, 2, 7);
        v36 = v_fround_rtz32x4(v_fmul32x4(v9, v35));
        v37 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v36));
        v38 = v_shuffle32x4(v_shuffle32x4(v35, v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), v35), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v35), 0, 1, 2, 7);
        v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_b8 = v38;
        v40 = v_shuffle32x4(v_fadd32x4(v38, v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v39, v39, 1, 3), v_fneg32x4(v25))), local_b8, 0, 1, 2, 7);
        v41 = v_fround_rtz32x4(v_fmul32x4(v9, v40));
        v42 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v41));
        *(uint128_t *)(((char *)(a1)) + 160) = v_shuffle32x4(v_shuffle32x4(v40, v_fmuladd32x4(v_fneg32x4(v41), u128(0x4200000042000000, 0x4200000042000000), v40), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v40), 0, 1, 2, 7);
    }
    return;
}

void sub_144205750(struct s_144205750_0 *a1, uint8_t a2)
{
    void *v1, *v6;
    uint128_t v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28;

    if ((uint8_t)sub_140ea73f0(((void *)(a1->f0x0_64 + 32))) != 0) {
        v1 = ((char *)((void *)a1)) + 160;
        if ((uint8_t)sub_140ea73f0(v1) != 0) {
            v2 = *(uint128_t *)v1;
            v3 = *(uint128_t *)(a1->f0x0_64 + 32);
            v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v5 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v4, v4, 1, 3), v2), v3), v3, 0, 1, 2, 7);
            v6 = (void *)a1->f0x8_64;
            v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v8 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7);
            v9 = v_fround_rtz32x4(v_fmul32x4(v8, v5));
            v10 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
            v11 = v_shuffle32x4(v_shuffle32x4(v5, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v5), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v5), 0, 1, 2, 7);
            v12 = *(uint128_t *)v6;
            v13 = v_shuffle32x4(v_fsub32x4(v11, v12), v_sub16x8(v11, v12), 0, 1, 2, 7);
            v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v15 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v14, v14, 1, 3), v13);
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = rsqrtps(v18);
            v20 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v18);
            v21 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)(((char *)(v6)) + ((uint32_t)a2 << 4) + 16), v12), v12, 0, 1, 2, 7);
            v22 = v_fround_rtz32x4(v_fmul32x4(v21, v8));
            v23 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
            v24 = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v21), 0, 1, 2, 7);
            v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v26 = v_shuffle32x4(v_fadd32x4(v24, v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v25, v25, 1, 3), v_fneg32x4(v3))), v24, 0, 1, 2, 7);
            v27 = v_fround_rtz32x4(v_fmul32x4(v26, v8));
            v28 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v27));
            *(uint128_t *)(((char *)((void *)a1)) + 176) = v_shuffle32x4(v_shuffle32x4(v26, v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), v26), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v26), 0, 1, 2, 7);
        }
    }
    return;
}

void sub_144205980(struct s_144205980_0 *a1)
{
    struct s_144205980_32 *v1, *v21, *v62;
    void *v2, *v22, *v31, *v38, *v50, *v51;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v23,
        v24, v25, v26, v27, v28, v29, v30, v32, v33, v34, v35, v36, v37, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v52, v53, v54, v55, v56, v57, v58;
    float v59, v60, v61;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_144205980_32 *)a1->f0x0_64;
    if ((v1->f0x78_8 & 1) != 0) {
        if ((uint8_t)sub_140ea73f0(((char *)((void *)v1)) + 32) == 0) {
            *(uint128_t *)(((char *)((void *)a1)) + 176) = *(uint128_t *)(((char *)((void *)a1)) + 160);
            v1 = (struct s_144205980_32 *)a1->f0x0_64;
        } else {
            v2 = ((char *)((void *)a1)) + 176;
            if ((uint8_t)sub_140ea73f0(v2) == 0) {
                *(uint128_t *)(((char *)((void *)a1)) + 176) = *(uint128_t *)(((char *)((void *)a1)) + 160);
                v1 = (struct s_144205980_32 *)a1->f0x0_64;
            } else {
                v3 = *(uint128_t *)v2;
                v1 = (struct s_144205980_32 *)a1->f0x0_64;
                v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v5 = *(uint128_t *)(((char *)((void *)v1)) + 48);
                local_48 = v5;
                v6 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v4, v4, 1, 3), v3), v5), local_48, 0, 1, 2, 7);
                v7 = *(uint128_t *)(((char *)((void *)v1)) + 32);
                v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v9 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8);
                v10 = v_fround_rtz32x4(v_fmul32x4(v9, v6));
                v11 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
                v12 = v_shuffle32x4(v_shuffle32x4(v6, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v6), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v6), 0, 1, 2, 7);
                local_58 = v12;
                v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v14 = v_shuffle32x4(v_fadd32x4(v12, v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v13, v13, 1, 3), v_fneg32x4(v7))), local_58, 0, 1, 2, 7);
                v15 = v_fround_rtz32x4(v_fmul32x4(v14, v9));
                v16 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
                *(uint128_t *)v2 = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v14), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v14), 0, 1, 2, 7);
            }
        }
    }
    v17 = *(uint128_t *)(((char *)((void *)v1)) + 64);
    v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_28 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17);
    if ((uint8_t)sub_14123ece0(&local_28) != 0) {
        v19 = *(uint128_t *)(a1->f0x0_64 + 80);
        v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_38 = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v19);
        if ((uint8_t)sub_14123ece0(&local_38) != 0) {
            v21 = (struct s_144205980_32 *)a1->f0x0_64;
            if ((v21->f0x78_8 & 8) != 0) {
                v22 = ((char *)((void *)a1)) + 176;
                v23 = *(uint128_t *)v22;
                v24 = *(uint128_t *)(((char *)((void *)v21)) + 80);
                local_68 = v24;
                v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v26 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v25, v25, 1, 3), v23), v24), local_68, 0, 1, 2, 7);
                v27 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v28 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v27, v27);
                v29 = v_fround_rtz32x4(v_fmul32x4(v28, v26));
                v30 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v29));
                v31 = ((char *)((void *)a1)) + 160;
                v32 = *(uint128_t *)v31;
                local_78 = v24;
                v33 = v_shuffle32x4(v_shuffle32x4(v26, v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), v26), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v26), 0, 1, 2, 7);
                v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v35 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v34, v34, 1, 3), v32), v24), local_78, 0, 1, 2, 7);
                v36 = v_fround_rtz32x4(v_fmul32x4(v35, v28));
                v37 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v36));
                v38 = ((char *)((void *)v21)) + 64;
                v39 = *(uint128_t *)v38;
                local_88 = v33;
                v40 = v_shuffle32x4(v_shuffle32x4(v35, v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), v35), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v35), 0, 1, 2, 7);
                v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v42 = v_shuffle32x4(v_fadd32x4(v33, v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v41, v41, 1, 3), v_fneg32x4(v39))), local_88, 0, 1, 2, 7);
                v43 = v_fround_rtz32x4(v_fmul32x4(v42, v28));
                v44 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v43));
                *(uint128_t *)v22 = v_shuffle32x4(v_shuffle32x4(v42, v_fmuladd32x4(v_fneg32x4(v43), u128(0x4200000042000000, 0x4200000042000000), v42), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v42), 0, 1, 2, 7);
                v45 = *(uint128_t *)v38;
                local_98 = v40;
                v46 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v45, v45, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v47 = v_shuffle32x4(v_fadd32x4(v40, v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v46, v46, 1, 3), v_fneg32x4(v45))), local_98, 0, 1, 2, 7);
                v48 = v_fround_rtz32x4(v_fmul32x4(v47, v28));
                v49 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v48));
                *(uint128_t *)v31 = v_shuffle32x4(v_shuffle32x4(v47, v_fmuladd32x4(v_fneg32x4(v48), u128(0x4200000042000000, 0x4200000042000000), v47), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v47), 0, 1, 2, 7);
            }
        }
    }
    v50 = ((char *)((void *)a1)) + 160;
    if ((uint8_t)sub_140ea73f0(v50) == 0) {
        if (__builtin_expect(!!((*(uint8_t *)(a1->f0x0_64 + 120) & 4) != 0), 0)) {
            sub_144204bd0(a1, 0); return;
        }
        return;
    }
    v51 = ((char *)((void *)a1)) + 176;
    if ((uint8_t)sub_140ea73f0(v51) != 0) {
        v52 = *(uint128_t *)v50;
        v53 = *(uint128_t *)v51;
        local_a8 = v_sub16x8(v52, v53);
        v54 = v_shuffle32x4(v_fsub32x4(v52, v53), local_a8, 0, 1, 2, 7);
        v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v54, v54, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v56 = v_fmuladd32x4(v_shuffle64x2(v55, v55, 1, 3), 0x4200000042000000, v54);
        v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v59 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)));
        v60 = as_f32(rsqrtss(as_u32(v59)));
        v61 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v59), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v60 * v60 * v59, -0.5f, 0.5f), v60, v60) * v59), 0, 32)));
        a1->f0x184_f32 = v61;
        v62 = (struct s_144205980_32 *)a1->f0x0_64;
        if (__builtin_expect(!!((v62->f0x78_8 & 1) == 0 && v61 > v62->f0x74_f32), 0)) {
            sub_144204bd0(a1, 0);
        }
    }
    if ((*(uint8_t *)(a1->f0x0_64 + 120) & 4) != 0) {
        sub_144204bd0(a1, 0); return;
    }
    return;
}

void sub_144205e20(struct s_144205e20_0 *a1, struct s_144205e20_1 *a2)
{
    void *v1, *v2;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v23, v24, v25, v26,
        v32, v33, v37, v43, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v73, v75, v77;
    struct s_144205e20_32 *v4;
    struct s_144205e20_33 *v15;
    struct s_144205e20_34 *v20;
    float v21, v22, v27, v28, v29, v30, v31, v34, v36, v38, v39, v40, v41, v42, v44, v45, v46, v47, v48,
        v72, v74, v76, v78;
    struct s_144205e20_35 *v35;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = ((char *)((void *)a1)) + 160;
    *(uint128_t *)a2 = 0;
    if ((uint8_t)sub_140ea73f0(v1) == 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 176;
    if ((uint8_t)sub_140ea73f0(v2) == 0) {
        return;
    }
    v3 = *(uint128_t *)v1;
    v4 = (struct s_144205e20_32 *)a1->f0x0_64;
    v5 = *(uint128_t *)(((char *)((void *)v4)) + 32);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_128 = v5;
    v7 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v6, v6, 1, 3), v3), v5), local_128, 0, 1, 2, 7);
    v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v9 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8);
    v10 = v_fround_rtz32x4(v_fmul32x4(v9, v7));
    v11 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
    v12 = *(uint128_t *)v2;
    local_138 = v5;
    v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v14 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v13, v13, 1, 3), v12), v5), local_138, 0, 1, 2, 7);
    v15 = (struct s_144205e20_33 *)a1->f0x8_64;
    v16 = v_fround_rtz32x4(v_fmul32x4(v14, v9));
    v17 = *(uint128_t *)v15;
    v18 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
    local_148 = v_sub16x8(v5, v17);
    v19 = v_shuffle32x4(v_fsub32x4(v5, v17), local_148, 0, 1, 2, 7);
    v20 = (struct s_144205e20_34 *)v4->f0x10_64;
    v21 = v20->f0x6c_f32;
    v22 = v20->f0x70_f32 - v21;
    if (v22 != 0.0f) {
        v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v24 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v23, v23, 1, 3), v19);
        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
        v28 = as_f32(rsqrtss(as_u32(v27)));
        v29 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v27) & as_u32(f32_fma(f32_fma(v28 * v28 * v27, -0.5f, 0.5f), v28, v28) * v27)) - v21;
        if (v29 != 0.0f) {
            v30 = v29 / v22;
            v31 = as_f32((uint32_t)~(int32_t)-(int32_t)(v30 < 0.0f) & as_u32(f32_min_x86(1.0f, v30)));
        } else {
            v31 = 0.0f;
        }
    } else {
        v31 = 0.0f;
    }
    v32 = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v7), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v7), 0, 1, 2, 7);
    v33 = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), v14), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v14), 0, 1, 2, 7);
    v34 = v20->f0x64_f32;
    v35 = (struct s_144205e20_35 *)a1->f0x88_64;
    v36 = f32_fma(v31, v20->f0x68_f32 - v34, v34);
    if (v35 == NULL) {
        v37 = 0x3f800000;
    } else {
        v39 = v15->f0x34_f32;
        v38 = v15->f0x30_f32;
        v41 = v39 - v38;
        v40 = a1->f0x180_f32;
        if (v41 >= 1e-6f) {
            v42 = (v40 - v38) / v41;
            v43 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v42 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x40000000, as_u32(f32_fma(f32_min_x86(1.0f, v42), 2.0f, -1.0f)), 0, 32));
        } else {
            v43 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v39 <= v40), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
        }
        v37 = sub_14519d310(v35->f0x14_32, ((struct s_14519d310_1 *)(v35->f0x18_64)), v43);
    }
    v44 = as_f32((uint32_t)v37) * v36;
    v45 = v44 * v4->f0x60_f32;
    v46 = v44 * v4->f0x64_f32;
    v47 = v20->f0x74_f32;
    v48 = v20->f0x78_f32;
    local_f8 = v33;
    local_e8 = v32;
    v49 = ~insert128(v37, (uint32_t)-(int32_t)(v46 < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(v48, v46));
    sub_1406b76f0(&local_c8, ~insert128(v37, (uint32_t)-(int32_t)(v45 < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(v47, v45)), &local_e8, &local_f8);
    local_118 = v33;
    local_108 = v32;
    sub_1406b76f0(&local_d8, v49, &local_108, &local_118);
    v50 = local_c8;
    local_158 = v_sub16x8(v50, v17);
    v51 = v_shuffle32x4(v_fsub32x4(v50, v17), local_158, 0, 1, 2, 7);
    v52 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v51, v51, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v53 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v52, v52, 1, 3), v51);
    v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = rsqrtps(v56);
    v58 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57);
    v59 = local_d8;
    v60 = v_fmul32x4(v58, v53);
    local_168 = v_sub16x8(v59, v17);
    v61 = v_shuffle32x4(v_fsub32x4(v59, v17), local_168, 0, 1, 2, 7);
    v62 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v61, v61, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v63 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v62, v62, 1, 3), v61);
    v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v67 = rsqrtps(v66);
    v68 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v63);
    v69 = atan2f(v_fmuladd32x4(v_fneg32x4(v53), v58, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v60, v60, 1, 1, 3, 3));
    v70 = v_shuffle64x2(v68, v68, 1, 2);
    if (!(as_f32((uint32_t)v70) > -1.0f)) {
        v71 = 0xbfc90fdb;
    } else if (!(1.0f > as_f32((uint32_t)v70))) {
        v71 = 0x3fc90fdb;
    } else {
        v71 = asinf(v70);
    }
    v72 = v15->f0x18_f32;
    v73 = atan2f((uint128_t)v15->f0x10_32 ^ u128(0x8000000080000000, 0x8000000080000000), v15->f0x14_32);
    if (!(v72 > -1.0f)) {
        v74 = -1.5707964f;
    } else if (!(1.0f > v72)) {
        v74 = 1.5707964f;
    } else {
        v74 = as_f32((uint32_t)as_u128(asinf(v72)));
    }
    v75 = sub_1452a1570(insert128(v71, as_u32(as_f32((uint32_t)v71) - v74), 0, 32));
    if (v20->f0x62_8 == 1) {
        v76 = as_f32((uint32_t)v_shuffle64x2(v60, v60, 1, 2));
        v77 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= -1.0f + f32_max_x86(as_f32(as_u32(v76) ^ 0x80000000), v76)) & v69;
        v78 = as_f32((uint32_t)v77) - as_f32(~(int32_t)-(int32_t)(0.0f <= -1.0f + f32_max_x86(as_f32(as_u32(v72) ^ 0x80000000), v72)) & (uint32_t)v73);
        a2->f0x0_f32 = as_f32((uint32_t)v_select32x4(insert128(v77, (uint32_t)-(int32_t)(v78 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v78 + 3.1415927f), insert128(v77, as_u32(v78), 0, 32), insert128(v77, as_u32(v78 + 6.2831855f), 0, 32)), insert128(v77, as_u32(v78 + -6.2831855f), 0, 32))) * v20->f0x10c_f32;
    }
    if (v20->f0x63_8 == 1) {
        a2->f0x4_f32 = as_f32((uint32_t)v75) * v20->f0x110_f32;
    }
    return;
}

uint128_t sub_144206440(void *a1)
{
    uint64_t v1;
    struct s_144206440_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8;
    float v9, v10;

    if (*(uint8_t *)&g_149e33e2a == 1) {
        v1 = ((uint64_t)(sub_14520d610()));
        if (v1 != 0) {
            if ((uint8_t)sub_140ea73f0(((void *)(*(uint64_u *)a1 + 32))) != 0) {
                v2 = (struct s_144206440_32 *)sub_14352f710();
                v3 = *(uint128_t *)(v1 + 112);
                v4 = *(uint128_t *)(*(uint64_u *)a1 + 32);
                v5 = v_shuffle32x4(v_fsub32x4(v4, v3), v_sub16x8(v4, v3), 0, 1, 2, 7);
                v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
                v8 = v_fmul32x4(v7, v7);
                v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
                v10 = as_f32(rsqrtss(as_u32(v9)));
                return sub_14098b020(((struct s_14098b080_0 *)(v2->f0x8_64)), v2->f0x10_16, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32));
            }
        }
    }
    return 0x3f800000;
}

void sub_144206520(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4;

    v1 = *(uint128_t *)a2;
    *(uint128_t *)a3 = *(uint128_t *)(((char *)(a1)) + 80);
    v2 = *(uint128_t *)a3;
    v3 = v_fmul32x4(v2, v2);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 1e-12f) {
        v4 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff) & v_fdiv32x4(v1, v2);
        *(uint64_u *)a3 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(v4, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v4)), v2);
    }
    return;
}

int8_t sub_1442065a0(void *a1)
{
    uint128_t v1, v3;
    uint64_t v2;
    uint8_t v4;

    v1 = *(uint128_t *)a1;
    v2 = sub_144204cf0();
    if ((uint8_t)v2 == 0) {
        v3 = v_fmul32x4(v1, v1);
        v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 1e-12f;
    } else {
        v4 = 0;
    }
    return v4;
}

int32_t sub_1442065e0(void *a1)
{
    return sub_14131f8b0(a1);
}

void sub_1442065f0(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    struct s_1442065f0_32 *v3;

    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    for (;;) {
        v3 = ((struct s_1442065f0_32 *)(*(ptr_u *)(((char *)(a2)) + v2)));
        if (v3->f0x0_64 == (uint64_t)a3) break;
        v2 = v2 + 8;
        if (v1 == v2) {
            return;
        }
    }
    v3->f0x189_8 = 1;
    return;
}

void class_1465c0f60::sub_144206620(struct s_1442067a0_1 *a2)
{
    uint32_t v1, v6, v9, v10, v13, v16, v17;
    void *v2, *v8, *v15;
    uint64_t v3, v4, v7, v11, v14, v18;
    struct s_144206620_32 *v5;
    struct s_1442067a0_0 *v12;

    v1 = this->f0x3c_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x40_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_144206620_32 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            if (v5->f0x0_64 == (uint64_t)a2) {
                v5->f0x189_8 = 0;
                return;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = this->f0xc_32;
    if (v6 != this->f0x8_32) {
        v7 = v6;
        v8 = (void *)this->f0x10_64;
    } else {
        v9 = (v6 > 1 ? v6 >> 1 : 1) + v6;
        v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
        v10 = this->f0xc_32;
        if (v10 != 0) {
            memcpy(v8, ((void *)(this->f0x10_64)), (uint64_t)v10 << 3);
        }
        v11 = this->f0x10_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        this->f0x10_64 = (uint64_t)v8;
        this->f0x8_32 = v9;
        v7 = this->f0xc_32;
    }
    this->f0xc_32 = v7 + 1;
    *(ptr_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 3)) = a2;
    v12 = (struct s_1442067a0_0 *)sub_144f97130(400);
    if (v12 != NULL) {
        sub_1442067a0(v12, a2, this->f0x48_64, this->f0x58_64, this->f0x50_64);
    }
    v13 = this->f0x3c_32;
    if (v13 != this->f0x38_32) {
        v14 = v13;
        v15 = (void *)this->f0x40_64;
    } else {
        v16 = (v13 > 1 ? v13 >> 1 : 1) + v13;
        v15 = (void *)sub_144d9c140(8, (uint64_t)v16 << 3);
        v17 = this->f0x3c_32;
        if (v17 != 0) {
            memcpy(v15, ((void *)(this->f0x40_64)), (uint64_t)v17 << 3);
        }
        v18 = this->f0x40_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        this->f0x40_64 = (uint64_t)v15;
        this->f0x38_32 = v16;
        v14 = this->f0x3c_32;
    }
    this->f0x3c_32 = v14 + 1;
    *(ptr_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v14 << 3)) = v12;
    sub_144206900(((struct class_1465c0ef0 *)(this))); return;
}

struct s_1442067a0_0 *sub_1442067a0(struct s_1442067a0_0 *a1, struct s_1442067a0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v5;
    void *v2;
    uint128_t v3, v4, v6;
    struct s_1442067a0_33 *v7;
    uint32_t v8, v9;
    uint128_t local_38;

    v1 = a5;
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = a3;
    a1->f0x10_64 = v1;
    a1->f0x18_64 = a4;
    ((struct class_1466c83b0 *)((struct class_1466c83b0 *)((uint64_t)a1 + 32)))->ctor(((struct s_140356ce0_32 *)(a2->f0x10_64)));
    v2 = ((char *)((void *)a1)) + 136;
    *(uint128_u *)v2 = 0;
    v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v4 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), u128(0x4880000046a8c000, 0x4880000048800000)));
    v5 = v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
    v6 = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), u128(0x4880000046a8c000, 0x4880000048800000)), 0x46a8c000, 0, 1, 4, 3), ((uint128_t)v5 << 64) | v5, 0, 1, 2, 4);
    *(uint128_t *)(((char *)((void *)a1)) + 160) = v6;
    *(uint128_t *)(((char *)((void *)a1)) + 176) = v6;
    sub_140d9c1b0(((struct s_140001550_32 *)(((char *)((void *)a1)) + 192)));
    *(uint64_u *)(((char *)((void *)a1)) + 288) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 296) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 304) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 312) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 320) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 328) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 336) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 352) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 360) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 368) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 379) = 0;
    sub_1407674c0(((struct s_1407674c0_0 *)(&local_38)), ((struct s_140481920_32 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 16) + 288))));
    v7 = (struct s_1442067a0_33 *)a1->f0x90_64;
    if (v7 != NULL) {
        v8 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
        if (v8 == 1) {
            VCALL(v7, 1)(v7);
            v9 = atomic_add32((uint64_t)&v7->f0xc_32, 0xffffffff);
            if (v9 == 1) {
                VCALL(v7, 2)(v7);
            }
        }
    }
    *(uint128_u *)v2 = local_38;
    return a1;
}

void sub_144206900(struct s_144206900_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x10_64;
    sub_144206930(v1, ((char *)(v1)) + ((uint64_t)a1->f0xc_32 << 3));
    v2 = (void *)a1->f0x40_64;
    sub_144206a60(v2, ((char *)(v2)) + ((uint64_t)a1->f0x3c_32 << 3)); return;
}

void sub_144206930(void *a1, void *a2)
{
    uint64_t v1, v2, v3;
    void *v4, *v5, *v9, *v10;
    struct s_144206930_32 *v6, *v8;
    int32_t v7;
    uint8_t local_1040[32];
    uint8_t local_1020[4096];

    __chkstk();
    v1 = (int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3;
    if (__builtin_expect(!!((int64_t)v1 > 32), 0)) {
        v2 = v1 - (v1 >> 1);
        if (!(v2 > 512)) {
            *(ptr_u *)&local_1040[16] = local_1020;
            *(uint64_u *)&local_1040[24] = v2;
            v3 = (uint64_t)local_1020;
        } else {
            sub_1441fbc90(((struct s_140007b80_0 *)(local_1040)), v2);
            v3 = *(uint64_u *)local_1040;
            v2 = *(uint64_u *)&local_1040[8];
            if (v2 <= 512) {
                sub_14101b450(((void *)(v3)));
                v3 = (uint64_t)local_1020;
                v2 = 512;
            }
            *(uint64_u *)&local_1040[16] = v3;
            *(uint64_u *)&local_1040[24] = v2;
        }
        sub_1441fcdc0(a1, a2, v1, ((void *)(v3)), v2);
        if (*(uint64_u *)&local_1040[24] >= 513) {
            sub_14101b450(((void *)(*(uint64_u *)&local_1040[16])));
        }
    } else {
        v4 = ((char *)(a1)) + 8;
        if (__builtin_expect(!!(((v4 == a2) | (a1 == a2)) != 0), 0)) {
            return;
        }
        v5 = a1;
        do {
            v6 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v5)) + 8)));
            v7 = v6->f0x8_32;
            if (__builtin_expect(!!(v7 >= *(int32_u *)(*(uint64_u *)a1 + 8)), 0)) {
                v8 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v4)) - 8)));
                v9 = v4;
                while (v7 < (int32_t)v8->f0x8_32) {
                    *(ptr_u *)v9 = v8;
                    v8 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v9)) - 16)));
                    v9 = ((char *)(v9)) - 8;
                }
            } else {
                sub_140301860(a1, v4, ((char *)(v5)) + 16);
                v9 = a1;
            }
            v10 = ((char *)(v4)) + 8;
            *(ptr_u *)v9 = v6;
            v5 = v4;
            v4 = v10;
        } while (v4 != a2);
    }
    return;
}

void sub_144206a60(void *a1, void *a2)
{
    uint64_t v1, v2, v3;
    void *v4, *v5, *v6, *v8, *v11, *v12;
    int32_t v7, v9;
    struct s_144206a60_32 *v10;
    uint8_t local_1040[32];
    uint8_t local_1020[4096];

    __chkstk();
    v1 = (int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3;
    if (__builtin_expect(!!((int64_t)v1 > 32), 0)) {
        v2 = v1 - (v1 >> 1);
        if (!(v2 > 512)) {
            *(ptr_u *)&local_1040[16] = local_1020;
            *(uint64_u *)&local_1040[24] = v2;
            v3 = (uint64_t)local_1020;
        } else {
            sub_1441fbc90(((struct s_140007b80_0 *)(local_1040)), v2);
            v3 = *(uint64_u *)local_1040;
            v2 = *(uint64_u *)&local_1040[8];
            if (v2 <= 512) {
                sub_14101b450(((void *)(v3)));
                v3 = (uint64_t)local_1020;
                v2 = 512;
            }
            *(uint64_u *)&local_1040[16] = v3;
            *(uint64_u *)&local_1040[24] = v2;
        }
        sub_1441fbcf0(a1, a2, v1, ((void *)(v3)), v2);
        if (*(uint64_u *)&local_1040[24] >= 513) {
            sub_14101b450(((void *)(*(uint64_u *)&local_1040[16])));
        }
    } else {
        v4 = ((char *)(a1)) + 8;
        if (__builtin_expect(!!(((v4 == a2) | (a1 == a2)) != 0), 0)) {
            return;
        }
        v5 = a1;
        do {
            v6 = *(ptr_u *)(((char *)(v5)) + 8);
            v7 = *(uint32_u *)(*(uint64_u *)v6 + 8);
            if (__builtin_expect(!!(v7 >= *(int32_u *)(*(uint64_u *)*(uint64_u *)a1 + 8)), 0)) {
                v8 = *(ptr_u *)(((char *)(v4)) - 8);
                v9 = v7;
                v10 = ((struct s_140014c20_0 *)(*(ptr_u *)v8));
                v11 = v4;
                while (v9 < (int32_t)v10->f0x8_32) {
                    *(ptr_u *)v11 = v8;
                    v8 = *(ptr_u *)(((char *)(v11)) - 16);
                    v9 = *(uint32_u *)(*(uint64_u *)v6 + 8);
                    v10 = ((struct s_140014c20_0 *)(*(ptr_u *)v8));
                    v11 = ((char *)(v11)) - 8;
                }
            } else {
                sub_140301860(a1, v4, ((char *)(v5)) + 16);
                v11 = a1;
            }
            *(ptr_u *)v11 = v6;
            v12 = ((char *)(v4)) + 8;
            v5 = v4;
            v4 = v12;
        } while (v4 != a2);
    }
    return;
}

int8_t class_1465b8df0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x44e21c90) | (a2 == 0xa5341017);
}

void *class_1465b8df0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xa5341017;
    return a2;
}

struct class_1465b8df0 *class_1465b8df0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465b8df0_vtbl *)((void *)&g_1465b8df0));
    ((struct class_1465b63e0 *)((struct class_1465b63e0 *)((uint64_t)this + 304)))->dtor();
    ((struct class_1465b62e0 *)((struct class_1465b62e0 *)((uint64_t)this + 192)))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}

struct class_1465c2c70 *class_1465c2c70::deleting_dtor(uint32_t a2)
{
    ((struct class_1465bd470 *)((struct class_1465bd470 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

void *class_1465c2c70::vf1(void *a2)
{
    void *v1, *v6, *v8;
    v256_t v2, v4;
    uint64_t v3;
    struct s_144206c50_32 *v5, *v7;
    uint8_t local_48[48];

    if (this->f0x60_8 != 0) {
        v1 = ((char *)((void *)this)) + 32;
    } else {
        v1 = (void *)this->f0x10_64;
    }
    v2 = *(v256_u *)v1;
    *(v256_u *)&local_48[16] = *(v256_u *)(((char *)(v1)) + 16);
    *(v256_u *)local_48 = v2;
    v3 = ((uint64_t)this->f0x54_32 << 3) + this->f0x58_64;
    for (;;) {
        if (v3 == this->f0x58_64) {
            v4 = *(v256_u *)local_48;
            *(v256_u *)(((char *)(a2)) + 16) = *(v256_u *)&local_48[16];
            *(v256_u *)a2 = v4;
            break;
        }
        v3 = v3 - 8;
        v5 = ((struct s_14004cb50_0 *)(*(ptr_u *)v3));
        v6 = *(ptr_u *)(*(uint64_u *)(v5->f0x10_64 + ((uint64_t)(v5->f0xc_32 - 1) << 3)) + 8);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 12))(v6)   != 0) {
            v7 = ((struct s_14004cb50_0 *)(*(ptr_u *)v3));
            v8 = *(ptr_u *)*(uint64_u *)(v7->f0x10_64 + ((uint64_t)(v7->f0xc_32 - 1) << 3));
            VCALL(v8, 4)(v8, a2);
            break;
        }
    }
    return a2;
}

uint128_t class_1465bd470::vf2(void *a2)
{
    v256_t v1, v2;

    this->f0x60_8 = 1;
    v1 = *(v256_u *)a2;
    v2 = *(v256_u *)(((char *)(a2)) + 16);
    *(v256_u *)(((char *)((void *)this)) + 32) = v1;
    *(v256_u *)(((char *)((void *)this)) + 48) = v2;
    return trunc128_256(v1);
}

void class_1465c2c70::vf3(void *a2, void *a3)
{
    void *v1, *v4, *v6, *v10, *v19;
    uint32_t v2, v8, v9, v13, v20, v21;
    uint64_t v3, v5, v11, v14, v15, v16, v18, v22;
    struct s_144206d30_32 *v7, *v12;
    struct s_144207060_0 *v17;
    uint32_t local_7c;
    uint8_t local_78[56];

    v1 = (void *)this->f0x58_64;
    v2 = this->f0x54_32;
    if (v2 == 0) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v6 = ((char *)(v1)) + v5;
        v4 = v1;
        for (;;) {
            v7 = ((struct s_14076b190_32 *)(*(ptr_u *)v4));
            if (__builtin_expect(!!((uint8_t)sub_140355c70(v7->f0xc_32, ((void *)(v7->f0x10_64)), a2) != 0), 0)) {
                v3 = v2;
                break;
            }
            if (v5 == 8) {
                v3 = v2;
                v4 = v6;
                break;
            }
            v4 = ((char *)(v4)) + 8;
            v5 = v5 - 8;
        }
    }
    if ((uint64_t)v4 != (uint64_t)v1 + (v3 << 3)) {
        return;
    }
    this->vf7(local_78);
    VCALL(a3, 23)(a3, &local_7c, 1);
    v8 = this->f0x54_32;
    if (v8 != 0) {
        v9 = local_7c;
        if (v9 != 0) {
            v10 = (void *)this->f0x58_64;
            v11 = (uint64_t)v8 << 3;
            do {
                v12 = ((struct s_14076b190_32 *)(*(ptr_u *)v10));
                if (v12->f0x0_32 != v9) goto continue_144206de7;
                sub_144207060(v12, a2, a3, local_78);
                v13 = this->f0x54_32;
                if (v13 == 0) {
                    v14 = 0;
                    sub_144207130(v14, ((void *)(this->f0x58_64)));
                    return;
                }
                v15 = *(uint64_u *)v10;
                v16 = this->f0x58_64 + ((uint64_t)v13 << 3) - 8;
                *(uint64_u *)v10 = *(uint64_u *)v16;
                *(uint64_u *)v16 = v15;
                v14 = v13;
                sub_144207130(v14, ((void *)(this->f0x58_64)));
                return;
            continue_144206de7:
                v10 = ((char *)(v10)) + 8;
                v11 = v11 - 8;
            } while (v11 != 0);
        }
    }
    v17 = (struct s_144207060_0 *)sub_144f97130(24);
    if (v17 == NULL) {
        v18 = v8;
        v17 = NULL;
    } else {
        sub_144206ff0(v17, a2, a3, local_78);
        v18 = this->f0x54_32;
    }
    if ((uint32_t)v18 != this->f0x50_32) {
        v19 = (void *)this->f0x58_64;
    } else {
        v20 = ((uint32_t)v18 > 1 ? (uint32_t)v18 >> 1 : 1) + (uint32_t)v18;
        v19 = (void *)sub_144d9c140(8, (uint64_t)v20 << 3);
        v21 = this->f0x54_32;
        if (v21 != 0) {
            memcpy(v19, ((void *)(this->f0x58_64)), (uint64_t)v21 << 3);
        }
        v22 = this->f0x58_64;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
        this->f0x58_64 = (uint64_t)v19;
        this->f0x50_32 = v20;
        v18 = this->f0x54_32;
    }
    this->f0x54_32 = v18 + 1;
    *(ptr_u *)(((char *)(v19)) + ((uint64_t)(uint32_t)v18 << 3)) = v17;
    v14 = this->f0x54_32;
    sub_144207130(v14, ((void *)(this->f0x58_64)));
    return;
}

void *class_1465c2c70::vf7(void *a2)
{
    void *v1;
    v256_t v2;

    v1 = (void *)this->f0x18_64;
    v2 = *(v256_u *)v1;
    *(v256_u *)(((char *)(a2)) + 16) = *(v256_u *)(((char *)(v1)) + 16);
    *(v256_u *)a2 = v2;
    return v1;
}

void sub_144206f10(struct s_144206f10_0 *a1)
{
    int32_t v1;
    uint64_t v2;

    v1 = a1->f0xc_32 - 1;
    if (v1 >= 0) {
        v2 = (uint32_t)v1;
        do {
            sub_144206f40(((struct s_144206f50_0 *)(*(uint64_u *)(a1->f0x10_64 + (v2 << 3)))));
            v2 = v2 - 1;
        } while (v2 != -1);
    }
    return;
}

void sub_144206f40(struct s_144206f50_0 *a1)
{
    sub_144206f50(a1); return;
}

void sub_144206f50(struct s_144206f50_0 *a1)
{
    struct s_144206f50_32 *v1;
    uint8_t v2;
    void *v3, *v5, *v6, *v7;
    uint64_t v4;
    v256_t v8;
    uint8_t local_88[48];
    uint8_t local_58[48];

    v1 = (struct s_144206f50_32 *)a1->f0x0_64;
    VCALL(v1, 3)(v1, local_88);
    if (*(uint8_t *)(a1->f0x0_64 + 80) != 1) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x8_64;
        v4 = VCALL(v3, 14)(v3);
        v2 = (uint8_t)v4 ^ 1;
    }
    v5 = (void *)a1->f0x8_64;
    v6 = ((char *)((void *)a1)) + 16;
    v7 = ((char *)((void *)a1)) + 32;
    sub_144a2a6a0(((struct s_140118050_0 *)(local_58)), VCALL(v5, 7)(v5), ((struct s_140118050_0 *)(v7)), ((struct s_140118050_0 *)(local_88)), v2, ((uint64_t)(v6)));
    v8 = *(v256_u *)local_58;
    *(v256_u *)(((char *)((void *)a1)) + 96) = *(v256_u *)&local_58[16];
    *(v256_u *)(((char *)((void *)a1)) + 80) = v8;
    return;
}

struct s_144207060_0 *sub_144206ff0(struct s_144207060_0 *a1, void *a2, void *a3, void *a4)
{
    VCALL(a3, 23)(a3, a1, 1);
    VCALL(a3, 23)(a3, ((char *)((void *)a1)) + 4, 0);
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    sub_144207060(a1, a2, a3, a4);
    return a1;
}

void sub_144207060(struct s_144207060_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_1442072e0_0 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v7;
    void *v4;

    v1 = (struct s_1442072e0_0 *)sub_144f97130(128);
    if (v1 != NULL) {
        sub_1442072e0(v1, ((uint64_t)(a2)), ((uint64_t)(a3)), a4);
    }
    v2 = a1->f0xc_32;
    if (v2 != a1->f0x8_32) {
        v3 = v2;
        v4 = (void *)a1->f0x10_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
        v6 = a1->f0xc_32;
        if (v6 != 0) {
            memcpy(v4, ((void *)(a1->f0x10_64)), (uint64_t)v6 << 3);
        }
        v7 = a1->f0x10_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x10_64 = (uint64_t)v4;
        a1->f0x8_32 = v5;
        v3 = a1->f0xc_32;
    }
    a1->f0xc_32 = v3 + 1;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    sub_144207330(a1->f0xc_32, ((void *)(a1->f0x10_64))); return;
}

void sub_144207130(uint32_t a1, void *a2)
{
    sub_144207150(a2, ((char *)(a2)) + ((uint64_t)a1 << 3)); return;
}

void sub_144207150(void *a1, void *a2)
{
    uint64_t v1, v2, v3, v8;
    void *v4, *v5, *v11, *v12;
    struct s_144207150_32 *v6, *v7, *v10;
    int32_t v9;
    uint8_t local_1040[32];
    uint8_t local_1020[4096];

    __chkstk();
    v1 = (int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3;
    if (__builtin_expect(!!((int64_t)v1 > 32), 0)) {
        v2 = v1 - (v1 >> 1);
        if (!(v2 > 512)) {
            *(ptr_u *)&local_1040[16] = local_1020;
            *(uint64_u *)&local_1040[24] = v2;
            v3 = (uint64_t)local_1020;
        } else {
            sub_1441fbc90(((struct s_140007b80_0 *)(local_1040)), v2);
            v3 = *(uint64_u *)local_1040;
            v2 = *(uint64_u *)&local_1040[8];
            if (v2 <= 512) {
                sub_14101b450(((void *)(v3)));
                v3 = (uint64_t)local_1020;
                v2 = 512;
            }
            *(uint64_u *)&local_1040[16] = v3;
            *(uint64_u *)&local_1040[24] = v2;
        }
        sub_1441fb040(a1, a2, v1, ((void *)(v3)), v2);
        if (*(uint64_u *)&local_1040[24] >= 513) {
            sub_14101b450(((void *)(*(uint64_u *)&local_1040[16])));
        }
    } else {
        v4 = ((char *)(a1)) + 8;
        if (__builtin_expect(!!(((v4 == a2) | (a1 == a2)) != 0), 0)) {
            return;
        }
        v5 = a1;
        do {
            v6 = ((struct s_14004cb50_0 *)(*(ptr_u *)a1));
            v7 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(v5)) + 8)));
            v8 = (uint64_t)(v7->f0xc_32 - 1) << 3;
            v9 = *(uint32_u *)(*(uint64_u *)*(uint64_u *)(v7->f0x10_64 + v8) + 8);
            if (__builtin_expect(!!(v9 >= *(int32_u *)(*(uint64_u *)*(uint64_u *)(v6->f0x10_64 + ((uint64_t)(v6->f0xc_32 - 1) << 3)) + 8)), 0)) {
                v10 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(v4)) - 8)));
                if (v9 >= *(int32_u *)(*(uint64_u *)*(uint64_u *)(v10->f0x10_64 + ((uint64_t)(v10->f0xc_32 - 1) << 3)) + 8)) {
                    v11 = v4;
                } else {
                    v11 = v4;
                    do {
                        *(ptr_u *)v11 = v10;
                        v10 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(v11)) - 16)));
                        v11 = ((char *)(v11)) - 8;
                    } while (*(int32_u *)(*(uint64_u *)*(uint64_u *)(v7->f0x10_64 + v8) + 8) < *(int32_u *)(*(uint64_u *)*(uint64_u *)(v10->f0x10_64 + ((uint64_t)(v10->f0xc_32 - 1) << 3)) + 8));
                }
            } else {
                sub_140301860(a1, v4, ((char *)(v5)) + 16);
                v11 = a1;
            }
            v12 = ((char *)(v4)) + 8;
            *(ptr_u *)v11 = v7;
            v5 = v4;
            v4 = v12;
        } while (v4 != a2);
    }
    return;
}

struct s_1442072e0_0 *sub_1442072e0(struct s_1442072e0_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    void *v1;
    v256_t v2, v3;

    a1->f0x0_64 = a2;
    a1->f0x8_64 = a3;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0x3f80000000000000;
    v1 = ((char *)(a4)) + 16;
    v2 = *(v256_u *)v1;
    *(v256_u *)(((char *)((void *)a1)) + 32) = *(v256_u *)a4;
    *(v256_u *)(((char *)((void *)a1)) + 48) = v2;
    v3 = *(v256_u *)v1;
    *(v256_u *)(((char *)((void *)a1)) + 80) = *(v256_u *)a4;
    *(v256_u *)(((char *)((void *)a1)) + 96) = v3;
    return a1;
}

void sub_144207330(uint32_t a1, void *a2)
{
    sub_144206a60(a2, ((char *)(a2)) + ((uint64_t)a1 << 3)); return;
}

void sub_144207350(struct s_144207350_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)(v1)) + v4);
            if (v5 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 128);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)a1->f0x10_64;
    }
    a1->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    return;
}

void class_1465bd470::vf3(uint64_t a2, void *a3)
{
    void *v1, *v4, *v6, *v11;
    uint32_t v2, v9, v12, v13;
    uint64_t v3, v5, v10, v14;
    struct s_1442073c0_32 *v7;
    struct s_144207060_0 *v8;
    uint8_t local_78[56];

    v1 = (void *)this->f0x58_64;
    v2 = this->f0x54_32;
    if (v2 == 0) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v6 = ((char *)(v1)) + v5;
        v4 = v1;
        for (;;) {
            v7 = ((struct s_14004cb50_0 *)(*(ptr_u *)v4));
            if (__builtin_expect(!!((uint8_t)sub_140355c70(v7->f0xc_32, ((void *)(v7->f0x10_64)), ((void *)(a2))) != 0), 0)) {
                v3 = v2;
                break;
            }
            if (v5 == 8) {
                v3 = v2;
                v4 = v6;
                break;
            }
            v4 = ((char *)(v4)) + 8;
            v5 = v5 - 8;
        }
    }
    if ((uint64_t)v4 != (uint64_t)v1 + (v3 << 3)) {
        return;
    }
    this->vt->vf7__purecall(this, local_78);
    v8 = (struct s_144207060_0 *)sub_144f97130(24);
    if (v8 != NULL) {
        sub_144206ff0(v8, ((void *)(a2)), a3, local_78);
    }
    v9 = this->f0x54_32;
    if (v9 != this->f0x50_32) {
        v10 = v9;
        v11 = (void *)this->f0x58_64;
    } else {
        v12 = (v9 > 1 ? v9 >> 1 : 1) + v9;
        v11 = (void *)sub_144d9c140(8, (uint64_t)v12 << 3);
        v13 = this->f0x54_32;
        if (v13 != 0) {
            memcpy(v11, ((void *)(this->f0x58_64)), (uint64_t)v13 << 3);
        }
        v14 = this->f0x58_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        this->f0x58_64 = (uint64_t)v11;
        this->f0x50_32 = v12;
        v10 = this->f0x54_32;
    }
    this->f0x54_32 = v10 + 1;
    *(ptr_u *)(((char *)(v11)) + ((uint64_t)(uint32_t)v10 << 3)) = v8;
    sub_144207130(this->f0x54_32, ((void *)(this->f0x58_64)));
    return;
}

void class_1465bd470::vf5()
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = this->f0x54_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x58_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            sub_144206f10(((struct s_14004cb50_0 *)(*(uint64_u *)(((char *)(v2)) + v4))));
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return;
}

uint64_t class_1465bc1d0::vf1(void *a2, uint64_t a3)
{
    struct class_1465bc1d0 *self = this;
    uint64_t v1, v2, v6;
    uint32_t v3, v4, v7, v9, v11;
    bool v5, v8, v13, v17;
    int64_t v10, v12, v14, v15, v16;
    uint8_t local_50[16];

    v1 = sub_1442082d0(a2);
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

uint64_t class_1465bc1d0::vf2(void *a2)
{
    struct class_1465bc1d0 *self = this;
    uint64_t v1, v2, v6;
    uint32_t v3, v4, v7, v9, v11;
    bool v5, v8, v13, v17;
    int64_t v10, v12, v14, v15, v16;
    uint64_t local_38;

    v1 = sub_1442082d0(a2);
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

uint64_t class_1465bc1d0::vf3(void *a2)
{
    struct class_1465bc1d0 *self = this;
    uint64_t v1, v5;
    uint32_t v2, v3, v6, v8, v10;
    bool v4, v7, v12, v16;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_48;

    v1 = sub_1442082d0(a2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = self->f0x20_32;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&self->f0x20_32, v2, v2 | 0x1000000);
            v4 = v2 == v3;
            if (v2 == v3) {
                self->sub_144208830(a2);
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

uint64_t class_1465bc1d0::vf4(void *a2)
{
    struct class_1465bc1d0 *self = this;
    uint64_t v1, v5;
    uint32_t v2, v3, v6, v8, v10;
    bool v4, v7, v12, v16;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_48;

    v1 = sub_1442082d0(a2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = self->f0x20_32;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&self->f0x20_32, v2, v2 | 0x1000000);
            v4 = v2 == v3;
            if (v2 == v3) {
                self->sub_1442082e0(a2);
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

int32_t class_1465bc1d0::vf6()
{
    struct class_1465bc1d0 *self = this;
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
                v4 = sub_1442082b0(self->f0xc_32, ((struct s_14007cb10_16 *)(self->f0x38_64)));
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

int32_t class_1465bc1d0::vf7(uint64_t a2)
{
    struct class_1465bc1d0 *self = this;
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
                v4 = self->sub_144208260(a2);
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

int32_t class_1465bc1d0::vf8()
{
    struct class_1465bc1d0 *self = this;
    uint32_t v1, v2, v5, v7, v9, v11, v13, v15;
    bool v3, v12, v17, v21;
    struct s_144207c30_32 *v4;
    struct s_144207c30_33 *v6;
    void *v8;
    uint64_t v10;
    uint64_t v14, v16, v18, v19, v20;
    uint64_t local_40;

    v1 = self->f0x20_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&self->f0x20_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_144207c30_32 *)self->f0x38_64;
            v5 = v4->f0x54_32;
            if (v5 != 0) {
                v6 = ((struct s_14004cb50_0 *)(*(ptr_u *)(v4->f0x58_64 + ((uint64_t)(v5 - 1) << 3))));
                v7 = v6->f0xc_32;
                if (v7 != 0) {
                    v8 = *(ptr_u *)(*(uint64_u *)(v6->f0x10_64 + ((uint64_t)(v7 - 1) << 3)) + 8);
                    v9 = ((uint32_t (*)(FD_ANYARGS))VCALL(v8, 13))(v8);
                    sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 32)));
                    return v9;
                }
            }
            v9 = 0;
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 32)));
            return v9;
        }
        v10 = v1;
        v11 = atomic_cas32((uint64_t)&self->f0x20_32, v1, v1 + 256);
        v12 = v1 == v11;
        if (v1 != v11) {
            v1 = v12 ? v10 : (uint64_t)v11;
            continue;
        }
        v13 = ((uint32_t)self->f0x28_64 >> 7) & 0xffffff;
        if (v13 != 0) {
            v14 = self->f0x28_64;
            v15 = v13;
            for (;;) {
                if (__builtin_expect(!!(v14 < 4294967296), 0)) {
                    pause();
                    v14 = self->f0x28_64;
                } else {
                    v16 = atomic_cas64((uint64_t)&self->f0x28_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                    v17 = v14 == v16;
                    v18 = v17 ? v14 : v16;
                    if (v14 == v18) goto L_b17;
                    v14 = v18;
                }
                if (v15 == 1) break;
                v15 = v15 - 1;
            }
        }
        v19 = self->f0x28_64;
        do {
            local_40 = v19;
            for (; v19 <= 4294967295; v19 = local_40) {
                if ((uint8_t)sub_140006180(((char *)((void *)self)) + 40, 1, &local_40) != 0) goto L_b17;
            }
            v20 = atomic_cas64((uint64_t)&self->f0x28_64, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
            v21 = v19 == v20;
            v19 = v21 ? v19 : v20;
        } while (local_40 != (uint64_t)v19);
    L_b17:
        v1 = v10;
    }
}

int32_t class_1465bc1d0::vf9()
{
    struct class_1465bc1d0 *self = this;
    uint32_t v1, v2, v5, v7, v9, v11, v13, v15;
    bool v3, v12, v17, v21;
    struct s_144207d60_32 *v4;
    struct s_144207d60_33 *v6;
    void *v8;
    uint64_t v10;
    uint64_t v14, v16, v18, v19, v20;
    uint64_t local_40;

    v1 = self->f0x20_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&self->f0x20_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_144207d60_32 *)self->f0x38_64;
            v5 = v4->f0x54_32;
            if (v5 != 0) {
                v6 = ((struct s_14004cb50_0 *)(*(ptr_u *)(v4->f0x58_64 + ((uint64_t)(v5 - 1) << 3))));
                v7 = v6->f0xc_32;
                if (v7 != 0) {
                    v8 = *(ptr_u *)(*(uint64_u *)(v6->f0x10_64 + ((uint64_t)(v7 - 1) << 3)) + 8);
                    v9 = ((uint32_t (*)(FD_ANYARGS))VCALL(v8, 12))(v8);
                    sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 32)));
                    return v9;
                }
            }
            v9 = 0;
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 32)));
            return v9;
        }
        v10 = v1;
        v11 = atomic_cas32((uint64_t)&self->f0x20_32, v1, v1 + 256);
        v12 = v1 == v11;
        if (v1 != v11) {
            v1 = v12 ? v10 : (uint64_t)v11;
            continue;
        }
        v13 = ((uint32_t)self->f0x28_64 >> 7) & 0xffffff;
        if (v13 != 0) {
            v14 = self->f0x28_64;
            v15 = v13;
            for (;;) {
                if (__builtin_expect(!!(v14 < 4294967296), 0)) {
                    pause();
                    v14 = self->f0x28_64;
                } else {
                    v16 = atomic_cas64((uint64_t)&self->f0x28_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                    v17 = v14 == v16;
                    v18 = v17 ? v14 : v16;
                    if (v14 == v18) goto L_b17;
                    v14 = v18;
                }
                if (v15 == 1) break;
                v15 = v15 - 1;
            }
        }
        v19 = self->f0x28_64;
        do {
            local_40 = v19;
            for (; v19 <= 4294967295; v19 = local_40) {
                if ((uint8_t)sub_140006180(((char *)((void *)self)) + 40, 1, &local_40) != 0) goto L_b17;
            }
            v20 = atomic_cas64((uint64_t)&self->f0x28_64, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
            v21 = v19 == v20;
            v19 = v21 ? v19 : v20;
        } while (local_40 != (uint64_t)v19);
    L_b17:
        v1 = v10;
    }
}

int32_t class_1465bc1d0::vf11()
{
    struct class_1465bc1d0 *self = this;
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
                v4 = sub_144208190(((struct s_140755c60_0 *)(self->f0x38_64)));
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

uint64_t class_1465bc1d0::vf12()
{
    struct s_144207f90_32 *v1;
    uint32_t v2, v4;
    struct s_144207f90_33 *v3;
    void *v5;

    v1 = (struct s_144207f90_32 *)this->f0x38_64;
    v2 = v1->f0x54_32;
    if (v2 != 0) {
        v3 = ((struct s_14004cb50_0 *)(*(ptr_u *)(v1->f0x58_64 + ((uint64_t)(v2 - 1) << 3))));
        v4 = v3->f0xc_32;
        if (v4 != 0) {
            v5 = *(ptr_u *)(*(uint64_u *)(v3->f0x10_64 + ((uint64_t)(v4 - 1) << 3)) + 8);
            return VCALL(v5, 22)(v5);
        }
    }
    return 0;
}

struct class_1465bc150 *class_1465bc150::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465bc150_vtbl *)((void *)&g_1465bc1d0));
    this->f0xc_32 = 0;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

int8_t class_1465bc150::vf15(uint64_t a2)
{
    return sub_144208040(this, a2);
}

int8_t sub_144208040(struct class_1465bc150 *a1, uint64_t a2)
{
    void *v1;
    uint32_t v2, v6, v7;
    uint64_t v3, v4, v5, v8;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            if (*(uint64_u *)(((char *)(v1)) + v4) == a2) {
                return 0;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    if (v2 != a1->f0x8_32) {
        v5 = v2;
    } else {
        v6 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
        v7 = a1->f0xc_32;
        if (v7 != 0) {
            memcpy(v1, ((void *)(a1->f0x10_64)), (uint64_t)v7 << 3);
        }
        v8 = a1->f0x10_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0x10_64 = (uint64_t)v1;
        a1->f0x8_32 = v6;
        v5 = a1->f0xc_32;
    }
    a1->f0xc_32 = (uint32_t)v5 + 1;
    *(uint64_u *)(((char *)(v1)) + (v5 << 3)) = a2;
    sub_144208110(a1->f0xc_32, ((void *)(a1->f0x10_64)));
    return 1;
}

void sub_144208110(uint32_t a1, void *a2)
{
    sub_144206930(a2, ((char *)(a2)) + ((uint64_t)a1 << 3)); return;
}

struct class_1465bc1d0 *class_1465bc1d0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465bc1d0_vtbl *)((void *)&g_1465bc1d0));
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

uint64_t sub_144208190(struct s_144208190_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2;
    struct s_144208190_32 *v3;

    v1 = a1->f0x54_32;
    if (v1 == 0) {
        v2 = 0x80000000;
    } else {
        v3 = ((struct s_14004cb50_0 *)(*(ptr_u *)(a1->f0x58_64 + ((uint64_t)(v1 - 1) << 3))));
        v4 = v3->f0xc_32;
        if (v4 == 0) {
            v2 = 0x80000000;
        } else {
            v2 = *(uint32_u *)(*(uint64_u *)*(uint64_u *)(v3->f0x10_64 + ((uint64_t)(v4 - 1) << 3)) + 8);
        }
    }
    return v2;
}

uint64_t sub_1442081c0(struct s_1442081c0_0 *a1)
{
    uint32_t v1;
    int64_t v2;
    uint64_t v3, v4;
    struct s_1442081c0_32 *v5;
    void *v6, *v7, *v8, *v10;
    uint128_t v9;

    v1 = a1->f0xc_32 - 1;
    if (v1 < 0) {
        return (uint32_t)v1;
    }
    v2 = (uint64_t)(uint32_t)v1 + 1;
    v3 = ~(uint64_t)(uint32_t)v1 << 3;
    for (;;) {
        v4 = v2 << 3;
        v5 = ((struct s_140001140_32 *)(*(ptr_u *)(a1->f0x10_64 + v4 - 8)));
        v6 = (void *)v5->f0x8_64;
        v7 = (void *)VCALL(v6, 11)(v6);
        if ((uint8_t)(uint64_t)v7 != 0) goto continue_b5;
        v8 = (void *)v5->f0x8_64;
        v7 = (void *)VCALL(v8, 7)(v8,   &v9);
        if (!(as_f32((uint32_t)v9) > 1e-6f)) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 128);
            v10 = (void *)(a1->f0x10_64 + v4);
            v7 = (void *)memmove(((char *)(v10)) - 8, v10, v3 + ((uint64_t)a1->f0xc_32 << 3));
            a1->f0xc_32 = a1->f0xc_32 - 1;
        }
    continue_b5:
        if (v2 > 1) {
            v2 = v2 - 1;
            v3 = v3 + 8;
        } else {
            break;
        }
    }
    return (uint64_t)v7;
}

uint64_t class_1465bc1d0::sub_144208260(uint64_t a2)
{
    uint64_t v1;
    struct s_144208260_32 *v2;

    v1 = sub_140355bd0(this->f0xc_32, ((void *)(this->f0x10_64)), ((void *)(a2)));
    if ((uint8_t)v1 == 0) {
        v2 = (struct s_144208260_32 *)this->f0x38_64;
        return sub_1414316d0(v2->f0x54_32, ((void *)(v2->f0x58_64)), a2);
    }
    return (v1 & 0xffffffffffffff00) | 1;
}

int8_t sub_1442082b0(uint32_t a1, struct s_1442082c0_1 *a2)
{
    return sub_1442082c0(a1, a2);
}

int8_t sub_1442082c0(uint32_t a1, struct s_1442082c0_1 *a2)
{
    if (a1 == 0) {
        return sub_140006170(a2->f0x54_32);
    }
    return 1;
}

int32_t sub_1442082d0(void *a1)
{
    return sub_144208800(a1);
}

void class_1465bc1d0::sub_1442082e0(void *a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = this->sub_144208330(((uint64_t)(a2)));
    v2 = this->f0x40_8;
    this->f0x40_8 = (v2 & 0xfd) | (uint8_t)((uint8_t)v1 == 0 ? (uint32_t)(v2 & 2) : 2);
    sub_144208390(((struct s_1407f33d0_0 *)(this->f0x38_64)), ((uint64_t)(a2)), 1); return;
}

int8_t class_1465bc1d0::sub_144208330(uint64_t a2)
{
    void *v1, *v3, *v5, *v6;
    uint32_t v2;
    uint64_t v4;

    v1 = (void *)this->f0x10_64;
    v2 = this->f0xc_32;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v3 = v1;
        v4 = (uint64_t)v2 << 3;
        while (*(uint64_u *)v3 != a2) {
            if (v4 == 8) {
                return 0;
            }
            v3 = ((char *)(v3)) + 8;
            v4 = v4 - 8;
        }
    }
    v5 = ((char *)(v1)) + ((uint64_t)v2 << 3);
    if (v3 == v5) {
        return 0;
    }
    v6 = ((char *)(v3)) + 8;
    memmove(v3, v6, ((uint64_t)(((char *)(v5)) - (uint64_t)v6)));
    this->f0xc_32 = this->f0xc_32 - 1;
    return 1;
}

void sub_144208390(struct s_144208390_0 *a1, uint64_t a2, uint8_t a3)
{
    void *v1, *v4, *v6, *v9, *v10, *v12, *v15, *v17, *v18, *v24, *v29, *v30, *v31;
    uint32_t v2, v3, v13, v20, v25, v26;
    uint64_t v5, v14, v16, v21, v27, v28;
    struct s_144208390_32 *v7, *v8, *v19, *v22;
    struct s_144208390_35 *v11;
    struct s_1442087d0_0 *v23;
    uint32_t local_44;

    VCALL(a1, 4)(a1);
    v1 = (void *)a1->f0x58_64;
    v2 = a1->f0x54_32;
    if (v2 == 0) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v6 = ((char *)(v1)) + v5;
        v4 = v1;
        for (;;) {
            v7 = ((struct s_1400c1000_0 *)(*(ptr_u *)v4));
            if ((uint8_t)sub_140355c70(v7->f0xc_32, ((void *)(v7->f0x10_64)), ((void *)(a2))) != 0) {
                v3 = v2;
                break;
            }
            if (v5 == 8) {
                v3 = v2;
                v4 = v6;
                break;
            }
            v4 = ((char *)(v4)) + 8;
            v5 = v5 - 8;
        }
    }
    if ((uint64_t)v4 == (uint64_t)v1 + ((uint64_t)v3 << 3)) {
        return;
    }
    v8 = ((struct s_1400c1000_0 *)(*(ptr_u *)v4));
    if (v8 == NULL) {
        return;
    }
    if (a3 == 0) {
        v9 = *(ptr_u *)(*(uint64_u *)(v8->f0x10_64 + ((uint64_t)(v8->f0xc_32 - 1) << 3)) + 8);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 11))(v9)   == 0) {
            v10 = *(ptr_u *)(*(uint64_u *)(v8->f0x10_64 + ((uint64_t)(v8->f0xc_32 - 1) << 3)) + 8);
            if (!(as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v10, 7))(v10)) > 1e-6f)) goto L_b9;
        }
        if ((uint8_t)sub_1442086d0(v8, a2) != 0) {
            return;
        }
        v11 = (struct s_144208390_35 *)sub_1441fd8b0(v8, a2);
        v12 = (void *)a1->f0x58_64;
        v13 = a1->f0x54_32;
        if (v13 == 0) {
            v14 = 0;
            v15 = v12;
        } else {
            v16 = (uint64_t)v13 << 3;
            v17 = ((char *)(v12)) + v16;
            for (;;) {
                v18 = (void *)v11->f0x8_64;
                v19 = ((struct s_1400c1000_0 *)(*(ptr_u *)v12));
                VCALL(v18, 23)(v18, &local_44, 1);
                v20 = local_44;
                if (v20 != 0 && v19->f0x0_32 == v20) break;
                if (v16 == 8) {
                    v12 = v17;
                    break;
                }
                v12 = ((char *)(v12)) + 8;
                v16 = v16 - 8;
            }
            v14 = a1->f0x54_32;
            v15 = v12;
            v12 = (void *)a1->f0x58_64;
        }
        v21 = (uint32_t)v14;
        if ((uint64_t)v15 != (uint64_t)v12 + (v21 << 3)) {
            v22 = ((struct s_1400c1000_0 *)(*(ptr_u *)v15));
            if (v22 != NULL) {
                sub_144208730(v22, v11);
                v21 = a1->f0x54_32;
                v12 = (void *)a1->f0x58_64;
                v14 = v21;
            }
        }
        if ((uint64_t)v15 == (uint64_t)v12 + (v21 << 3)) {
            v23 = (struct s_1442087d0_0 *)sub_144f97130(24);
            if (v23 != NULL) {
                sub_1442087d0(v23, v11);
                v14 = a1->f0x54_32;
            }
            if ((uint32_t)v14 != a1->f0x50_32) {
                v24 = (void *)a1->f0x58_64;
            } else {
                v25 = ((uint32_t)v14 > 1 ? (uint32_t)v14 >> 1 : 1) + (uint32_t)v14;
                v24 = (void *)sub_144d9c140(8, (uint64_t)v25 << 3);
                v26 = a1->f0x54_32;
                if (v26 != 0) {
                    memcpy(v24, ((void *)(a1->f0x58_64)), (uint64_t)v26 << 3);
                }
                v27 = a1->f0x58_64;
                if (v27 != 0) {
                    sub_144d9c130(v27);
                }
                a1->f0x58_64 = (uint64_t)v24;
                a1->f0x50_32 = v25;
                v14 = a1->f0x54_32;
            }
            a1->f0x54_32 = v14 + 1;
            *(ptr_u *)(((char *)(v24)) + ((uint64_t)(uint32_t)v14 << 3)) = v23;
            v14 = a1->f0x54_32;
            v12 = (void *)a1->f0x58_64;
        }
        if (v8->f0xc_32 != 0) {
            sub_144207130((uint32_t)v14, v12);
            return;
        }
        v28 = (uint64_t)(uint32_t)v14 << 3;
        v29 = ((char *)(v12)) + v28;
        if ((uint32_t)v14 != 0) {
            while ((uint64_t)v8 != *(uint64_u *)v12) {
                if (v28 == 8) {
                    v12 = v29;
                    break;
                }
                v12 = ((char *)(v12)) + 8;
                v28 = v28 - 8;
            }
        }
        v30 = ((char *)(v12)) + 8;
        memmove(v12, v30, ((uint64_t)(((char *)(v29)) - (uint64_t)v30)));
        a1->f0x54_32 = a1->f0x54_32 - 1;
        sub_144207350(v8);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 24);
        v14 = a1->f0x54_32;
        v12 = (void *)a1->f0x58_64;
        sub_144207130((uint32_t)v14, v12);
        return;
    }
L_b9:
    sub_144208670(v8, a2);
    if (v8->f0xc_32 == 0) {
        sub_144207350(v8);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 24);
        v31 = ((char *)(v4)) + 8;
        memmove(v4, v31, ((uint64_t)a1->f0x54_32 << 3) + a1->f0x58_64 - (uint64_t)v31);
        a1->f0x54_32 = a1->f0x54_32 - 1;
    }
    return;
}

void sub_144208670(struct s_144208670_0 *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2, *v4, *v5;
    uint64_t v3;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (uint64_t)v1 << 3;
    for (;;) {
        v4 = *(ptr_u *)v2;
        if (*(uint64_u *)v4 == a2) break;
        if (v3 == 8) {
            return;
        }
        v2 = ((char *)(v2)) + 8;
        v3 = v3 - 8;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 128);
    v5 = ((char *)(v2)) + 8;
    memmove(v2, v5, ((uint64_t)a1->f0xc_32 << 3) + a1->f0x10_64 - (uint64_t)v5);
    a1->f0xc_32 = a1->f0xc_32 - 1;
    return;
}

int8_t sub_1442086d0(struct s_1442086d0_0 *a1, uint64_t a2)
{
    uint32_t v1, v7;
    void *v2, *v6;
    uint64_t v3, v4;
    struct s_1442086d0_32 *v5;
    uint32_t local_14;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_14030c430_0 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if (v5->f0x0_64 == a2) break;
        v4 = v4 + 8;
        if (v3 == v4) {
            return 0;
        }
    }
    v6 = (void *)v5->f0x8_64;
    VCALL(v6, 23)(v6, &local_14, 0);
    v7 = local_14;
    return v7 == a1->f0x4_32;
}

void sub_144208730(struct s_144208730_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    void *v3;

    v1 = a1->f0xc_32;
    if (v1 != a1->f0x8_32) {
        v2 = v1;
        v3 = (void *)a1->f0x10_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
        v5 = a1->f0xc_32;
        if (v5 != 0) {
            memcpy(v3, ((void *)(a1->f0x10_64)), (uint64_t)v5 << 3);
        }
        v6 = a1->f0x10_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x10_64 = (uint64_t)v3;
        a1->f0x8_32 = v4;
        v2 = a1->f0xc_32;
    }
    a1->f0xc_32 = v2 + 1;
    *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 3)) = a2;
    sub_144207330(a1->f0xc_32, ((void *)(a1->f0x10_64))); return;
}

struct s_1442087d0_0 *sub_1442087d0(struct s_1442087d0_0 *a1, void *a2)
{
    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    sub_144208730(a1, a2);
    return a1;
}

int32_t sub_144208800(void *a1)
{
    struct s_144d9f880_0 *v1;

    v1 = (struct s_144d9f880_0 *)VCALL(a1, 2)(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144d9f880(v1, ((void *)(*(uint64_u *)&g_146d43a08)));
}

void class_1465bc1d0::sub_144208830(void *a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = this->sub_144208330(((uint64_t)(a2)));
    v2 = this->f0x40_8;
    this->f0x40_8 = (v2 & 0xfd) | (uint8_t)((uint8_t)v1 == 0 ? (uint32_t)(v2 & 2) : 2);
    sub_144208390(((struct s_1407f33d0_0 *)(this->f0x38_64)), ((uint64_t)(a2)), 0); return;
}

struct class_1465c2bf0 *class_1465c2bf0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    ((struct class_1465bd470 *)((struct class_1465bd470 *)((uint64_t)this + 80)))->dtor();
    this->vt = ((struct class_1465c2bf0_vtbl *)((void *)&g_1465bc1d0));
    this->f0xc_32 = 0;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

int8_t class_1465b8ca0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x44e21c90) | (a2 == 0xf2ed0d0);
}

void *class_1465b8ca0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xf2ed0d0;
    return a2;
}

struct class_1465b8ca0 *class_1465b8ca0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}

int8_t class_1465b88f0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x44e21c90) | (a2 == 0x3df70b02);
}

void *class_1465b88f0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x3df70b02;
    return a2;
}

int8_t class_1465b8bc0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x44e21c90) | (a2 == 0x72dd2a0c);
}

void *class_1465b8bc0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x72dd2a0c;
    return a2;
}

uint128_t class_1465b8bc0::vf7(void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)this)) + 48) = *(v256_u *)(((char *)(a2)) + 32);
    *(v256_u *)(((char *)((void *)this)) + 16) = v1;
    return trunc128_256(v1);
}

uint64_t class_1465c0c10::vf2(void *a2)
{
    struct class_1465c0c10 *self = this;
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
                self->sub_141a28eb0(a2);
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

uint64_t class_1465c0c10::vf3(void *a2)
{
    struct class_1465c0c10 *self = this;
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
                self->sub_1420b7770(a2);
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

struct class_1465b6630 *class_1465b6630::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465b6630_vtbl *)((void *)&g_1465c0c10));
    this->f0xc_32 = 0;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

struct class_1465c0c10 *class_1465c0c10::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465c0c10_vtbl *)((void *)&g_1465c0c10));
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

float sub_144208cf0(struct s_144208cf0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint128_t v3, v4;
    float v5;

    if (a1->f0xc_32 == 0) {
        v1 = 0;
    } else {
        v2 = (void *)a1->f0x108_64;
        v3 = sinf(*(uint32_u *)a1->f0xe0_64);
        v4 = sub_140c76630(v3, sinf(*(uint32_u *)v2));
        v5 = as_f32((uint32_t)(v4 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v1 = as_u32(f32_max_x86(v5, as_f32((uint32_t)v4)));
    }
    return as_f32(v1);
}

struct class_1465c2770 *class_1465c2770::deleting_dtor(uint32_t a2)
{
    ((struct class_1465bd670 *)((struct class_1465bd670 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

int32_t class_1465c2770::vf6()
{
    uint32_t v1, v4;
    struct s_144208d90_32 *v2;
    void *v3;

    v1 = this->f0x24_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((struct s_14004cb50_0 *)(*(ptr_u *)(this->f0x28_64 + ((uint64_t)(v1 - 1) << 3))));
        v3 = (void *)(*(uint64_u *)(v2->f0x10_64 + ((uint64_t)(v2->f0xc_32 - 1) << 3)) + 24);
    } else {
        v3 = ((char *)((void *)this)) + 56;
    }
    v4 = *(uint32_u *)v3;
    *(uint32_u *)this->f0x10_64 = v4;
    return v4;
}

struct class_1465c26b0 *class_1465c26b0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    ((struct class_1465bd670 *)((struct class_1465bd670 *)((uint64_t)this + 72)))->dtor();
    this->vt = ((struct class_1465c26b0_vtbl *)((void *)&g_1465bbed0));
    this->f0xc_32 = 0;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 136);
    }
    return this;
}

struct class_1465bbd90 *class_1465bbd90::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 152);
    }
    return this;
}

float class_1465bbd90::vf2()
{
    return (this->f0x10_f32 + this->f0x8_f32) * this->f0xc_f32;
}

float class_1465bbd90::vf3()
{
    uint128_t v1, v2, v4;
    float v3;

    ((void (*)(FD_ANYARGS))sub_1404a8d90)(((char *)((void *)this)) + 24,   &v1);
    ((void (*)(FD_ANYARGS))sub_1404a8d90)(((char *)((void *)this)) + 280,   &v2);
    v3 = as_f32((uint32_t)v2) + as_f32((uint32_t)v1);
    ((void (*)(FD_ANYARGS))sub_1404a8d90)(((char *)((void *)this)) + 152,   &v4);
    return v3 * as_f32((uint32_t)v4);
}

int32_t class_1465bbd90::vf4()
{
    uint64_t v1;

    v1 = ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)this + 24)))->vf6();
    if ((uint8_t)v1 == 0) {
        v1 = ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)this + 152)))->vf6();
        if ((uint8_t)v1 == 0) {
            return ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)this + 280)))->vf6();
        }
    }
    return (v1 & 0xffffffffffffff00) | 1;
}

int32_t class_1465bbd90::vf5()
{
    uint64_t v1;

    v1 = ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)this + 24)))->vf6();
    if ((uint8_t)v1 == 0) {
        return ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)this + 280)))->vf6();
    }
    return (v1 & 0xffffffffffffff00) | 1;
}

int8_t class_1465c2530__vf14(uint64_t a1, void *a2)
{
    bool v1;

    v1 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2)) >= 0.0f;
    return v1;
}

uint64_t class_1465c0ef0::vf2(void *a2)
{
    struct class_1465c0ef0 *self = this;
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
                self->sub_144209860(a2);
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

uint64_t class_1465c0ef0::vf3(void *a2)
{
    struct class_1465c0ef0 *self = this;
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
                self->sub_1442097d0(a2);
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

struct class_1465b6250 *class_1465b6250::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

struct class_1465c0ef0 *class_1465c0ef0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465c0ef0_vtbl *)((void *)&g_1465c0ef0));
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

void class_1465c0ef0::sub_144209270(uint64_t a2)
{
    uint32_t v1;
    void *v2, *v6;
    uint64_t v3, v4;
    struct s_1442092f0_0 *v5;

    *(uint128_t *)this->f0x58_64 = *(uint128_t *)this->f0x50_64;
    v1 = this->f0x3c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)this->f0x40_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_1442092f0_0 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            sub_1442092f0(v5, a2);
            v6 = (void *)this->f0x58_64;
            v4 = v4 + 8;
            *(uint128_t *)v6 = v_fmul32x4(*(uint128_t *)v6, *(uint128_u *)(((char *)((void *)v5)) + 80));
            if (v3 == v4) break;
            a2 = (uint32_t)a2;
        }
    }
    return;
}

void sub_1442092f0(struct s_1442092f0_0 *a1, uint8_t a2)
{
    struct s_1442092f0_32 *v1, *v3;
    void *v2;
    struct s_1442092f0_33 *v4;
    float v5, v6, v27, v30, v34, v35, v36, v38, v39;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v28, v29, v31, v32, v33, v37, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50;
    struct s_1442092f0_34 *v26;

    v1 = (struct s_1442092f0_32 *)a1->f0x0_64;
    if ((uint8_t)sub_1442096d0(*(uint8_t *)v1->f0x10_64, ((void *)(a1->f0x40_64))) == 0) {
        sub_144209740(a1, 1); return;
    }
    if (v1->f0x4d_8 == 1) {
        sub_144209740(a1, 0);
    }
    sub_144209790(a1);
    v2 = ((char *)((void *)a1)) + 80;
    *(uint64_u *)v2 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)(v2)) + 8) = 0x3f8000003f800000;
    v3 = (struct s_1442092f0_32 *)a1->f0x0_64;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v3)) + 32))) & 7) == 0) {
        return;
    }
    v4 = (struct s_1442092f0_33 *)a1->f0x40_64;
    v5 = v4->f0x0_f32;
    v6 = v4->f0x4_f32;
    v7 = insert128((uint128_t)v4->f0x0_32, ((uint64_t)as_u32(v5) << 32) | as_u32(v6), 64, 64);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10);
    v13 = *(uint128_t *)(((char *)((void *)v3)) + 48);
    v14 = v_fmul32x4(v12, v12);
    v15 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_fcmp_olt32x4(0, v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v13);
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v19);
    v25 = v_select32x4(v_fcmp_olt32x4(v14, v22), v_fmul32x4(v12, v24), v_select32x4(v_fcmp_olt32x4(v22, 0), v_fmul32x4(v24, 0), v19));
    if (v3->f0x4c_8 == 0) {
        v25 = v_shuffle32x4(v25, (uint128_t)as_u32(v6), 0, 1, 4, 3);
    }
    v26 = (struct s_1442092f0_34 *)v3->f0x10_64;
    v27 = as_f32((uint32_t)v25) - v5;
    v28 = insert128(v25, as_u32(v27), 0, 32);
    v29 = v_shuffle64x2(v25, v25, 1, 2);
    v30 = as_f32((uint32_t)v29) - v6;
    v31 = insert128(v29, as_u32(v30), 0, 32);
    if (v26->f0x30_8 == 1) {
        if (a2 != 0) {
            v32 = 0;
            v33 = 0;
        } else {
            v32 = v26->f0x34_32;
            v33 = v26->f0x3c_32;
        }
        sub_140b6a2b0(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 8)), v28, v32, v26->f0x38_32, 1);
        sub_140b6a2b0(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 36)), v31, v33, *(uint32_u *)(*(uint64_u *)(a1->f0x0_64 + 16) + 64), 1);
        v3 = (struct s_1442092f0_32 *)a1->f0x0_64;
        v26 = (struct s_1442092f0_34 *)v3->f0x10_64;
        v27 = a1->f0x8_f32;
        v30 = a1->f0x24_f32;
    }
    v34 = v3->f0x40_f32;
    v35 = v26->f0x44_f32;
    v36 = f32_fma(v34 * v27, v3->f0x44_f32, v5);
    v37 = insert128(v_shuffle32x4(0, (uint128_t)as_u32(v36), 4, 1, 2, 3), ((uint64_t)as_u32(v36) << 32) | as_u32(f32_fma(v34 * v30, v3->f0x48_f32, v6)), 64, 64);
    v38 = a1->f0x60_f32;
    if (v35 >= 1e-6f) {
        v39 = v38 / v35;
        v40 = ~(uint128_t)(uint32_t)-(int32_t)(v39 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v39)), 0, 32);
    } else {
        v40 = (uint128_t)(uint32_t)-(int32_t)(v35 <= v38) & 0x3f800000;
    }
    v41 = (uint32_t)sub_1437424c0(1, v40, v26->f0x48_32, v26->f0x4c_32);
    v42 = v_fmuladd32x4(v_fsub32x4(v7, v37), v_shuffle32x4(v41, v41, 0, 0, 0, 0), v37);
    v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = rsqrtps(v45);
    v47 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v42);
    v48 = *(uint128_t *)a1->f0x40_64;
    v49 = v_select32x4(v_fcmp_olt32x4(v14, v45), v_fmul32x4(v12, v47), v_select32x4(v_fcmp_olt32x4(v45, 0), v_fmul32x4(v47, 0), v42));
    v50 = rcpps(v48);
    *(uint128_t *)v2 = v_select32x4(v_fcmp_oeq32x4(v48, v48 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 4), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v48, v50, u128(0xbf800000bf800000, 0xbf800000bf800000))), v50, v50)));
    return;
}

int8_t sub_1442096d0(uint8_t a1, void *a2)
{
    uint128_t v1, v2;
    float v3, v4;

    if ((((*(uint8_t *)&g_149e24f1e & 1) == 0) & a1) != 1) {
        return 0;
    }
    v1 = *(uint128_t *)a2;
    v2 = v_fmul32x4(v1, v1);
    v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    v4 = as_f32(rsqrtss(as_u32(v3)));
    return as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v3), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v4 * v4 * v3, -0.5f, 0.5f), v4, v4) * v3), 0, 32))) > 1e-6f;
}

void sub_144209740(struct s_144209740_0 *a1, uint8_t a2)
{
    sub_14076ff70(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 8)), 0.0f);
    sub_14076ff70(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 36)), 0.0f);
    *(uint64_u *)(((char *)((void *)a1)) + 80) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 88) = 0x3f8000003f800000;
    if (a2 != 0) {
        a1->f0x60_32 = 0;
    }
    return;
}

void sub_144209790(struct s_144209790_0 *a1)
{
    uint128_t v1, v2;

    v1 = *(uint128_t *)a1->f0x40_64;
    v2 = v_fmul32x4(v1, v1);
    if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7))) > 1e-12f)), 0)) {
        a1->f0x60_32 = 0;
        return;
    }
    a1->f0x60_f32 = a1->f0x60_f32 + *(float_u *)&g_14a958364;
    return;
}

void class_1465c0ef0::sub_1442097d0(void *a2)
{
    uint64_t v1, v2, v3;
    void *v4, *v5, *v6;
    uint32_t v7;

    if (this->f0x3c_32 == 0) {
        return;
    }
    v1 = 0;
    v2 = 0xfffffffffffffff8;
    do {
        v3 = v1 << 3;
        v4 = *(ptr_u *)(this->f0x40_64 + v3);
        if (*(uint64_u *)v4 == (uint64_t)a2) {
            v5 = (void *)(this->f0x10_64 + v3);
            memmove(v5, ((char *)(v5)) + 8, v2 + ((uint64_t)this->f0xc_32 << 3));
            this->f0xc_32 = this->f0xc_32 - 1;
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 112);
        v6 = (void *)(this->f0x40_64 + v3);
        memmove(v6, ((char *)(v6)) + 8, v2 + ((uint64_t)this->f0x3c_32 << 3));
        v1 = v1 + 1;
        v7 = this->f0x3c_32 - 1;
        this->f0x3c_32 = v7;
        v2 = v2 - 8;
    } while (v1 < v7);
    return;
}

void class_1465c0ef0::sub_144209860(void *a2)
{
    uint32_t v1, v5, v8, v9, v12, v15, v16;
    void *v2, *v7, *v14;
    uint64_t v3, v4, v6, v10, v13, v17;
    struct s_1442099d0_0 *v11;

    v1 = this->f0x3c_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x40_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            if (*(uint64_u *)*(uint64_u *)(((char *)(v2)) + v4) == (uint64_t)a2) {
                return;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v5 = this->f0xc_32;
    if (v5 != this->f0x8_32) {
        v6 = v5;
        v7 = (void *)this->f0x10_64;
    } else {
        v8 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        v7 = (void *)sub_144d9c140(8, (uint64_t)v8 << 3);
        v9 = this->f0xc_32;
        if (v9 != 0) {
            memcpy(v7, ((void *)(this->f0x10_64)), (uint64_t)v9 << 3);
        }
        v10 = this->f0x10_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        this->f0x10_64 = (uint64_t)v7;
        this->f0x8_32 = v8;
        v6 = this->f0xc_32;
    }
    this->f0xc_32 = v6 + 1;
    *(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 3)) = a2;
    v11 = (struct s_1442099d0_0 *)sub_144f97130(112);
    if (v11 != NULL) {
        sub_1442099d0(v11, ((uint64_t)(a2)), this->f0x48_64);
    }
    v12 = this->f0x3c_32;
    if (v12 != this->f0x38_32) {
        v13 = v12;
        v14 = (void *)this->f0x40_64;
    } else {
        v15 = (v12 > 1 ? v12 >> 1 : 1) + v12;
        v14 = (void *)sub_144d9c140(8, (uint64_t)v15 << 3);
        v16 = this->f0x3c_32;
        if (v16 != 0) {
            memcpy(v14, ((void *)(this->f0x40_64)), (uint64_t)v16 << 3);
        }
        v17 = this->f0x40_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        this->f0x40_64 = (uint64_t)v14;
        this->f0x38_32 = v15;
        v13 = this->f0x3c_32;
    }
    this->f0x3c_32 = v13 + 1;
    *(ptr_u *)(((char *)(v14)) + ((uint64_t)(uint32_t)v13 << 3)) = v11;
    sub_144206900(this); return;
}

struct s_1442099d0_0 *sub_1442099d0(struct s_1442099d0_0 *a1, uint64_t a2, uint64_t a3)
{
    a1->f0x0_64 = a2;
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 8)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 36)));
    a1->f0x40_64 = a3;
    *(uint64_u *)(((char *)((void *)a1)) + 80) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 88) = 0x3f8000003f800000;
    a1->f0x60_32 = 0;
    return a1;
}
