#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140b7c840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/peds/peds_1409b15d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ef00.h"
#include "americas/src/sub_story/game/audio/audio_141158ad0.h"
#include "americas/src/sub_story/game/peds/peds_14330de70.h"
#include "americas/src/sub_story/game/system/system_143314e90.h"
#include "americas/src/sub_story/game/streaming/streaming_1433253f0.h"
#include "americas/src/sub_story/game/physics/physics_144fd5f20.h"
#include "americas/src/sub_story/game/physics/physics_144fd5f60.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/text/text_145a820c0.h"

void sub_140b7c840(struct s_140b7c840_0 *a1)
{
    uint64_t v1, v2, v3, v6, v10;
    int64_t v4;
    struct s_140b7c840_32 *v5, *v7;
    uint32_t v8, v9, v11;

    v1 = sub_140b7c910();
    v2 = sub_140b7c990();
    v3 = sub_140b7c9e0();
    sub_140b7ca60(sub_140b7ca30(), v3, v2, v1);
    v4 = a1->f0x8_64;
    if (v4 < 0) {
        sub_143325f20(a1); return;
    }
    if (v4 != 0) {
        sub_140b7cca0(a1); return;
    }
    if ((int64_t)a1->f0x18_64 > 0) {
        v5 = (struct s_140b7c840_32 *)a1->f0x28_64;
        v6 = VCALL(v5, 18)(v5, 0x97039a97);
        v7 = (struct s_140b7c840_32 *)a1->f0x28_64;
        if ((uint8_t)v6 == 0) {
            v8 = 0x1ffff;
        } else {
            v8 = v7->f0x16c_32;
        }
        v9 = v7->f0x118_32;
        v10 = a1->f0x18_64;
        v11 = *(uint32_u *)(VCALL(v7, 13)(v7)   + 16);
        ((void (*)(FD_ANYARGS))sub_143326090)(v11, 0, v10, v9, (uint8_t)v6, v8);
    }
    return;
}

uint64_t sub_140b7c910(void)
{
    struct s_140b7c910_32 *v1;
    struct s_140b1ef00_0 *v2;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_140b1ef00_0 *)sub_1450ab0d0(v1->f0x9c_32);
    }
    return sub_140b7c940(v2);
}

uint64_t sub_140b7c940(struct s_140b1ef00_0 *a1)
{
    uint64_t v1, v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = sub_140b1ef00(a1, 0x7c407083, 0x545aa73a);
        v1 = sub_140b1ef00(a1, 0x7c407083, 0x3cc9bcdc) + v2;
    }
    return v1;
}

uint64_t sub_140b7c990(void)
{
    struct s_140b7c990_32 *v1;
    struct s_140b1ef00_0 *v2;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_140b1ef00_0 *)sub_1450ab0d0(v1->f0x9c_32);
    }
    return sub_140b7c9c0(v2);
}

uint64_t sub_140b7c9c0(struct s_140b1ef00_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_140b1ef00(a1, 0x7c407083, 0xa1768710);
}

uint64_t sub_140b7c9e0(void)
{
    struct s_140b7c9e0_32 *v1;
    struct s_140b1ef00_0 *v2;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_140b1ef00_0 *)sub_1450ab0d0(v1->f0x9c_32);
    }
    return sub_140b7ca10(v2);
}

uint64_t sub_140b7ca10(struct s_140b1ef00_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_140b1ef00(a1, 0x7c407083, 0x96f2de61);
}

uint64_t sub_140b7ca30(void)
{
    struct s_140b7ca30_32 *v1;
    struct s_140b1ef00_0 *v2;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_140b1ef00_0 *)sub_1450ab0d0(v1->f0x9c_32);
    }
    return sub_140b7caa0(v2);
}

void sub_140b7ca60(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = a4;
    local_18 = a2;
    local_20 = a1;
    local_10 = a3;
    sub_140b7cbb0(&local_20, &local_18, &local_10, &local_8);
    return;
}

uint64_t sub_140b7caa0(struct s_140b1ef00_0 *a1)
{
    uint64_t v1, v2, v3, v4;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        if ((uint8_t)sub_140b7cb20(a1) != 0) {
            return sub_140b1ef00(a1, 0x7c407083, 0x96f2de61);
        }
        v2 = sub_140b7ca10(a1);
        v3 = sub_140b7c9c0(a1) + v2;
        v4 = sub_140b7c940(a1) + v3;
        v1 = sub_140b1ef00(a1, 0x7c407083, 0x60676cb) + v4;
    }
    return v1;
}

int32_t sub_140b7cb20(void *a1)
{
    uint64_t v1;

    v1 = VCALL(a1, 1)(a1);
    return sub_140b7cb40((uint32_t)v1);
}

int32_t sub_140b7cb40(uint32_t a1)
{
    if ((uint8_t)sub_140b7cb70(a1) == 0) {
        return 0;
    }
    return sub_144fd5f60(a1);
}

int8_t sub_140b7cb70(uint32_t a1)
{
    if ((uint8_t)sub_144fd5f20(a1) == 0) {
        return sub_140b7cba0(a1);
    }
    return 1;
}

int8_t sub_140b7cba0(uint32_t a1)
{
    return (a1 & 0xff000000) == 0xb0000000;
}

void sub_140b7cbb0(void *a1, void *a2, void *a3, void *a4)
{
    struct s_140b7cbb0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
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
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ee0c0 *)((struct class_1463ee0c0 *)v10))->ctor(*(uint64_u *)a1, *(uint64_u *)a2, *(uint64_u *)a3, *(uint64_u *)a4);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_140b7cca0(struct s_140b7cca0_0 *a1)
{
    int64_t v1;
    struct s_140b7cca0_32 *v2;
    uint32_t v3, v6, v7, v9, v10, v11, v12, v14, v18, v19, v22;
    uint64_t v4, v16, v20, v21;
    struct s_140b7cca0_33 *v5, *v8, *v13, *v15, *v17;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    if ((int64_t)a1->f0x8_64 < 1) {
        v1 = a1->f0x10_64;
        if (v1 < 1) {
            return;
        }
        sub_1433262b0(0x3eb4e114, v1, 0, 0); return;
    }
    v2 = (struct s_140b7cca0_32 *)sub_140203e00();
    v3 = a1->f0x0_32;
    if (v3 != 0) {
        v4 = v3;
    } else {
        v5 = (struct s_140b7cca0_33 *)a1->f0x28_64;
        v4 = *(uint32_u *)(VCALL(v5, 13)(v5, __noarg, __noarg, v3)   + 12);
    }
    sub_143314e90(v2->f0x150_32, ((void *)(v2->f0x158_64)), &local_34, v4, 0);
    v6 = local_34;
    if (v6 != 0) {
        v7 = v6;
    } else {
        v8 = (struct s_140b7cca0_33 *)a1->f0x28_64;
        v9 = v8->f0x118_32;
        sub_143314e90(v2->f0x150_32, ((void *)(v2->f0x158_64)), &local_3c, v9, 0);
        v10 = local_3c;
        if (v10 != 0) {
            v7 = v10;
        } else {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 18))(v8, 0x33535186, &local_3c, v9)   == 0) goto L_b11;
            v11 = *(uint32_u *)(a1->f0x28_64 + 360);
            local_3c = v11;
            if (v11 == 0xea919d92) {
                return;
            }
            sub_143326250(((void *)(v2->f0xf0_64)), v2->f0xf8_16, &local_38, &local_3c);
            v12 = local_38;
            if (v12 == 0) goto L_b11;
            v7 = v12;
        }
    }
    v13 = (struct s_140b7cca0_33 *)a1->f0x28_64;
    v14 = v13->f0x114_32;
    if (a1->f0x0_32 == 0) {
        VCALL(v13, 13)(v13);
        v13 = (struct s_140b7cca0_33 *)a1->f0x28_64;
    }
    sub_1433262b0(v7, a1->f0x8_64, v14, v13->f0x118_32);
L_b11:
    v15 = (struct s_140b7cca0_33 *)a1->f0x28_64;
    v16 = VCALL(v15, 18)(v15, 0x97039a97);
    v17 = (struct s_140b7cca0_33 *)a1->f0x28_64;
    if ((uint8_t)v16 == 0) {
        v18 = 0x1ffff;
    } else {
        v18 = v17->f0x16c_32;
    }
    v19 = v17->f0x118_32;
    v20 = a1->f0x8_64;
    v21 = a1->f0x18_64;
    v22 = *(uint32_u *)(VCALL(v17, 13)(v17)   + 16);
    ((void (*)(FD_ANYARGS))sub_143326090)(v22, v20, v21, v19, (uint8_t)v16, v18);
    sub_145a820c0(((struct class_146393b60 *)(*(uint64_u *)(a1->f0x28_64 + 80))));
    v1 = a1->f0x10_64;
    if (v1 < 1) {
        return;
    }
    sub_1433262b0(0x3eb4e114, v1, 0, 0); return;
}
