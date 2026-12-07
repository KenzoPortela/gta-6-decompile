#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1430c02e0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/network/network_1403db360.h"
#include "americas/src/sub_story/game/network/network_1403db380.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/peds/peds_1404b91d0.h"
#include "americas/src/sub_story/game/animation/animation_141104b00.h"
#include "americas/src/sub_story/game/scene/scene_143091e30.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/scene/scene_145429a40.h"

uint64_t sub_1430c02e0(struct s_1430c02e0_0 *a1, uint32_t a2, struct s_14004d030_0 *a3, uint64_t a4)
{
    int32_t v1, v3, v5, v6, v9, v11, v12, v13, v15, v22, v26, v27;
    void *v2, *v7, *v10, *v24, *v25, *v29;
    uint128_t v4, v8;
    struct s_1430c02e0_32 *v14;
    struct s_1430c02e0_33 *v16;
    uint64_t v17, v18, v19, v20, v23, v28, v30, v31, v32, v34;
    bool v21;
    struct s_1401ff310_0 *v33;
    struct s_1430c02e0_34 *v35;
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[17];

    local_58 = a2;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = v1 - 1;
        v4 = (uint8_t)a2 & 0x7f;
        v5 = a2 >> 7;
        for (;;) {
            v6 = v5 & v3;
            v7 = ((char *)(v2)) + (uint64_t)v6 * 272;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = ((char *)(v7)) + 16;
                v11 = (uint16_t)v9;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(((char *)(v10)) + (v12 << 4)) != a2) goto continue_1430c035a;
                    v13 = (v6 << 4) | v12;
                    if (v13 == -1) goto break_b10;
                    v14 = ((struct s_1430c02e0_32 *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 16));
                    goto L_b24;
                continue_1430c035a:
                    v15 = (v11 - 1) & v11;
                    v11 = v15;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
break_b10:
    v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012788));
    v17 = v16->f0x20_64;
    for (;;) {
        if ((uint32_t)v17 == 0x1fffe) break;
        v18 = (uint64_t)(uint32_t)v17 << 2;
        v19 = (*(uint32_u *)(v16->f0x28_64 + v18) & 0x1ffff) | (v17 & 0xffffffff00000000);
        v20 = atomic_cas64((uint64_t)&v16->f0x20_64, v17, v19);
        v21 = v17 == v20;
        if (v17 == v20) {
            v22 = atomic_add32((uint64_t)&v16->f0x10_32, 1);
            v23 = v16->f0x28_64 + v18;
            *(uint32_u *)v23 = *(uint32_u *)v23 | v16->f0x30_32;
            v24 = (void *)v16->f0x0_64;
            if (v24 == NULL) break;
            v25 = ((char *)(v24)) + v16->f0x8_32 * (uint32_t)v17;
            if (v16->f0x18_64 != 0) {
                sub_14004c030(v16, v25);
                a4 = (uint32_t)a4;
            }
            ((struct class_1463cb510 *)((struct class_1463cb510 *)v25))->ctor(&local_58, a1, a4);
            local_54 = a2;
            sub_14004e4a0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8)), ((struct s_1400155c0_1 *)(local_50)), &local_54);
            v26 = *(uint32_u *)&local_50[12];
            v27 = v26 & 0xf;
            v28 = v26 >> 4;
            if (*(uint8_t *)&local_50[16] == 0) {
                v29 = *(ptr_u *)local_50;
            } else {
                v29 = *(ptr_u *)local_50;
                v30 = (v27 << 4) + (v28 * 272 + (uint64_t)v29);
                *(uint32_u *)(v30 + 16) = a2;
                *(ptr_u *)(v30 + 24) = v25;
            }
            v31 = v27 << 4;
            v32 = v28 * 272 + (uint64_t)v29;
            v33 = (struct s_1401ff310_0 *)sub_1452c44c0(((struct s_1400016d0_33 *)(a1->f0x0_64)));
            if (v33 != NULL) {
                v34 = (uint64_t)local_58 | 0x500000000;
                if ((uint8_t)sub_1401ff310(v33, v34) == 0) {
                    sub_1404b8950(v33, v34, &g_146ab0194, 0x8000);
                }
            }
            v14 = (struct s_1430c02e0_32 *)(v31 + v32 + 16);
            goto L_b24;
        }
        v17 = v21 ? v17 : v20;
    }
    __trap("bp");
L_b24:
    v35 = (struct s_1430c02e0_34 *)v14->f0x8_64;
    if (v35 != NULL) {
        if (__builtin_expect(!!(a3 != NULL && v35->f0x1a_8 == 0), 0)) {
            sub_1430c0570(((struct s_14004d070_0 *)(v35)), a3);
            sub_14004d030(a3, v35);
            v35 = (struct s_1430c02e0_34 *)v14->f0x8_64;
        }
    }
    return (uint64_t)v35;
}

void sub_1430c0530(uint64_t a1, struct s_1403db380_0 *a2)
{
    sub_1403db360(a2); return;
}

struct class_1463cb510 *class_1463cb510::ctor(void *a2, void *a3, uint8_t a4)
{
    ((struct class_1463c9b40 *)((struct class_1463c9b40 *)this))->ctor(a2, ((uint64_t)(a3)), a4);
    this->vt = ((struct class_1463cb510_vtbl *)((void *)&g_1463cb510));
    this->f0x20_64 = 8;
    return this;
}

void sub_1430c0570(struct s_1430c0570_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;

    if (a1->f0x8_64 == 0) {
        return;
    }
    v1 = a1->f0x24_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            if (*(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 40) == (uint64_t)a2) {
                return;
            }
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    if (v1 < a1->f0x20_32) {
        a1->f0x24_32 = v1 + 1;
        *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v1 << 3) + 40) = a2;
        sub_14004d0b0(((struct s_14004d0b0_0 *)(a1))); return;
    }
    return;
}

int8_t class_1463cb510__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x3cf9c7e1) | (a2 == 0x1f7d900f);
}

void *class_1463cb510__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x1f7d900f;
    return a2;
}

struct class_1463cb510 *class_1463cb510::vf3(uint32_t a2)
{
    struct s_1430c05e0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012788));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1463cb510::vf5(struct s_14004d4a0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1400b25e0(a2, (uint64_t)this->f0x10_32 | 0x500000000); return;
}

void class_1463cb510::ctor_2()
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_143091ed0_0 *v4;

    this->vt = ((struct class_1463cb510_vtbl *)((void *)&g_1463cb510));
    v1 = this->f0x24_32;
    if (v1 == 0) {
        this->f0x20_64 = 8;
        ((struct class_1463c9b40 *)((struct class_1463c9b40 *)this))->ctor_2(); return;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = 0;
    do {
        v4 = ((struct s_140050480_35 *)(*(ptr_u *)(((char *)((void *)this)) + v3 + 40)));
        if (v4 != NULL) {
            sub_143091ed0(v4);
        }
        v3 = v3 + 8;
    } while (v2 != v3);
    this->f0x20_64 = 8;
    ((struct class_1463c9b40 *)((struct class_1463c9b40 *)this))->ctor_2(); return;
}
