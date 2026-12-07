#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1441a81f0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/peds/peds_141934010.h"
#include "americas/src/sub_story/game/text/text_141b12140.h"
#include "americas/src/sub_story/game/frontend/frontend_141d3d180.h"
#include "americas/src/sub_story/game/scene/scene_1420b55e0.h"
#include "americas/src/sub_story/game/system/system_1422f47d0.h"
#include "americas/src/sub_story/game/scene/scene_1423af3d0.h"
#include "americas/src/sub_story/game/camera/camera_14419c460.h"
#include "americas/src/sub_story/game/streaming/streaming_1441a8020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_14583dcd0.h"
#include "americas/src/sub_story/game/peds/peds_145873b10.h"

int32_t sub_1441a81f0(struct s_1441a81f0_0 *a1, struct s_1441a81f0_1 *a2)
{
    uint64_t v1;
    uint32_t local_1c;

    sub_140019da0(*(uint32_u *)a2->f0x0_64, &local_1c);
    if (local_1c == *(uint32_u *)a1->f0x0_64) {
        v1 = ((uint64_t)(sub_1441a8260(((struct s_1420b55e0_0 *)(a2)), *(uint32_u *)a1->f0x10_64, *(uint32_u *)a1->f0x18_64, *(uint32_u *)a1->f0x20_64, *(uint32_u *)a1->f0x28_64, *(uint8_t *)a1->f0x30_64)));
        *(uint64_u *)a1->f0x8_64 = v1;
    }
    return 0;
}

struct class_1465b0cc0 *sub_1441a8260(struct s_1441a8260_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    uint32_t v2, v5, v8, v9;
    struct class_1466408a0 *v3;
    struct class_1465b0cc0 *v4;
    uint64_t v6, v10;
    void *v7;
    uint64_t local_40;

    v1 = a6;
    v2 = a5;
    v3 = (struct class_1466408a0 *)sub_144f97130(120);
    ((struct class_1466408a0 *)(v3))->ctor();
    v3->f0x8_32 = a2;
    v3->f0x1c_32 = a3;
    v3->f0x18_32 = a4;
    v3->f0x20_32 = v2;
    v4 = (struct class_1465b0cc0 *)v3->vt->vf2(v3);
    local_40 = (uint64_t)v4;
    if (v1 == 0) {
        v5 = a1->f0xc_32;
        if (v5 != a1->f0x8_32) {
            v6 = v5;
            v7 = (void *)a1->f0x10_64;
        } else {
            v8 = (v5 > 1 ? v5 >> 1 : 1) + v5;
            v7 = (void *)sub_144d9c140(8, (uint64_t)v8 << 3);
            v9 = a1->f0xc_32;
            if (v9 != 0) {
                memcpy(v7, ((void *)(a1->f0x10_64)), (uint64_t)v9 << 3);
            }
            v10 = a1->f0x10_64;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            a1->f0x10_64 = (uint64_t)v7;
            a1->f0x8_32 = v8;
            v6 = a1->f0xc_32;
        }
        a1->f0xc_32 = v6 + 1;
        *(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 3)) = v4;
    } else {
        sub_1441a8370(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8)), ((void *)(a1->f0x10_64)), &local_40);
    }
    a1->f0x38_8 = 1;
    return v4;
}

void sub_1441a8370(struct s_1441a8370_0 *a1, void *a2, void *a3)
{
    void *v1, *v8, *v13, *v14;
    uint32_t v2, v3, v5, v6, v10, v11;
    uint64_t v4, v7, v9, v12, v15;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = a1->f0x4_32;
    if ((uint64_t)v1 + ((uint64_t)v3 << 3) == (uint64_t)a2) {
        if (v3 != v2) {
            v4 = v3;
        } else {
            v5 = (v3 > 1 ? v3 >> 1 : 1) + v3;
            v1 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
            v6 = a1->f0x4_32;
            if (v6 != 0) {
                memcpy(v1, ((void *)(a1->f0x8_64)), (uint64_t)v6 << 3);
            }
            v7 = a1->f0x8_64;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            a1->f0x8_64 = (uint64_t)v1;
            a1->f0x0_32 = v5;
            v4 = a1->f0x4_32;
        }
        a1->f0x4_32 = (uint32_t)v4 + 1;
        *(uint64_u *)(((char *)(v1)) + (v4 << 3)) = *(uint64_u *)a3;
    } else {
        if (v3 != v2) {
            v8 = v1;
            v9 = v3;
        } else {
            v10 = (v3 > 1 ? v3 >> 1 : 1) + v3;
            v8 = (void *)sub_144d9c140(8, (uint64_t)v10 << 3);
            v11 = a1->f0x4_32;
            if (v11 != 0) {
                memcpy(v8, ((void *)(a1->f0x8_64)), (uint64_t)v11 << 3);
            }
            v12 = a1->f0x8_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            a1->f0x8_64 = (uint64_t)v8;
            a1->f0x0_32 = v10;
            v9 = a1->f0x4_32;
        }
        v13 = ((char *)(v8)) + (v9 << 3);
        v14 = ((char *)(v8)) + (((uint64_t)a2 - (uint64_t)v1) & 0x7fffffff8);
        v15 = (uint64_t)v13 - (uint64_t)v14 - 8;
        *(uint64_u *)v13 = *(uint64_u *)(((char *)(v8)) + ((uint64_t)((uint32_t)v9 - 1) << 3));
        memmove(((char *)(v13)) - v15, v14, v15);
        a1->f0x4_32 = a1->f0x4_32 + 1;
        *(uint64_u *)v14 = *(uint64_u *)a3;
    }
    return;
}

uint64_t sub_1441a84c0(uint32_t a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_1441a84c0_32 *v4;
    uint32_t local_44;

    if (a1 == 0) {
        return 0;
    }
    v1 = a5;
    v2 = (uint64_t)a1 << 3;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(a2)) + v3)));
        sub_140019da0(*(uint32_u *)v4->f0x0_64, &local_44);
        if (local_44 == 0x21135ec0) break;
        v3 = v3 + 8;
        if (v2 == v3) {
            return 0;
        }
    }
    return sub_1441a8550(((struct s_1441a80c0_0 *)(v4)), a3, a4, v1);
}

uint64_t sub_1441a8550(struct s_1441a8550_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v3;
    void *v2;
    uint8_t local_e9;
    uint64_t local_e8;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint8_t local_c8[16];
    uint8_t local_b8[40];
    uint8_t local_38[32];

    local_d0 = a2;
    local_d8 = a4;
    *(ptr_u *)local_c8 = &local_cc;
    local_cc = 0x63bd50ae;
    *(ptr_u *)&local_c8[8] = &local_e8;
    *(ptr_u *)local_b8 = &local_d0;
    local_d4 = 90;
    local_e8 = 0;
    local_dc = a3;
    *(ptr_u *)&local_b8[8] = &local_dc;
    *(ptr_u *)&local_b8[16] = &local_d8;
    *(ptr_u *)&local_b8[24] = &local_d4;
    local_e9 = 0;
    *(ptr_u *)&local_b8[32] = &local_e9;
    *(ptr_u *)local_38 = local_c8;
    *(ptr_u *)&local_38[8] = (void *)sub_1441a8680;
    *(ptr_u *)&local_38[16] = (void *)sub_1422f5220;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_141b12140(a1->f0xc_32, ((void *)(a1->f0x10_64)), ((struct s_140007b80_0 *)(local_38)), 1);
    v1 = local_e8;
    if (v1 != 0) {
        if (local_e9 != 1) {
            return v1;
        }
        *(ptr_u *)&local_c8[8] = local_b8;
        *(uint64_u *)local_c8 = 16;
        sub_14583dec0(a1->f0xc_32, ((void *)(a1->f0x10_64)), ((uint64_t)(local_c8)));
        v2 = (void *)a1->f0x18_64;
        if (v2 != NULL) {
            VCALL(v2, 2)(v2, local_c8);
        }
        *(uint32_u *)&local_c8[4] = 0;
        v3 = *(uint64_u *)&local_c8[8];
        if ((uint64_t)local_b8 != v3 && v3 != 0) {
            sub_144d9c130(v3);
        }
        v1 = local_e8;
    }
    return v1;
}

int32_t sub_1441a8680(struct s_1441a8680_0 *a1, struct s_1441a8680_1 *a2)
{
    struct class_1465b0840 *v1;
    uint32_t local_1c;

    sub_140019da0(*(uint32_u *)a2->f0x0_64, &local_1c);
    if (local_1c == *(uint32_u *)a1->f0x0_64) {
        v1 = (struct class_1465b0840 *)sub_1441a86f0(((struct s_1420b55e0_0 *)(a2)), *(uint32_u *)a1->f0x10_64, *(uint32_u *)a1->f0x18_64, *(uint32_u *)a1->f0x20_64, *(uint32_u *)a1->f0x28_64, *(uint8_t *)a1->f0x30_64);
        *(ptr_u *)a1->f0x8_64 = v1;
    }
    return 0;
}

struct class_1465b0840 *sub_1441a86f0(struct s_1441a86f0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    uint32_t v2, v5, v8, v9;
    struct class_146648bb0 *v3;
    struct class_1465b0840 *v4;
    uint64_t v6, v10;
    void *v7;
    uint64_t local_40;

    v1 = a6;
    v2 = a5;
    v3 = (struct class_146648bb0 *)sub_144f97130(56);
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    *(v256_u *)&v3->f0x18_32 = v256(0, 0, 0, 0);
    ((struct class_146640800 *)((struct class_146640800 *)v3))->ctor();
    v3->vt = ((struct class_146648bb0_vtbl *)((void *)&g_146648bb0));
    v3->f0x8_32 = a2;
    v3->f0x1c_32 = a3;
    v3->f0x18_32 = a4;
    v3->f0x20_32 = v2;
    v4 = (struct class_1465b0840 *)((struct class_146648bb0 *)(v3))->vf2();
    local_40 = (uint64_t)v4;
    if (v1 == 0) {
        v5 = a1->f0xc_32;
        if (v5 != a1->f0x8_32) {
            v6 = v5;
            v7 = (void *)a1->f0x10_64;
        } else {
            v8 = (v5 > 1 ? v5 >> 1 : 1) + v5;
            v7 = (void *)sub_144d9c140(8, (uint64_t)v8 << 3);
            v9 = a1->f0xc_32;
            if (v9 != 0) {
                memcpy(v7, ((void *)(a1->f0x10_64)), (uint64_t)v9 << 3);
            }
            v10 = a1->f0x10_64;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            a1->f0x10_64 = (uint64_t)v7;
            a1->f0x8_32 = v8;
            v6 = a1->f0xc_32;
        }
        a1->f0xc_32 = v6 + 1;
        *(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 3)) = v4;
    } else {
        sub_1441a8370(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8)), ((void *)(a1->f0x10_64)), &local_40);
    }
    a1->f0x38_8 = 1;
    return v4;
}
