#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1431bcc00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2530.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/script/script_14088fa20.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/peds/peds_140fc8b30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417abce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417abdd0.h"
#include "americas/src/sub_story/game/audio/audio_141cc2a20.h"
#include "americas/src/sub_story/game/peds/peds_1430268f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_1455ba040.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1463d64b0 *class_1463d6310::vf2(uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1431bcc00_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1463d64b0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148011fd8));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1463d64b0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463d64b0 *)(v10))->ctor(this, a2, a3, a4);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463d64b0 *class_1463d64b0::ctor(struct class_1463d6310 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    struct s_1431bccc0_34 *v2;
    struct s_140066b50_0 *v3;
    uint8_t local_1a;
    uint8_t local_19;

    ((struct class_1463d60a0 *)((struct class_1463d60a0 *)this))->ctor(a2, ((void *)(a3)), ((void *)(a4)), a5);
    this->vt = ((struct class_1463d64b0_vtbl *)((void *)&g_1463d64b0));
    this->f0x28_8 = 0;
    v1 = sub_144e6ea40(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 != 0) {
        v2 = (struct s_1431bccc0_34 *)this->f0x8_64;
        v3 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v1)));
        this->f0x28_8 = (uint8_t)sub_1431bcd80(v3, v2->f0x8_32, v2->f0xc_32);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_19 = 251;
        local_1a = 255;
        sub_14088fa20(v3, v2->f0x8_32, ((uint64_t)(sub_1431bce10)), this, ((uint64_t)(&local_19)), ((uint64_t)(&local_1a)));
    }
    return this;
}

int32_t sub_1431bcd80(struct s_140066b50_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a3 > 7), 0)) {
        return 0;
    }
    switch ((uint64_t)a3) {
    case 0:
        return sub_140066b50(a1, a2);
    case 1:
        return sub_140066b50(a1, (uint64_t)a2 | 0x100000000);
    case 2:
        return sub_140066b50(a1, (uint64_t)a2 | 0x200000000);
    case 3:
        v1 = 0x300000000;
        v2 = a2;
        break;
    case 4:
        return sub_1431bd000(a2);
    case 5:
        v1 = 0x500000000;
        v2 = a2;
        break;
    case 6:
        v1 = 0x600000000;
        v2 = a2;
        break;
    case 7:
        v1 = 0x700000000;
        v2 = a2;
        break;
    default:
        __unreachable();
    }
    return sub_140066b50(a1, v1 | v2);
}

void sub_1431bce10(struct s_1431bce20_0 *a1, uint64_t a2, uint32_t a3)
{
    sub_1431bce20(a1, a3); return;
}

void sub_1431bce20(struct s_1431bce20_0 *a1, uint32_t a2)
{
    struct s_1431bce20_32 *v1;
    uint64_t v2, v7;
    struct s_140066b50_0 *v3;
    uint8_t v4;
    uint32_t v5, v8, v9;
    bool v6;
    void *v10;
    uint8_t local_31;

    v1 = (struct s_1431bce20_32 *)a1->f0x8_64;
    if (v1->f0xc_32 != a2) {
        return;
    }
    v2 = sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v2)));
    v4 = (uint8_t)sub_1431bcd80(v3, v1->f0x8_32, a2);
    if (a1->f0x28_8 == v4) {
        return;
    }
    a1->f0x28_8 = v4;
    v5 = v1->f0x10_32;
    if (v5 != 2) {
        v6 = v5 == 1;
        if (((v5 != 0) & v4) != 0) {
            return;
        }
        if ((v4 | v6) == 0) {
            return;
        }
    }
    v7 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156))));
    v8 = v1->f0x14_32;
    v9 = v1->f0x18_32;
    v10 = (void *)(v7 + 8144);
    if ((v9 & 0xfffffffd) == 0) {
        if ((v8 & 0xfffffffd) == 0) {
            sub_140bd3520(((struct s_140030170_0 *)(v10)));
        }
        if (v8 - 1 <= 1) {
            sub_140437dc0(((struct s_140030170_0 *)(v10)));
        }
    }
    if (v9 - 1 <= 1) {
        if ((v8 & 0xfffffffd) == 0) {
            sub_140a00ca0(((struct s_140030170_0 *)(v10)));
        }
        if (v8 - 1 <= 1) {
            sub_140fc8c50(((struct s_140030170_0 *)(v10)));
        }
    }
    if (v1->f0x1c_8 == 1) {
        local_31 = 255;
        sub_1400b2530(v3, v1->f0x8_32, ((uint64_t)(sub_1431bce10)), a1, ((uint64_t)(&local_31)));
    }
    return;
}

void sub_1431bcf50(struct s_1455ba040_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint8_t v3, v4;
    uint8_t local_50[24];

    v1 = (void *)a6;
    v2 = (void *)a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v3 = *(uint8_t *)v2;
    }
    v4 = *(uint8_t *)v1;
    *(uint64_u *)&local_50[8] = a4;
    *(uint64_u *)&local_50[16] = a3;
    *(uint32_u *)local_50 = a2;
    *(uint8_t *)&local_50[4] = (v3 << 3) | 2;
    *(uint8_t *)&local_50[5] = v4;
    sub_1455ba040(a1, ((struct s_1400f25f0_32 *)(local_50)));
    return;
}

int32_t sub_1431bd000(uint64_t a1)
{
    uint32_t v1, v2, v4, v5, v6, v9, v12, v13, v16, v18, v19, v21, v23, v25, v27, v29;
    bool v3, v26, v31, v35;
    uint64_t v7, v8, v22, v24;
    void *v10, *v14, *v17, *v20;
    uint128_t v11, v15;
    int64_t v28, v30, v32, v33, v34;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_14800e2e0;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14800e2e0, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14800e360;
            if (v4 == 0) {
                v5 = 0;
                sub_140323580(((struct s_14002cd70_36 *)(&g_14800e2e0)));
                return v5;
            }
            v6 = v4 - 1;
            v7 = (((uint64_t)(uint32_t)a1 + 0x651e95c4d06fbfb1) ^ 4) * 0x9ddfea08eb382d69;
            v8 = ((v7 >> 47) ^ v7 ^ 4) * 0x9ddfea08eb382d69;
            v10 = *(ptr_u *)&g_14800e370;
            v9 = ((v8 >> 47) ^ v8) * 0xeb382d69;
            v11 = (uint8_t)v9 & 0x7f;
            v12 = v9 >> 7;
            for (;;) {
                v13 = v12 & v6;
                v14 = ((char *)(v10)) + (uint64_t)v13 * 208;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v16 != 0), 0)) {
                    v17 = ((char *)(v14)) + 16;
                    v18 = (uint16_t)v16;
                    for (;;) {
                        v19 = ctz32(v18);
                        v20 = ((char *)(v17)) + (uint64_t)v19 * 12;
                        if (*(uint32_u *)(((char *)(v20)) + 4) == 4 && *(uint32_u *)v20 == (uint32_t)a1) {
                            v21 = (v13 << 4) | v19;
                            if (v21 == -1) {
                                v5 = 0;
                                sub_140323580(((struct s_14002cd70_36 *)(&g_14800e2e0)));
                                return v5;
                            }
                            v22 = (uint64_t)v10 + (uint64_t)(v21 >> 4) * 208 + (uint64_t)(v19 & 0xf) * 12;
                            if (*(uint16_u *)(v22 + 26) == 0) {
                                v5 = 0;
                                sub_140323580(((struct s_14002cd70_36 *)(&g_14800e2e0)));
                                return v5;
                            }
                            v5 = (a1 & 0xffffffffffffff00) | *(uint8_t *)(v22 + 24);
                            sub_140323580(((struct s_14002cd70_36 *)(&g_14800e2e0)));
                            return v5;
                        }
                        v23 = (v18 - 1) & v18;
                        if (v23 == 0) break;
                        v18 = v23;
                    }
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v12 = v13 + 1;
            }
            v5 = 0;
            sub_140323580(((struct s_14002cd70_36 *)(&g_14800e2e0)));
            return v5;
        }
        v24 = v1;
        v25 = atomic_cas32((uint64_t)&g_14800e2e0, v1, v1 + 256);
        v26 = v1 == v25;
        if (v1 != v25) {
            v1 = v26 ? v24 : (uint64_t)v25;
            continue;
        }
        v27 = ((uint32_t)*(uint64_u *)&g_14800e2e8 >> 7) & 0xffffff;
        if (v27 != 0) {
            v28 = *(uint64_u *)&g_14800e2e8;
            v29 = v27;
            for (;;) {
                if (__builtin_expect(!!(v28 < 4294967296), 0)) {
                    pause();
                    v28 = *(uint64_u *)&g_14800e2e8;
                } else {
                    v30 = atomic_cas64((uint64_t)&g_14800e2e8, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
                    v31 = v28 == v30;
                    v32 = v31 ? v28 : v30;
                    if (v28 == v32) goto L_b17;
                    v28 = v32;
                }
                if (v29 == 1) break;
                v29 = v29 - 1;
            }
        }
        v33 = *(uint64_u *)&g_14800e2e8;
        do {
            local_38 = v33;
            for (; v33 <= 4294967295; v33 = local_38) {
                if ((uint8_t)sub_140006180(&g_14800e2e8, 1, &local_38) != 0) goto L_b17;
            }
            v34 = atomic_cas64((uint64_t)&g_14800e2e8, (uint64_t)v33, (uint64_t)(v33 + -4294967296));
            v35 = v33 == v34;
            v33 = v35 ? v33 : v34;
        } while (local_38 != (uint64_t)v33);
    L_b17:
        v1 = v24;
    }
}

struct class_1463d64b0 *class_1463d64b0::vf0(uint32_t a2)
{
    struct s_1431bd210_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148011fd8));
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

void class_1463d64b0::ctor_2()
{
    uint64_t v1;
    struct s_1455ba040_0 *v2;
    struct s_1431bd2e0_33 *v3;
    uint8_t local_9;

    this->vt = ((struct class_1463d64b0_vtbl *)((void *)&g_1463d64b0));
    v1 = sub_144e6ea40(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 != 0) {
        v2 = (struct s_1455ba040_0 *)sub_144e6e9f0(((void *)(v1)));
        v3 = (struct s_1431bd2e0_33 *)this->f0x8_64;
        local_9 = 255;
        sub_1400b2530(v2, v3->f0x8_32, ((uint64_t)(sub_1431bce10)), this, ((uint64_t)(&local_9)));
    }
    return;
}
