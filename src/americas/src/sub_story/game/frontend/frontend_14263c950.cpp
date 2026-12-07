#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14263c950.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/stats/stats_14080cbd0.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/peds/peds_141758170.h"
#include "americas/src/sub_story/game/system/system_141cf4430.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/stats/stats_14262dd60.h"
#include "americas/src/sub_story/game/peds/WpnThrow.h"
#include "americas/src/sub_story/game/frontend/frontend_14263c940.h"
#include "americas/src/sub_story/game/network/network_143dd6d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_145741480.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_145a58e10.h"

void sub_14263c950(struct s_14263c950_0 *a1)
{
    void *v1;
    uint64_t local_c0;
    uint8_t local_b8[96];
    uint8_t local_58[52];

    local_c0 = 0;
    *(uint128_u *)&local_b8[40] = 0;
    *(uint32_u *)&local_b8[56] = 0;
    *(v256_u *)&local_b8[64] = v256(0, 0, 0, 0);
    sub_145741480(local_58);
    *(uint32_u *)&local_58[48] = 0;
    v1 = ((char *)((void *)a1)) + 16;
    *(v256_u *)&local_58[16] = v256(0, 0, 0, 0);
    *(uint128_u *)local_b8 = *(uint128_u *)v1;
    *(uint128_u *)&local_b8[16] = *(uint128_u *)(((char *)((void *)a1)) + 32);
    *(uint64_u *)&local_b8[32] = a1->f0x30_64;
    a1->f0x8_64 = local_c0;
    memcpy(v1, local_b8, 148);
    return;
}

void sub_14263c9f0(struct s_14263c9f0_0 *a1, uint32_t a2)
{
    if (a1->f0x48_32 != a2) {
        sub_14263c940();
        a1->f0x48_32 = a2;
    }
    return;
}

void sub_14263ca10(struct s_14263ca10_0 *a1)
{
    if (a1->f0x10_32 == *(uint32_u *)&g_1476d1990) {
        if (a1->f0x14_32 == *(uint32_u *)&g_1476d1994) {
            if (a1->f0x18_32 == *(uint32_u *)&g_1476d1998) {
                if (a1->f0x1c_32 == *(uint32_u *)&g_1476d199c) {
                    return;
                }
            }
        }
    }
    *(uint128_u *)&a1->f0x10_32 = *(uint128_t *)&g_1476d1990;
    return;
}

void sub_14263ca50(struct s_14263ca50_0 *a1, uint32_t a2)
{
    if (a1->f0x9c_32 != a2) {
        sub_14263c940();
        a1->f0x9c_32 = a2;
    }
    return;
}

void sub_14263ca80(struct s_14263ca80_0 *a1, uint32_t a2)
{
    if (a1->f0x84_32 != a2) {
        sub_14263c940();
        a1->f0x84_32 = a2;
    }
    return;
}

struct class_1462041e0 *class_1462041e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 216);
    }
    return this;
}

void class_1462041e0::dtor()
{
    struct class_1462041e0 *self = this;
    struct s_14263cae0_32 *v1, *v2;
    bool v3;
    void *v4;
    struct s_14263cae0_33 *v5;
    struct s_14263cae0_34 *v6;
    struct s_14263cae0_35 *v7, *v8;
    struct s_14263cae0_36 *v9, *v10;
    struct s_14263cae0_37 *v11;
    uint64_t v12, v13;

    self->vt = ((struct class_1462041e0_vtbl *)((void *)&g_1462041e0));
    v1 = (struct s_14263cae0_32 *)self->f0x120_64;
    if (v1 != NULL) {
        v2 = (struct s_14263cae0_32 *)atomic_cas64((uint64_t)&self->f0x120_64, (uint64_t)v1, 0);
        v3 = v1 == v2;
        if ((uint64_t)v1 == (v3 ? (uint64_t)v1 : (uint64_t)v2)) {
            v4 = ((char *)((void *)self)) + 256;
            v5 = (struct s_14263cae0_33 *)v1->f0x18_64;
            for (; v5 != NULL; v5 = ((struct s_14263cae0_33 *)(v5->f0x0_64))) {
                v6 = (struct s_14263cae0_34 *)v5->f0x8_64;
                if (v6 == v4 && (uint64_t)v6 != v5->f0x18_64) {
                    v5->f0x8_64 = v6->f0x10_64;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
            }
            v7 = (struct s_14263cae0_35 *)v1->f0x0_64;
            if (v7 == v4) {
                v1->f0x0_64 = v7->f0x10_64;
                self->f0x110_64 = 0;
                v8 = (struct s_14263cae0_35 *)v1->f0x0_64;
                if (v8 == NULL) {
                    v1->f0x8_64 = 0;
                } else {
                    v8->f0x18_64 = 0;
                }
            } else {
                v9 = (struct s_14263cae0_36 *)v1->f0x8_64;
                if (v9 == v4) {
                    v1->f0x8_64 = v9->f0x18_64;
                    self->f0x118_64 = 0;
                    v10 = (struct s_14263cae0_36 *)v1->f0x8_64;
                    if (v10 != NULL) {
                        v10->f0x10_64 = 0;
                    }
                } else {
                    v11 = (struct s_14263cae0_37 *)self->f0x110_64;
                    *(ptr_u *)(self->f0x118_64 + 16) = v11;
                    v11->f0x18_64 = self->f0x118_64;
                    *(uint128_u *)&self->f0x110_64 = 0;
                }
            }
            v1->f0x10_64 = v1->f0x10_64 - 1;
        }
    }
    v12 = self->f0xf8_64;
    if (v12 != 0) {
        ((fn_t)v12)(((uint64_t)self + 167) & 0xfffffffffffffff0);
    }
    v13 = self->f0x90_64;
    if (v13 != 0) {
        ((fn_t)v13)(((uint64_t)self + 63) & 0xfffffffffffffff0);
    }
    ((struct class_146187b70 *)((struct class_146187b70 *)self))->dtor_3(); return;
}

void sub_14263cc20(uint32_t a1)
{
    void *v1;
    struct class_1462041e0 *v2;

    v1 = *(ptr_u *)&g_149e24d98;
    if (v1 == NULL) {
        return;
    }
    sub_14263cc70(((struct class_1462041e0 *)(v1)), a1);
    if (a1 == 1) {
        v2 = ((struct class_1462041e0 *)(*(ptr_u *)&g_149e24d98));
        if (v2 != NULL) {
            v2->vt->vf0_deleting_dtor(v2, 1);
        }
        *(uint64_u *)&g_149e24d98 = 0;
    }
    return;
}

void sub_14263cc70(struct class_1462041e0 *a1, uint32_t a2)
{
    struct s_14263cc70_32 *v1;
    uint32_t v2, v3, v5, v7, v8, v9, v11, v12, v14, v15, v17;
    void *v4;
    uint64_t v6, v10, v13, v16, v18;
    bool v19;

    sub_1426379b0(a2);
    if (__builtin_expect(!!(a2 != 1), 1)) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_14262de50(2) == 0), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468beca8)), 1, 333, 0xd6637882);
    }
    sub_143dd7460(((struct s_143dd7460_0 *)(((char *)((void *)a1)) + 256)));
    sub_145a59010(0);
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149099ad0));
    v2 = v1->f0xc_32;
    if (v2 != 0) {
        v3 = v2;
        for (;;) {
            v4 = (void *)v1->f0x28_64;
            v5 = v3 - 1;
            v6 = v1->f0x0_64;
            v7 = v5 & 0x1ffff;
            if (((v6 == 0) | ((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)v7 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b10;
            v8 = v1->f0x8_32;
            v9 = v7 * v8;
            v10 = v6 + v9;
            v11 = v9 / v8;
            v12 = (*(uint32_u *)(((char *)(v4)) + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
            v13 = v1->f0x20_64;
            v14 = v12 < 0xfffe0000 ? v12 + 0x20000 : (v11 & 0x1ffff) | 0x20000;
            v15 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
            v16 = v14 & 0x1ffff;
            v17 = v14 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v1->f0x28_64 + (v16 << 2)) = ((uint32_t)v13 & 0x1ffff) | v17;
                v18 = atomic_cas64((uint64_t)&v1->f0x20_64, v13, ((v13 & 0xffffffff00000000) | v16) + 0x100000000);
                v19 = v13 == v18;
                if (v13 != v18) {
                    v13 = v19 ? v13 : v18;
                } else {
                    break;
                }
            }
            if (v1->f0x18_64 != 0) {
                sub_140189080(v1, ((void *)(v10)));
            }
        continue_b10:
            if (v3 != 1) {
                v3 = v5;
            } else {
                break;
            }
        }
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149099ad0));
        if (v1 == NULL) {
            *(uint64_u *)&g_149099ad0 = 0;
            return;
        }
    }
    sub_1421b9400(v1);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    *(uint64_u *)&g_149099ad0 = 0;
    return;
}

int8_t sub_14263cdf0(void)
{
    sub_145a58e10(2);
    return 1;
}

void sub_14263ce10(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_149e24d98;
    if (v1 != NULL) {
        sub_14263ce30(((struct class_1462041e0 *)(v1))); return;
    }
    return;
}

void sub_14263ce30(struct class_1462041e0 *a1)
{
    sub_14263c950(((struct s_141cf4430_0 *)(((char *)((void *)a1)) + 296))); return;
}
