#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1438c2180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/camera/camera_1407482e0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/camera/camera_140a51040.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a74380.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd5b0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/animation/animation_141110fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/text/text_1413dfb10.h"
#include "americas/src/sub_story/game/vfx/vfx_142062ed0.h"
#include "americas/src/sub_story/game/audio/audio_1440b31f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/network_1457c6e40.h"
#include "americas/src/sub_story/game/system/system_145d98580.h"

uint64_t class_146517ad0::vf4()
{
    void *v1, *v8, *v10, *v18, *v19, *v28;
    struct s_1450caf90_0 *v2;
    uint32_t v3, v5, v6, v7, v16, v26;
    struct s_1438c2180_33 *v4;
    struct s_1438c2180_34 *v9;
    uint64_t v11, v12, v13, v14, v17, v21, v22, v23, v24, v27;
    bool v15, v25;
    struct s_1438c2180_32 *v20;

    v1 = (void *)this->f0x138_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_1450caf90_0 *)VCALL(v1, 4)(v1);
    }
    v3 = this->f0x118_32;
    if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((v3 ^ v6) <= 0x1ffff) {
            v7 = v4->f0x30_32;
            if ((v6 & v7) == v7) {
                v8 = (void *)v4->f0x0_64;
                if (v8 != NULL) {
                    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    v10 = ((char *)(v8)) + v5 * v4->f0x8_32;
                    v11 = v9->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v11 == 0x1fffe) {
                            __trap("bp");
                        }
                        v12 = (uint64_t)(uint32_t)v11 << 2;
                        v13 = (*(uint32_u *)(v9->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000);
                        v14 = atomic_cas64((uint64_t)&v9->f0x20_64, v11, v13);
                        v15 = v11 == v14;
                        if (v11 != v14) {
                            v11 = v15 ? v11 : v14;
                        } else {
                            break;
                        }
                    }
                    v16 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
                    v17 = v9->f0x28_64 + v12;
                    *(uint32_u *)v17 = *(uint32_u *)v17 | v9->f0x30_32;
                    v18 = (void *)v9->f0x0_64;
                    if (v18 == NULL) {
                        __trap("bp");
                    }
                    v19 = ((char *)(v18)) + v9->f0x8_32 * (uint32_t)v11;
                    if (v9->f0x18_64 != 0) {
                        sub_14004c030(v9, v19);
                    }
                    ((struct class_146517ad0 *)((struct class_146517ad0 *)v19))->ctor(((struct s_140096f50_44 *)(v10)), v2);
                    return (uint64_t)v19;
                }
            }
        }
    }
    v20 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v21 = v20->f0x20_64;
    for (;;) {
        if (__builtin_expect(!!((uint32_t)v21 == 0x1fffe), 1)) {
            __trap("bp");
        }
        v22 = (uint64_t)(uint32_t)v21 << 2;
        v23 = (*(uint32_u *)(v20->f0x28_64 + v22) & 0x1ffff) | (v21 & 0xffffffff00000000);
        v24 = atomic_cas64((uint64_t)&v20->f0x20_64, v21, v23);
        v25 = v21 == v24;
        if (v21 != v24) {
            v21 = v25 ? v21 : v24;
        } else {
            break;
        }
    }
    v26 = atomic_add32((uint64_t)&v20->f0x10_32, 1);
    v27 = v20->f0x28_64 + v22;
    *(uint32_u *)v27 = *(uint32_u *)v27 | v20->f0x30_32;
    v28 = (void *)v20->f0x0_64;
    if (v28 == NULL) {
        __trap("bp");
    }
    v19 = ((char *)(v28)) + v20->f0x8_32 * (uint32_t)v21;
    if (v20->f0x18_64 != 0) {
        sub_14004c030(v20, v19);
    }
    ((struct class_146517ad0 *)((struct class_146517ad0 *)v19))->ctor_2(v2);
    return (uint64_t)v19;
}

int32_t class_146517ad0::vf71()
{
    uint32_t v1;
    uint16_t local_a;

    local_a = 0;
    if (this->vf70() == 0) {
        v1 = 0;
    } else {
        v1 = local_a;
    }
    return v1;
}

void class_146517ad0::vf94()
{
    uint32_t v1, v3, v4, v5, v7;
    struct s_1438c2350_32 *v2;
    void *v6;

    v1 = this->f0x118_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff && (v5 = v2->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = *(uint32_u *)*(uint64_u *)(((char *)(v6)) + v3 * v2->f0x8_32 + 80);
            if (this->f0x130_32 != v7) {
                this->f0x130_32 = v7;
            }
        }
    }
    return;
}

uint64_t class_146517ad0::vf95()
{
    uint32_t v1, v3, v4, v5, v7;
    struct s_1438c23c0_33 *v2;
    struct s_1438c23c0_32 *v6;

    v1 = this->f0x118_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14a9ec8f0));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((v1 ^ v3) <= 0x1ffff) {
            v4 = v2->f0x30_32;
            if ((v3 & v4) == v4) {
                if (v2->f0x0_64 != 0) {
                    return (uint64_t)v2;
                }
            }
        }
    }
    v2 = (struct s_1438c23c0_33 *)sub_141110fb0(this->f0x130_32);
    if (v2 == NULL) {
        v5 = 0x1ffff;
    } else {
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9ec8f0));
        v7 = (uint32_t)(((uint64_t)v2 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v5 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
        v2 = (struct s_1438c23c0_33 *)(uint64_t)v7;
    }
    this->f0x118_32 = v5;
    return (uint64_t)v2;
}

void sub_1438c2460(struct class_146517ad0 *a1)
{
    struct s_1438c2460_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    struct s_1438c2460_33 *v11;
    uint128_t local_28;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            local_28 = 0;
            ((struct class_146519000 *)((struct class_146519000 *)v10))->ctor(0, 0, 0, __unset(stack_28), __unset(stack_30));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            v11 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14a9ec8f0));
            sub_1413dfb10(((struct class_1461f6560 *)(*(uint64_u *)(v11->f0x0_64 + (a1->f0x118_32 & 0x1ffff) * v11->f0x8_32 + 40))), 0xffffffff);
            sub_144ecf9b0(); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1438c2540(struct class_146517ad0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_142062ed0(a1) != 0), 0)) {
            if ((uint8_t)sub_145d98580(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
                sub_144ecf9b0(); return;
            }
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
    } else {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
    }
    sub_144ecf9b0(); return;
}

void sub_1438c25a0(struct class_146517ad0 *a1)
{
    struct s_141322380_1 *v1;
    uint64_t v2, v6, v7, v8, v9, v12, v19;
    struct s_1438c25a0_32 *v3;
    uint32_t v4, v11, v15, v17, v18;
    struct s_1438c25a0_33 *v5;
    bool v10;
    void *v13, *v14;
    struct s_1438c25a0_34 *v16;
    uint8_t local_28[16];

    v1 = (struct s_141322380_1 *)a1->f0x10_64;
    v2 = ((uint64_t)(sub_1440b31f0(v1)));
    if (v2 == 0) {
        return;
    }
    v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
    v4 = (uint32_t)((v2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    a1->f0x140_32 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v6 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
        v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
        v10 = v6 == v9;
        if (v6 == v9) {
            v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
            v12 = v5->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
            v13 = (void *)v5->f0x0_64;
            if (v13 == NULL) break;
            v14 = ((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v14);
            }
            sub_141322380(((struct s_140341340_1 *)(local_28)), v1);
            v15 = a1->f0x140_32;
            if (v15 != 0x1ffff) {
                v16 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
                v17 = v15 & 0x1ffff;
                v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
                if ((~v18 & v16->f0x30_32) == 0 && (v18 & 0x7fe0000) == (v15 & 0xfffe0000)) {
                    v19 = v17 * v16->f0x8_32 + v16->f0x0_64;
                    ((struct class_146539c30 *)((struct class_146539c30 *)v14))->ctor(((void *)(v19)), ((struct s_140007b80_0 *)(local_28)), 2);
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v14)), 0); return;
                }
            }
            v19 = 0;
            ((struct class_146539c30 *)((struct class_146539c30 *)v14))->ctor(((void *)(v19)), ((struct s_140007b80_0 *)(local_28)), 2);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v14)), 0); return;
        }
        v6 = v10 ? v6 : v9;
    }
    __trap("bp");
}

uint64_t sub_1438c26f0(void *a1)
{
    return ((struct class_1462f7170 *)((struct class_1462f7170 *)*(uint64_u *)a1))->vf98(4);
}

struct class_146517ad0 *class_146517ad0::ctor_2(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146517ad0_vtbl *)((void *)&g_146517ad0));
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    this->f0x118_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 288) = 0;
    this->f0x130_32 = 0;
    this->f0x138_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)this)) + 312);
    }
    this->f0x140_32 = 0x1ffff;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 5;
    if ((*(uint8_t *)&g_14a955010 & 0x20) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955010, 32);
    }
    if ((*(uint8_t *)&g_14a955090 & 0x20) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955090, 32);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}
