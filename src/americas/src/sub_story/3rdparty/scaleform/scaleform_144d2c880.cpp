#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d2c880.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/control_14044e7b0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/control/control_1409cfe30.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/network/network_141b67370.h"
#include "americas/src/sub_story/game/network/network_141b67a80.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd2e40.h"
#include "americas/src/sub_story/3rdparty/scaleform/writeExternal.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"

struct class_14672f150 *class_14672f150::vf2(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->ctor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void *class_14672f150::vf5(void *a2, uint32_t a3, struct s_14041fc70_0 *a4)
{
    sub_145490090(a4, ((struct s_140d5fa90_0 *)(((uint64_t)a3 << 5) + *(uint64_u *)(this->f0x48_64 + 40))));
    *(uint8_t *)a2 = 1;
    return a2;
}

void *class_14672f150::vf8(void *a2, struct s_14059c4b0_32 *a3)
{
    struct s_144d2c8e0_34 *v1;
    uint8_t v2;
    uint64_t v3;
    uint64_t local_38;
    uint8_t local_30[16];

    v1 = ((struct s_1409d0020_35 *)(*(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 152) + 472)));
    if ((uint8_t)sub_14059c660(a3->f0x0_32, ((struct s_14059c660_1 *)(a3->f0x8_64)), v1->f0x28_64, v1->f0x38_64) == 0) {
        v2 = 0;
    } else {
        sub_141bd2e40(this, ((struct s_141bd2e40_1 *)(local_30)), ((struct s_141bd2e40_2 *)(a3)), &local_38);
        v3 = *(uint64_u *)&local_30[8];
        if (v3 != -1) {
            sub_141b67a80(((struct s_141b67370_32 *)(this->f0x48_64)), ((struct s_141a1b740_2 *)((v3 << 5) + *(uint64_u *)(*(uint64_u *)local_30 + 32))), local_38);
        }
        v2 = v3 != -1;
    }
    *(uint8_t *)a2 = v2;
    return a2;
}

void class_14672f150::vf20(struct s_14041fc70_0 *a2, uint32_t a3)
{
    uint32_t v1;

    if (a3 != 0) {
        v1 = a3 - 1;
        sub_145490090(a2, ((struct s_140d5fa90_0 *)(((v1 & 0x3f) << 5) + (((uint64_t)(v1 & 0xffffffc0) << 5) + *(uint64_u *)(this->f0x48_64 + 32)))));
        if (this->f0x40_8 == 1) {
            sub_140d06a40(a2); return;
        }
    }
    return;
}

void *class_14672f150::vf21(void *a2, uint32_t a3)
{
    void *v1, *v2, *v18;
    uint64_t v3, v4, v5, v6, v8, v10, v13, v14, v15, v16, v19, v20, v21;
    uint32_t v7, v9, v11, v12, v17, v22;

    if (!(a3 == 0)) {
        v11 = a3 - 1;
        v1 = (void *)this->f0x48_64;
        v13 = v11 >> 6;
        v12 = v11 & 0x3f;
        v14 = v13 << 3;
        v2 = ((char *)(v1)) + 64;
        v4 = (int64_t)(*(uint64_u *)(((char *)(v1)) + 16) - (uint64_t)v2) >> 3;
        v3 = shl64(lshr64(*(uint64_u *)(((char *)(v1)) + v14 + 64), (uint8_t)v12), (uint8_t)v12);
        if (v13 >= v4) {
            v10 = v12;
        } else {
            if (__builtin_expect(!!(v12 == 63), 0)) {
                v13 = v13 + 1;
                if (v13 >= v4) {
                    v5 = v13;
                    v10 = 63;
                    goto L_b22;
                }
                v3 = *(uint64_u *)(((char *)(v2)) + v14 + 8);
            } else {
                v3 = v3 & ~shl64(1, (uint64_t)v12);
            }
            if (v3 == 0) {
                v5 = v13 + 1;
                if (v5 >= v4) {
                    v10 = v12;
                    v3 = 0;
                    goto L_b22;
                }
                v15 = v4 - 1;
                for (;;) {
                    v3 = *(uint64_u *)(((char *)(v1)) + (v13 << 3) + 72);
                    v13 = v13 + 1;
                    if (v3 != 0) break;
            if (__builtin_expect(!!(v12 == 63), 0)) {
                        v7 = 0;
                        *(uint32_u *)a2 = v7;
                        return a2;
                    }
                }
            }
            v16 = -v3 & v3;
            v17 = ((uint32_t)((v16 & 0xcccccccccccccccc) != 0) << 1) + ((uint64_t)(((v16 & 0xf0f0f0f0f0f0f0f0) != 0) | (uint32_t)(((uint32_t)((v16 & 0xffff0000ffff0000) != 0) << 2) + ((uint64_t)(v16 >> 32 != 0) << 3) + ((uint64_t)((v16 & 0xff00ff00ff00ff00) != 0) << 1))) << 2);
            v10 = ((v16 & 0xaaaaaaaaaaaaaaaa) != 0) | (uint64_t)v17;
        }
        v5 = v13;
    } else {
        v1 = (void *)this->f0x48_64;
        v2 = ((char *)(v1)) + 64;
        v3 = *(uint64_u *)v2;
        v4 = (int64_t)(*(uint64_u *)(((char *)(v1)) + 16) - (uint64_t)v2) >> 3;
        if (v3 != 0) {
            v5 = 0;
        } else {
            v6 = v4 - 1 + (v4 == 0);
            v5 = 0;
            do {
                if (v6 == v5) {
                    v7 = 0;
                    *(uint32_u *)a2 = v7;
                    return a2;
                }
                v3 = *(uint64_u *)(((char *)(v1)) + (v5 << 3) + 72);
                v5 = v5 + 1;
            } while (v3 == 0);
        }
        v8 = -v3 & v3;
        v9 = ((uint32_t)((v8 & 0xcccccccccccccccc) != 0) << 1) + ((uint64_t)(((v8 & 0xf0f0f0f0f0f0f0f0) != 0) | (uint32_t)(((uint32_t)((v8 & 0xffff0000ffff0000) != 0) << 2) + ((uint64_t)(v8 >> 32 != 0) << 3) + ((uint64_t)((v8 & 0xff00ff00ff00ff00) != 0) << 1))) << 2);
        v10 = ((v8 & 0xaaaaaaaaaaaaaaaa) != 0) | (uint64_t)v9;
    }
L_b22:
    if (v5 >= v4) {
        v7 = 0;
        *(uint32_u *)a2 = v7;
        return a2;
    }
    if (this->f0x40_8 != 1) {
        v7 = ((uint32_t)v5 << 6) + v10 + 1;
        *(uint32_u *)a2 = v7;
        return a2;
    }
    v18 = *(ptr_u *)(((char *)(v1)) + 32);
    for (;;) {
        v19 = (v10 << 5) + ((v5 << 11) + (uint64_t)v18);
        if ((*(uint8_t *)(v19 + 1) & 2) == 0) break;
        if (*(uint64_u *)(*(uint64_u *)(v19 + 8) + 8) != 0) break;
        if (__builtin_expect(!!(v10 > 62), 1)) {
            v20 = v5 + 1;
            if (__builtin_expect(!!(v20 >= v4), 1)) {
                v5 = v20;
                v10 = 63;
                goto continue_b32;
            }
            v3 = *(uint64_u *)(((char *)(v2)) + (v5 << 3) + 8);
            v5 = v20;
        } else {
            v3 = v3 & ~((uint64_t)1 << (v10 & 0x3f));
        }
        if (__builtin_expect(!!(v3 == 0), 1)) {
            v5 = v5 + 1;
            if (__builtin_expect(!!(v5 >= v4), 0)) {
                v3 = 0;
                goto continue_b32;
            }
            for (;;) {
                v3 = *(uint64_u *)(((char *)(v2)) + (v5 << 3));
                if (v3 != 0) break;
                v5 = v5 + 1;
                if (__builtin_expect(!!(v4 == v5), 1)) {
                    v7 = 0;
                    *(uint32_u *)a2 = v7;
                    return a2;
                }
            }
        }
        v21 = -v3 & v3;
        v22 = ((uint32_t)((v21 & 0xcccccccccccccccc) != 0) << 1) + ((uint64_t)(((v21 & 0xf0f0f0f0f0f0f0f0) != 0) | (uint32_t)(((uint32_t)((v21 & 0xffff0000ffff0000) != 0) << 2) + ((uint64_t)(v21 >> 32 != 0) << 3) + ((uint64_t)((v21 & 0xff00ff00ff00ff00) != 0) << 1))) << 2);
        v10 = ((v21 & 0xaaaaaaaaaaaaaaaa) != 0) | (uint64_t)v22;
    continue_b32:
        if (__builtin_expect(!!(v5 >= v4), 0)) {
            v7 = 0;
            *(uint32_u *)a2 = v7;
            return a2;
        }
    }
    v7 = ((uint32_t)v5 << 6) + v10 + 1;
    *(uint32_u *)a2 = v7;
    return a2;
}

void sub_144d2cd60(void *a1)
{
    struct s_144d2cd60_32 *v1, *v3;
    uint32_t v2, v17;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v16;
    uint128_t v13, v14, v15;
    struct class_14663bde0 *v18;
    uint8_t local_50[16];

    v1 = ((struct s_1445eb160_32 *)(*(ptr_u *)a1));
    if ((void *)v1 == &g_14abcaa20) {
        return;
    }
    v2 = v1->f0x8_32;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = v1->f0x10_64;
        *(ptr_u *)local_50 = ((char *)((void *)v1)) + 64;
        v5 = (v4 - (uint64_t)&v1->f0x40_64) << 3;
        *(uint64_u *)&local_50[8] = v5;
        v6 = v5 + 63;
        if (v6 < 64) {
            v3 = v1;
        } else {
            v7 = v1->f0x40_64;
            if (__builtin_expect(!!(v7 == 0), 0)) {
                v8 = v6 >> 6;
                v9 = v8 - 1;
                v10 = 0;
                do {
                    if (v9 == v10) {
                        v3 = v1;
                        goto L_b10;
                    }
                    v7 = *(uint64_u *)(((char *)((void *)v1)) + (v10 << 3) + 72);
                    v10 = v10 + 1;
                } while (v7 == 0);
                if (v10 >= v8) {
                    v3 = v1;
                    goto L_b10;
                }
                v11 = v10 << 6;
            } else {
                v11 = 0;
            }
            v12 = -v7 & v7;
            v13 = v_shuffle64x2((uint128_t)v12, (uint128_t)v12, 0, 0);
            v14 = v_shuffle64x2((uint128_t)(uint32_t)(((uint32_t)((v12 & 0xffff0000ffff0000) != 0) << 2) + ((uint64_t)(v12 >> 32 != 0) << 3)), (uint128_t)v11, 0, 2) | (~v_eq64x2(v13 & u128(0xcccccccccccccccc, 0xff00ff00ff00ff00), 0) & u128(0x2, 0x2));
            v15 = v_sub64x2(v_add64x2(v14, v_eq64x2(v13 & u128(0xaaaaaaaaaaaaaaaa, 0xf0f0f0f0f0f0f0f0), 0)), v_eq32x4(v14, v14));
            v16 = (uint64_t)(v15 >> 64) + ((uint64_t)v15 << 2);
            v17 = 0;
            do {
                if ((*(uint64_u *)(((char *)((void *)v1)) + 64 + (v16 >> 6 << 3)) >> (v16 & 0x3f)) & 1) {
                    v17 = v17 + 1;
                    sub_144d2cf00(((struct s_140d06fa0_0 *)(v1)), v16, local_50);
                }
                v16 = v16 + 1;
            } while (v17 < v2);
            v3 = ((struct s_1445eb160_32 *)(*(ptr_u *)a1));
        }
    }
L_b10:
    v1->f0x8_32 = 0;
    v18 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v18->vt->vf12__purecall(v18, v3);
    *(ptr_u *)a1 = (void *)&g_14abcaa20;
    return;
}

void sub_144d2cf00(struct s_144d2cf00_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v6;
    void *v2, *v4;
    uint32_t v3, v5;

    v1 = a2 << 5;
    v2 = (void *)(a1->f0x20_64 + v1);
    v3 = *(uint32_u *)v2;
    if ((v3 & 0x1e) >= 10) {
        if ((v3 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v2)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v2)));
        }
    }
    v4 = (void *)(a1->f0x28_64 + v1);
    v5 = *(uint32_u *)v4;
    if ((v5 & 0x1e) >= 10) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v4)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v4)));
        }
    }
    v6 = *(uint64_u *)a3 + (a2 >> 6 << 3);
    *(uint64_u *)v6 = *(uint64_u *)v6 & rol64(0xfffffffffffffffe, (uint8_t)a2 & 0x3f);
    if (a1->f0xc_32 > a2) {
        a1->f0xc_32 = a2;
    }
    return;
}

void class_14672f150::ctor()
{
    struct s_144d2cfa0_32 *v1, *v3;
    uint32_t v2, v17;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v16;
    uint128_t v13, v14, v15;
    struct class_14663bde0 *v18;
    uint8_t local_50[16];

    this->vt = ((struct class_14672f150_vtbl *)((void *)&g_14672f150));
    v1 = (struct s_144d2cfa0_32 *)this->f0x48_64;
    if ((void *)v1 == &g_14abcaa20) {
        ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor_4();
        return;
    }
    v2 = v1->f0x8_32;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = v1->f0x10_64;
        *(ptr_u *)local_50 = ((char *)((void *)v1)) + 64;
        v5 = (v4 - (uint64_t)&v1->f0x40_64) << 3;
        *(uint64_u *)&local_50[8] = v5;
        v6 = v5 + 63;
        if (v6 < 64) {
            v3 = v1;
        } else {
            v7 = v1->f0x40_64;
            if (v7 == 0) {
                v8 = v6 >> 6;
                v9 = v8 - 1;
                v10 = 0;
                do {
                    if (v9 == v10) {
                        v3 = v1;
                        goto L_b10;
                    }
                    v7 = *(uint64_u *)(((char *)((void *)v1)) + (v10 << 3) + 72);
                    v10 = v10 + 1;
                } while (v7 == 0);
                if (v10 >= v8) {
                    v3 = v1;
                    goto L_b10;
                }
                v11 = v10 << 6;
            } else {
                v11 = 0;
            }
            v12 = -v7 & v7;
            v13 = v_shuffle64x2((uint128_t)v12, (uint128_t)v12, 0, 0);
            v14 = v_shuffle64x2((uint128_t)(uint32_t)(((uint32_t)((v12 & 0xffff0000ffff0000) != 0) << 2) + ((uint64_t)(v12 >> 32 != 0) << 3)), (uint128_t)v11, 0, 2) | (~v_eq64x2(v13 & u128(0xcccccccccccccccc, 0xff00ff00ff00ff00), 0) & u128(0x2, 0x2));
            v15 = v_sub64x2(v_add64x2(v14, v_eq64x2(v13 & u128(0xaaaaaaaaaaaaaaaa, 0xf0f0f0f0f0f0f0f0), 0)), v_eq32x4(v14, v14));
            v16 = (uint64_t)(v15 >> 64) + ((uint64_t)v15 << 2);
            v17 = 0;
            do {
                if ((*(uint64_u *)(((char *)((void *)v1)) + 64 + (v16 >> 6 << 3)) >> (v16 & 0x3f)) & 1) {
                    v17 = v17 + 1;
                    sub_144d2cf00(((struct s_140d06fa0_0 *)(v1)), v16, local_50);
                }
                v16 = v16 + 1;
            } while (v17 < v2);
            v3 = (struct s_144d2cfa0_32 *)this->f0x48_64;
        }
    }
L_b10:
    v1->f0x8_32 = 0;
    v18 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v18->vt->vf12__purecall(v18, v3);
    this->f0x48_64 = (uint64_t)&g_14abcaa20;
    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor_4();
    return;
}
