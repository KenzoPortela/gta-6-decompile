#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/physics/physics_1408e9f90.h"
#include "americas/src/sub_story/game/streaming/streaming_140c709e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"

struct class_1465b72e0 *class_1465b72e0::vf0(uint32_t a2)
{
    struct s_140e4dbe0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_140e4dcc0(((struct class_1465bd270 *)(this)));
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38438));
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

void sub_140e4dcc0(struct class_1465bd270 *a1)
{
    ((struct class_1465bd270 *)(a1))->ctor_2(); return;
}

void class_1465bd270::ctor_2()
{
    this->vt = ((struct class_1465bd270_vtbl *)((void *)&g_1465bd270));
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 96)), 0);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 112)), 0);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 128)), 0);
    ((struct class_1465bcd70 *)((struct class_1465bcd70 *)this))->ctor_2(); return;
}

void sub_140e4dd30(void *a1, struct s_140e4dd30_1 *a2, uint32_t a3)
{
    void *v1, *v2, *v3, *v4, *v6, *v8, *v10, *v12, *v14;
    uint32_t v5, v15;
    uint64_t v7, v9, v11, v13, v16;

    if (a2->f0x0_64 == 0) {
        return;
    }
    if (a2->f0x8_64 == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149a62700)));
    v1 = ((char *)(a1)) + ((uint64_t)a3 << 4);
    v2 = ((char *)(v1)) + 8;
    v3 = *(ptr_u *)v2;
    v4 = ((char *)(v1)) + 4;
    v5 = *(uint32_u *)v4;
    if (v5 == 0) {
        v6 = v3;
    } else {
        v7 = a2->f0x0_64;
        v8 = (void *)a2->f0x8_64;
        v9 = (uint64_t)v5 << 3;
        v6 = ((char *)(v3)) + v9;
        v10 = v3;
        v11 = 0xfffffffffffffff8;
        for (;;) {
            v12 = *(ptr_u *)v10;
            if (v7 != *(uint64_u *)v12) goto continue_b6;
            if ((uint64_t)v8 != (uint64_t)v12 + 16) goto continue_b6;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 24);
            if ((uint64_t)v10 + 8 == (uint64_t)v6) {
                v6 = v10;
                goto L_b17;
            }
            v13 = -v11;
            for (;;) {
                v14 = *(ptr_u *)(((char *)(v3)) + v13);
                if (a2->f0x0_64 != *(uint64_u *)v14 || a2->f0x8_64 != (uint64_t)v14 + 16) {
                    *(ptr_u *)v10 = v14;
                    v10 = ((char *)(v10)) + 8;
                } else {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 24);
                }
                v13 = v13 + 8;
                if (v9 == v13) {
                    v6 = v10;
                    goto L_b17;
                }
            }
        continue_b6:
            if (v9 + v11 != 0) {
                v10 = ((char *)(v10)) + 8;
                v11 = v11 - 8;
            } else {
                break;
            }
        }
    }
L_b17:
    v15 = *(uint32_u *)v4;
    v16 = ((uint64_t)v15 << 3) + *(uint64_u *)v2;
    if ((uint64_t)v6 != v16) {
        *(uint32_u *)v4 = v15 - (uint32_t)((v16 - (uint64_t)v6) >> 3);
    }
    *(uint128_u *)a2 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a62700))); return;
}

void class_1465bcd70::ctor_2()
{
    void *v1, *v5;
    uint32_t v2;
    uint64_t v3, v4;

    this->vt = ((struct class_1465bcd70_vtbl *)((void *)&g_1465bcd70));
    v1 = (void *)this->f0x18_64;
    v2 = this->f0x14_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v1)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)this->f0x18_64;
    }
    this->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}
