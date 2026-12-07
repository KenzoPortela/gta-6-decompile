#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142a4d000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bca00.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bca30.h"
#include "americas/src/sub_story/game/control/control_14139b7f0.h"
#include "americas/src/sub_story/game/peds/peds_141b3fe60.h"
#include "americas/src/sub_story/game/animation/animation_141cc37c0.h"
#include "americas/src/sub_story/game/network/network_141df72d0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4cf30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void sub_142a4d000(uint64_t a1, struct s_142a4d010_0 *a2)
{
    sub_142a4d010(a2); return;
}

void sub_142a4d010(struct s_142a4d010_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3, v4;
    void *v5;

    v1 = a1->f0xa0_16;
    if (v1 == 0) {
        if (a1->f0xa2_16 != 0) {
            v2 = a1->f0x98_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = (uint32_t)v1 << 4;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(a1->f0x98_64 + v4 + 8);
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
        }
        v4 = v4 + 16;
    } while (v3 != v4);
    if (a1->f0xa2_16 != 0) {
        v2 = a1->f0x98_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

int8_t class_14630e580__vf1(uint64_t a1, void *a2)
{
    uint32_t local_14;

    sub_142a4d0d0(&local_14);
    return local_14 == *(uint32_u *)a2;
}

void *class_14630e580__vf2(uint64_t a1, void *a2)
{
    sub_142a4d0d0(a2);
    return a2;
}

void sub_142a4d0d0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14696e870;
    return;
}

void sub_142a4d0e0(uint64_t a1, struct class_146318e00 *a2)
{
    if (a2 != NULL) {
        ((struct class_14630e580 *)((struct class_14630e580 *)a2))->ctor();
        a2->vt = ((struct class_146318e00_vtbl *)((void *)&g_146318e00));
        a2->f0x70_32 = 0;
    }
    return;
}

int8_t class_146318e00__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_141cc37c0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_14630e580__vf1(((uint64_t)((struct class_14630e580 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_146318e00__vf2(uint64_t a1, void *a2)
{
    sub_141cc37c0(a2);
    return a2;
}

void *sub_142a4d170(uint64_t a1, void *a2)
{
    class_14630e580__vf2(((uint64_t)((struct class_14630e580 *)__noarg)), a2);
    return a2;
}

struct class_146318dd0 *sub_142a4d190(void)
{
    struct class_146318dd0 *v1;

    v1 = (struct class_146318dd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 16);
    if (v1 != NULL) {
        ((struct class_14630e580 *)((struct class_14630e580 *)v1))->ctor();
        v1->vt = ((struct class_146318dd0_vtbl *)((void *)&g_146318dd0));
    }
    return v1;
}

void sub_142a4d1d0(uint64_t a1, struct class_146318dd0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14630e580 *)((struct class_14630e580 *)a2))->ctor();
        a2->vt = ((struct class_146318dd0_vtbl *)((void *)&g_146318dd0));
    }
    return;
}

int8_t class_146318dd0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14139b7f0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_14630e580__vf1(((uint64_t)((struct class_14630e580 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_146318dd0__vf2(uint64_t a1, void *a2)
{
    sub_14139b7f0(a2);
    return a2;
}

struct class_14659e650 *class_146318dd0__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14696e8b0));
}

void sub_142a4d270(uint64_t a1, struct class_14630e580 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14630e580 *)(a2))->ctor(); return;
}

struct class_14659e650 *sub_142a4d280(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14696e5c0));
}

struct s_142a4d290_16 *sub_142a4d290(void)
{
    struct s_142a4d290_16 *v1;

    v1 = (struct s_142a4d290_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x10_8 = 0;
        *(uint128_u *)v1 = 0;
    }
    return v1;
}

uint128_t sub_142a4d2c0(uint128_t a1, struct s_142a4d2c0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x10_8 = 0;
        *(uint128_u *)a2 = 0;
        a1 = 0;
    }
    return a1;
}

struct s_141df72d0_0 *sub_142a4d2e0(void)
{
    struct s_141df72d0_0 *v1;

    v1 = (struct s_141df72d0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(608, 16);
    if (v1 != NULL) {
        sub_141df72d0(v1);
    }
    return v1;
}

void sub_142a4d310(uint64_t a1, struct s_141df72d0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141df72d0(a2); return;
}

void sub_142a4d320(uint64_t a1, struct s_142a4d330_0 *a2)
{
    sub_142a4d330(a2); return;
}

void sub_142a4d330(struct s_142a4d330_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v9, v11, v14, v15, v17, v18, v19, v22, v23;
    uint16_t v8, v16, v20;
    void *v10, *v12, *v13, *v21;
    uint64_t local_40;

    if (a1->f0x252_16 != 0) {
        v1 = a1->f0x248_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_140c99be0(((struct s_14016dd30_0 *)(((char *)((void *)a1)) + 560)));
    v2 = a1->f0x238_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x238_64 = 0;
    sub_141b3fe60(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 544)));
    v3 = a1->f0x228_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x228_64 = 0;
    if (a1->f0x1e2_16 != 0) {
        v4 = a1->f0x1d8_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a1->f0x1ca_16 != 0) {
        v5 = a1->f0x1c0_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a1->f0x132_16 != 0) {
        v6 = a1->f0x128_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (a1->f0x122_16 != 0) {
        v7 = a1->f0x118_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    v8 = a1->f0x10a_16;
    if (v8 != 0) {
        v9 = (uint64_t)v8 * 56;
        v10 = (void *)a1->f0x100_64;
        v11 = 0;
        do {
            v12 = ((char *)(v10)) + v11;
            v13 = ((char *)(v12)) + 16;
            v14 = *(uint64_u *)v13;
            *(uint32_u *)(((char *)(v12)) + 12) = 0;
            sub_144fc9930(&local_40, 0);
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            sub_144fd9d80(local_40);
            *(uint64_u *)v13 = 0;
            *(uint32_u *)(((char *)(v12)) + 8) = 0;
            sub_144fc9930(&local_40, 0);
            sub_144fd9d80(local_40);
            *(uint64_u *)v13 = 0;
            v11 = v11 + 56;
        } while (v9 != v11);
        if (v10 != NULL) {
            sub_144d9c130(((uint64_t)(v10)));
        }
    }
    if (a1->f0xf2_16 != 0) {
        v15 = a1->f0xe8_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    v16 = a1->f0xda_16;
    if (v16 != 0) {
        v17 = a1->f0xd0_64;
        v18 = (uint64_t)((uint32_t)v16 << 3) * 0xfffffffffffffffb;
        v19 = 8;
        for (;;) {
            sub_142a4cf30(((struct s_14000cce0_41 *)(v17 + v19)));
            if (v18 + v19 != -32) {
                v19 = v19 + 40;
            } else {
                break;
            }
        }
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    v20 = a1->f0xc2_16;
    if (v20 == 0) {
        sub_142a4d010(((struct s_142a4d010_0 *)(a1)));
        return;
    }
    v21 = (void *)a1->f0xb8_64;
    v22 = (uint64_t)((uint32_t)v20 << 3) * 3;
    v23 = 0;
    do {
        sub_140164010(((void *)(*(uint64_u *)(((char *)(v21)) + v23 + 16))));
        v23 = v23 + 24;
    } while (v22 != v23);
    if (v21 != NULL) {
        sub_144d9c130(((uint64_t)(v21)));
    }
    sub_142a4d010(((struct s_142a4d010_0 *)(a1)));
    return;
}
