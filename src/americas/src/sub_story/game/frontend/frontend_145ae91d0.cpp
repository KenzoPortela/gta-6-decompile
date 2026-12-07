#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145ae91d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ce280.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a98d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/network/network_14190d670.h"
#include "americas/src/sub_story/game/frontend/frontend_141d3d1e0.h"
#include "americas/src/sub_story/game/frontend/frontend_141d3d270.h"
#include "americas/src/sub_story/game/frontend/frontend_141d3d400.h"
#include "americas/src/sub_story/game/frontend/frontend_141d3d620.h"
#include "americas/src/sub_story/game/frontend/frontend_141d3da00.h"
#include "americas/src/sub_story/game/scene/scene_141f8bad0.h"
#include "americas/src/sub_story/game/audio/audio_141fbb710.h"
#include "americas/src/sub_story/game/audio/audio_1425ad550.h"
#include "americas/src/sub_story/game/frontend/frontend_142b071d0.h"
#include "americas/src/sub_story/game/peds/peds_143c97440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vfx/vfx_145ecaac0.h"

uint64_t sub_145ae91d0(void *a1, uint64_t a2, uint32_t a3, struct class_14653e100 *a4)
{
    struct s_145ae91d0_32 *v1;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x60000), 0)) {
        if (*(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 47) << 1)) != 0xffff) {
            if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 752) != 0) {
                a4 = NULL;
                return (uint64_t)a4;
            }
        }
    }
    if (a4 == NULL) {
        a4 = (struct class_14653e100 *)sub_141d3d1e0();
        ((struct class_14653e100 *)(a4))->ctor();
    }
    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab188));
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 47) << 1)) = ((uint64_t)a4 - v1->f0x0_64) / v1->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_145ae9290(struct s_145ae9290_0 *a1, uint64_t a2, struct s_145ae9290_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = class_14653e100__vf1_off1(a3);
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v1 = ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != v4);
    }
    return v1;
}

void sub_145ae92e0(struct s_145ae92e0_0 *a1, uint64_t a2)
{
    sub_145ae9300(a1->f0x4_32, ((struct s_145ae9300_1 *)(a1->f0x8_64)), a2); return;
}

void sub_145ae9300(int32_t a1, struct s_145ae9300_1 *a2, uint64_t a3)
{
    struct s_145ae9300_32 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_145ae9300_33 *v3;
    uint32_t v4;

    if (a1 >= 147) {
        v1 = (struct s_145ae9300_32 *)a2->f0x490_64;
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab188));
                v4 = (a3 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

uint64_t class_14653e100__vf1_off1(struct s_145ae9350_0 *a1)
{
    void *v1;
    uint8_t local_588[1392];

    sub_145302dc0(((char *)((void *)a1)) + 5768, ((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
    v1 = ((char *)((void *)a1)) + 80;
    ((struct class_14653f738 *)((struct class_14653f738 *)local_588))->ctor(a1, 0);
    sub_145ae9600(((struct s_145ae9600_0 *)(v1)), ((struct class_14653f738 *)(local_588)));
    ((struct class_14653f738 *)((struct class_14653f738 *)local_588))->dtor();
    ((struct class_14653f738 *)((struct class_14653f738 *)local_588))->ctor(a1, 1);
    sub_145ae9600(((struct s_145ae9600_0 *)(((char *)((void *)a1)) + 1472)), ((struct class_14653f738 *)(local_588)));
    ((struct class_14653f738 *)((struct class_14653f738 *)local_588))->dtor();
    ((struct class_14653f738 *)((struct class_14653f738 *)local_588))->ctor(a1, 2);
    sub_145ae9600(((struct s_145ae9600_0 *)(((char *)((void *)a1)) + 2864)), ((struct class_14653f738 *)(local_588)));
    ((struct class_14653f738 *)((struct class_14653f738 *)local_588))->dtor();
    ((struct class_14653f738 *)((struct class_14653f738 *)local_588))->ctor(a1, 3);
    sub_145ae9600(((struct s_145ae9600_0 *)(((char *)((void *)a1)) + 4256)), ((struct class_14653f738 *)(local_588)));
    return ((struct class_14653f738 *)((struct class_14653f738 *)local_588))->dtor();
}

int32_t sub_145ae9430(struct s_145ae9430_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_145ae9430_32 *v4, *v5;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = ((struct s_145ae9430_32 *)(*(ptr_u *)(a1->f0x0_64 + (v2 << 3))));
            if (v4 != NULL) {
                do {
                    v5 = (struct s_145ae9430_32 *)v4->f0x10_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                    v4 = v5;
                } while (v4 != NULL);
                v3 = a1->f0x8_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    v6 = a1->f0x0_64;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        sub_144d9c130(v6);
    }
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x8_32 = 0;
    return 0;
}

struct s_145ae94b0_0 *sub_145ae94b0(struct s_145ae94b0_0 *a1)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = v1;
        v4 = v2;
        for (;;) {
            if (*(uint64_u *)v3 != 0) {
                v5 = v4 - 1;
                *(uint64_u *)v3 = 0;
                a1->f0x4_32 = v5;
                v4 = v5;
            }
            v3 = ((char *)(v3)) + 24;
            if (v4 == 0) break;
        }
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return a1;
}

struct s_145ae9510_0 *sub_145ae9510(struct s_145ae9510_0 *a1)
{
    void *v1;
    uint32_t v2, v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = v2;
        do {
            if (*(uint32_u *)v1 != 0x1ffff) {
                *(uint32_u *)v1 = 0x1ffff;
                v4 = a1->f0x4_32 - 1;
                a1->f0x4_32 = v4;
                v3 = v4;
            }
            v1 = ((char *)(v1)) + 8;
        } while (v3 != 0);
        v1 = (void *)a1->f0x8_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return a1;
}

void sub_145ae9570(struct s_145ae9570_0 *a1)
{
    void *v1, *v5, *v6;
    uint32_t v2;
    uint64_t v3, v4, v7;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 << 6;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            *(uint32_u *)(((char *)(v5)) + 44) = 0;
            v6 = ((char *)(v5)) + 48;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 40) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 64;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

struct s_145ae9600_0 *sub_145ae9600(struct s_145ae9600_0 *a1, struct class_14653f738 *a2)
{
    uint32_t v1, v2, v3, v4;
    uint8_t v5, v6, v7;
    uint64_t v8, v9, v10, v11, v12, v13;

    a1->f0x30_64 = a2->f0x30_64;
    v1 = a2->f0x48_32;
    if (v1 != a1->f0x48_32) {
        a1->f0x48_32 = v1;
    }
    v2 = a2->f0x60_32;
    if (v2 != a1->f0x60_32) {
        a1->f0x60_32 = v2;
    }
    v3 = a2->f0x78_32;
    if (__builtin_expect(!!(v3 != a1->f0x78_32), 0)) {
        a1->f0x78_32 = v3;
    }
    v4 = a2->f0x90_32;
    if (__builtin_expect(!!(v4 != a1->f0x90_32), 0)) {
        a1->f0x90_32 = v4;
    }
    v5 = a2->f0xa8_8;
    if (__builtin_expect(!!(v5 != a1->f0xa8_8), 0)) {
        a1->f0xa8_8 = v5;
    }
    v6 = a2->f0xc0_8;
    if (__builtin_expect(!!(v6 != a1->f0xc0_8), 0)) {
        a1->f0xc0_8 = v6;
    }
    v7 = a2->f0xd8_8;
    if (__builtin_expect(!!(v7 != a1->f0xd8_8), 0)) {
        a1->f0xd8_8 = v7;
    }
    sub_141d3d400(((struct s_140005030_32 *)(((char *)((void *)a1)) + 272)), ((char *)((void *)a2)) + 280, ((char *)((void *)a2)) + (uint64_t)a2->f0x114_32 * 96 + 280);
    *(v256_u *)(((char *)((void *)a1)) + 1072) = *(v256_u *)(((char *)((void *)a2)) + 1072);
    if (__builtin_expect(!!(a1->f0x45a_16 != 0), 0)) {
        v8 = a1->f0x450_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    a1->f0x450_64 = a2->f0x450_64;
    a1->f0x458_32 = a2->f0x458_32;
    a2->f0x450_64 = 0;
    a2->f0x458_32 = 0;
    if (__builtin_expect(!!(a1->f0x46a_16 != 0), 0)) {
        v9 = a1->f0x460_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    a1->f0x460_64 = a2->f0x460_64;
    a1->f0x468_32 = a2->f0x468_32;
    a2->f0x460_64 = 0;
    a2->f0x468_32 = 0;
    if (__builtin_expect(!!(a1->f0x47a_16 != 0), 0)) {
        v10 = a1->f0x470_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    a1->f0x470_64 = a2->f0x470_64;
    a1->f0x478_32 = a2->f0x478_32;
    a2->f0x470_64 = 0;
    a2->f0x478_32 = 0;
    if (__builtin_expect(!!(a1->f0x48a_16 != 0), 0)) {
        v11 = a1->f0x480_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    a1->f0x480_64 = a2->f0x480_64;
    a1->f0x488_32 = a2->f0x488_32;
    a2->f0x480_64 = 0;
    a2->f0x488_32 = 0;
    if (__builtin_expect(!!(a1->f0x49a_16 != 0), 0)) {
        v12 = a1->f0x490_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    a1->f0x490_64 = a2->f0x490_64;
    a1->f0x498_32 = a2->f0x498_32;
    a2->f0x490_64 = 0;
    a2->f0x498_32 = 0;
    if (__builtin_expect(!!(a1->f0x4aa_16 != 0), 0)) {
        v13 = a1->f0x4a0_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    a1->f0x4a0_64 = a2->f0x4a0_64;
    a1->f0x4a8_32 = a2->f0x4a8_32;
    a2->f0x4a0_64 = 0;
    a2->f0x4a8_32 = 0;
    sub_145ae9430(((struct s_1400f1680_0 *)(((char *)((void *)a1)) + 1200)));
    a1->f0x4b0_64 = a2->f0x4b0_64;
    a2->f0x4b0_64 = 0;
    a1->f0x4b8_64 = a2->f0x4b8_64;
    a2->f0x4b8_64 = 0;
    a1->f0x4c0_32 = a2->f0x4c0_32;
    a2->f0x4c0_32 = 0;
    a1->f0x4c7_8 = a2->f0x4c7_8;
    a2->f0x4c7_8 = 0;
    a1->f0x4d0_32 = a2->f0x4d0_32;
    a1->f0x4c8_64 = a2->f0x4c8_64;
    sub_141d3d620(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 1240)), ((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 1240)));
    *(uint128_t *)(((char *)((void *)a1)) + 1264) = *(uint128_t *)(((char *)((void *)a2)) + 1264);
    a1->f0x500_64 = a2->f0x500_64;
    sub_145ae9a50(((struct s_140058f30_0 *)(((char *)((void *)a1)) + 1288)), ((struct s_140058f30_0 *)(((char *)((void *)a2)) + 1288)));
    sub_145ae9c40(((struct s_141f8bad0_0 *)(((char *)((void *)a1)) + 1304)), ((struct s_143c98cc0_1 *)(((char *)((void *)a2)) + 1304)));
    *(uint128_u *)(((char *)((void *)a1)) + 1320) = *(uint128_u *)(((char *)((void *)a2)) + 1320);
    a1->f0x538_32 = a2->f0x538_32;
    a1->f0x53c_32 = a2->f0x53c_32;
    sub_145ae9ec0(((struct s_1409cf100_0 *)(((char *)((void *)a1)) + 1344)), ((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 1344)));
    *(uint128_t *)(((char *)((void *)a1)) + 1360) = *(uint128_t *)(((char *)((void *)a2)) + 1360);
    a1->f0x560_8 = a2->f0x560_8;
    return a1;
}

struct s_145ae9a50_0 *sub_145ae9a50(struct s_145ae9a50_0 *a1, struct s_145ae9b00_1 *a2)
{
    void *v1, *v5, *v6;
    uint32_t v2;
    uint64_t v3, v4, v7;

    if (__builtin_expect(!!((void *)a2 == a1), 1)) {
        return a1;
    }
    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 6;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            *(uint32_u *)(((char *)(v5)) + 44) = 0;
            v6 = ((char *)(v5)) + 48;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 40) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 64;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    sub_145ae9b00(a1, a2);
    return a1;
}

void sub_145ae9b00(struct s_145ae9b00_0 *a1, struct s_145ae9b00_1 *a2)
{
    uint32_t v1, v2;
    void *v3, *v8, *v10, *v11;
    uint64_t v4, v7, v9, v12, v13;
    struct s_145ae9b00_33 *v5;
    struct s_145ae9b00_32 *v6;

    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 != 0 && a2->f0x0_32 == 0), 0)) {
        sub_142b071d0(a1, v1);
        v2 = a2->f0x4_32;
        if (v2 != 0) {
            v3 = (void *)a2->f0x8_64;
            v4 = (uint64_t)v2 << 6;
            v5 = (struct s_145ae9b00_33 *)(a1->f0x8_64 + 40);
            v6 = ((struct s_14005d3e0_42 *)(((char *)(v3)) + 40));
            v7 = v4;
            do {
                v8 = ((char *)((void *)v5)) - 40;
                if ((uint64_t)v5 != 40) {
                    *(uint64_u *)(((char *)((void *)v5)) - 8) = *(uint64_u *)(((char *)((void *)v6)) - 8);
                    *(v256_u *)v8 = *(v256_u *)(((char *)((void *)v6)) - 40);
                    *(uint128_u *)v5 = 0;
                    sub_145ecaac0(((struct s_14082a380_0 *)(v5)), ((struct s_140058f30_0 *)(v6)));
                    v5->f0x10_16 = v6->f0x10_16;
                }
                v5 = ((struct s_14005d3e0_42 *)(((char *)((void *)v5)) + 64));
                v6 = ((struct s_14005d3e0_42 *)(((char *)((void *)v6)) + 64));
                v7 = v7 - 64;
            } while (v7 != 0);
            v9 = 0;
            do {
                v10 = ((char *)(v3)) + v9;
                *(uint32_u *)(((char *)(v10)) + 44) = 0;
                v11 = ((char *)(v10)) + 48;
                v12 = *(uint64_u *)v11;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                *(uint32_u *)(((char *)(v10)) + 40) = 0;
                *(uint64_u *)v11 = 0;
                v9 = v9 + 64;
            } while (v4 != v9);
        }
    }
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v13 = a1->f0x8_64;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        sub_144d9c130(v13);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}

struct s_145ae9c40_0 *sub_145ae9c40(struct s_145ae9c40_0 *a1, struct s_145ae9c40_1 *a2)
{
    int64_t v1, v3, v8, v9, v10, v11, v12, v13, v16, v21;
    uint32_t v2, v4, v5, v6, v7, v14;
    uint128_t v15, v19, v25, v27;
    v256_t v17, v18, v20, v23, v24, v26;
    void *v22;

    if (__builtin_expect(!!((void *)a2 == a1), 1)) {
        return a1;
    }
    v1 = a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = v1;
        v4 = v2;
        for (;;) {
            if (*(uint64_u *)v3 != 0) {
                v5 = v4 - 1;
                *(uint64_u *)v3 = 0;
                a1->f0x4_32 = v5;
                v4 = v5;
            }
            v3 = v3 + 24;
            if (v4 == 0) break;
        }
    }
    if (a1->f0x0_32 != 0) {
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        v1 = 0;
    }
    v6 = a2->f0x4_32;
    v7 = a2->f0x0_32;
    if (((v7 == 0) & (v6 != 0)) == 1) {
        v8 = mulhi_u64((uint64_t)v6 * 100 + 74, 0x369d0369d0369d1) - 1;
        v9 = (v8 >> 1) | v8;
        v10 = (v9 >> 2) | v9;
        v11 = (v10 >> 4) | v10;
        v12 = (v11 >> 8) | v11;
        v13 = (v12 >> 16) | v12;
        sub_1425ad5e0(a1, ((uint32_t)(v13 >> 32) | (uint32_t)v13) + 1);
        v14 = a1->f0x0_32;
        if (v14 == 0) {
            sub_143c98cc0(a1, a2);
            return a1;
        }
        v15 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        v16 = ((uint64_t)v14 + 3) & 0xfffffffffffffffc;
        v17 = zext256_64((uint64_t)v14 - 1);
        v18 = v_shuffle64x4(v17, v17, 0, 0, 0, 0);
        v19 = trunc128_256(v18) ^ u128(0x8000000000000000, 0x8000000000000000);
        v20 = xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v21 = 0;
        v22 = (void *)a1->f0x8_64;
        do {
            v23 = v_shuffle64x4(zext256_64(v21), zext256_64(v21), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v23) ^ u128(0x8000000000000000, 0x8000000000000000), v19) & 1) != 0) {
                *(uint64_u *)v22 = 0;
            }
            v24 = or256(v23, v256(0x3, 0x2, 0x1, 0x0));
            v25 = v_sgt64x2(trunc128_256(v24) ^ u128(0x8000000000000000, 0x8000000000000000), v19);
            if (((uint8_t)((v_shuffle32x4(v25, v25, 2, 2, 2, 2) ^ v15) >> 32) & 1) != 0) {
                *(uint64_u *)(((char *)(v22)) + 24) = 0;
            }
            v26 = v_sgt64x4(xor256(v24, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20);
            v27 = extract64_256(v26, 128);
            if (((uint8_t)((v_shuffle64x2(v27, v27, 0, 0) ^ v15) >> 64) & 1) != 0) {
                *(uint64_u *)(((char *)(v22)) + 48) = 0;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v26, 128), extract128_256(v26, 128), 2, 2, 2, 2) ^ v15) >> 96) & 1) != 0) {
                *(uint64_u *)(((char *)(v22)) + 72) = 0;
            }
            v21 = v21 + 4;
            v22 = ((char *)(v22)) + 96;
        } while (v16 != v21);
        sub_143c98cc0(a1, a2);
    } else {
        a1->f0x0_32 = v7;
        a1->f0x4_32 = v6;
        a2->f0x0_32 = 0;
        a2->f0x4_32 = 0;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        a1->f0x8_64 = a2->f0x8_64;
        a1->f0x8_64 = 0;
        a2->f0x8_64 = 0;
        a2->f0x0_32 = 0;
    }
    return a1;
}

struct s_145ae9ec0_0 *sub_145ae9ec0(struct s_145ae9ec0_0 *a1, struct s_145ae9ec0_1 *a2)
{
    int32_t v1, v3, v4, v6, v7, v14;
    void *v2, *v15;
    uint64_t v5, v8, v9, v10, v11, v12, v13, v17, v22, v25, v26, v28, v30, v31, v34;
    uint128_t v16, v20;
    v256_t v18, v19, v21, v23, v24, v27, v29, v32, v33;

    if (__builtin_expect(!!((void *)a2 == a1), 1)) {
        return a1;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = v1;
        for (;;) {
            if (*(uint32_u *)v2 != 0x1ffff) {
                *(uint32_u *)v2 = 0x1ffff;
                v4 = a1->f0x4_32 - 1;
                a1->f0x4_32 = v4;
                v3 = v4;
            }
            v2 = ((char *)(v2)) + 8;
            if (v3 == 0) break;
        }
    }
    if (a1->f0x0_32 != 0) {
        v5 = a1->f0x8_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
    }
    v6 = a2->f0x4_32;
    v7 = a2->f0x0_32;
    if (((v7 == 0) & (v6 != 0)) == 1) {
        v8 = mulhi_u64((uint64_t)v6 * 100 + 74, 0x369d0369d0369d1) - 1;
        v9 = (v8 >> 1) | v8;
        v10 = (v9 >> 2) | v9;
        v11 = (v10 >> 4) | v10;
        v12 = (v11 >> 8) | v11;
        v13 = (v12 >> 16) | v12;
        sub_14190d670(a1, ((uint32_t)(v13 >> 32) | (uint32_t)v13) + 1);
        v14 = a1->f0x0_32;
        if (v14 == 0) {
            sub_143c98c00(a1, a2);
            return a1;
        }
        v15 = (void *)a1->f0x8_64;
        v16 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
        v17 = ((uint64_t)v14 + 7) & 0xfffffffffffffff8;
        v18 = zext256_64((uint64_t)v14 - 1);
        v19 = v_shuffle64x4(v18, v18, 0, 0, 0, 0);
        v20 = trunc128_256(v19) ^ u128(0x8000000000000000, 0x8000000000000000);
        v21 = xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v22 = 0;
        do {
            v23 = v_shuffle64x4(zext256_64(v22), zext256_64(v22), 0, 0, 0, 0);
            v24 = or256(v23, v256(0x3, 0x2, 0x1, 0x0));
            v25 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v24) ^ u128(0x8000000000000000, 0x8000000000000000), v20));
            v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v16);
            if (((uint8_t)v26 & 1) != 0) {
                *(uint32_u *)(((char *)(v15)) + (v22 << 3)) = 0x1ffff;
            }
            if (((uint8_t)(v26 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v15)) + (v22 << 3) + 8) = 0x1ffff;
            }
            v27 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v24, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21)));
            v28 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v27, v27, 0, 2, 1, 3), 128) ^ v16);
            if (((uint8_t)v28 & 1) != 0) {
                *(uint32_u *)(((char *)(v15)) + (v22 << 3) + 16) = 0x1ffff;
            }
            if (((uint8_t)(v28 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v15)) + (v22 << 3) + 24) = 0x1ffff;
            }
            v29 = or256(v23, v256(0x7, 0x6, 0x5, 0x4));
            v30 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v29) ^ u128(0x8000000000000000, 0x8000000000000000), v20));
            v31 = v_truncsats32to16x4((((uint128_t)v30 << 64) | v30) ^ v16);
            if (((uint8_t)(v31 >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v15)) + (v22 << 3) + 32) = 0x1ffff;
            }
            if (((uint8_t)(v31 >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)(v15)) + (v22 << 3) + 40) = 0x1ffff;
            }
            v32 = v_sgt64x4(xor256(v29, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21);
            v33 = concat256_128(v_truncsats32to16x8(v32), u128(0x700000006, 0x500000004));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), 128) ^ v16) >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v15)) + (v22 << 3) + 48) = 0x1ffff;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v32, v32, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v16) >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)(v15)) + (v22 << 3) + 56) = 0x1ffff;
            }
            v22 = v22 + 8;
        } while (v17 != v22);
        sub_143c98c00(a1, a2);
    } else {
        a1->f0x0_32 = v7;
        a1->f0x4_32 = v6;
        a2->f0x0_32 = 0;
        a2->f0x4_32 = 0;
        v34 = a1->f0x8_64;
        if (v34 != 0) {
            sub_144d9c130(v34);
        }
        a1->f0x8_64 = a2->f0x8_64;
        a1->f0x8_64 = 0;
        a2->f0x8_64 = 0;
        a2->f0x0_32 = 0;
    }
    return a1;
}

struct class_14653e100 *class_14653e100::ctor()
{
    uint64_t v1;

    this->f0x8_64 = 0;
    this->vt = ((struct class_14653e100_vtbl *)((void *)&g_14653e100));
    memset(((char *)((void *)this)) + 24, 0, 5656);
    this->f0x1620_16 = 0;
    this->f0x40_32 = 4;
    *(uint128_t *)(((char *)((void *)this)) + 5648) = 0;
    this->f0x10_64 = (uint64_t)&g_146540a40;
    sub_145aea3b0(((struct s_140001550_33 *)(((char *)((void *)this)) + 64)), 4);
    *(uint128_t *)(((char *)((void *)this)) + 5680) = 0;
    this->f0x1640_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 5704) = 0;
    this->f0x1658_8 = 1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x1660_32 = 0;
    }
    this->f0x1664_32 = 0x1ffff;
    this->f0x1668_64 = (uint64_t)&g_14653f710;
    this->f0x1670_64 = 0;
    this->f0x1678_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 5872) = 0;
    *(v256_u *)(((char *)((void *)this)) + 5760) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 5792) = v256(0, 0, 0, 0);
    this->f0x16c0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 5832) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 5844) = 0;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v1);
    this->f0x1700_32 = v1;
    *(uint128_t *)(((char *)((void *)this)) + 5904) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 5918) = 0;
    return this;
}

uint64_t sub_145aea3b0(struct s_145aea3b0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v4, v6, v8;
    struct class_14653f738 *v3;
    struct class_14653f738 *v5;
    void *v7;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 < a2), 1)) {
        v2 = (uint64_t)v1 * 1392;
        v3 = ((struct class_14653f738 *)(((char *)((void *)a1)) + v2 + 16));
        v4 = (uint64_t)a2 * 1392 - v2;
        for (;;) {
            v5 = (struct class_14653f738 *)((struct class_14653f738 *)(v3))->ctor(0, 0);
            if (v4 == 1392) {
                a1->f0x4_32 = a2;
                return (uint64_t)v5;
            }
            v3 = ((struct class_14653f738 *)(((char *)((void *)v3)) + 1392));
            v4 = v4 - 1392;
        }
    }
    if (v1 <= a2) {
        v5 = (struct class_14653f738 *)(uint64_t)v1;
    } else {
        v6 = (uint64_t)a2 * 1392;
        v7 = ((char *)((void *)a1)) + v6 + 16;
        v8 = (uint64_t)v1 * 1392 - v6;
        do {
            v5 = (struct class_14653f738 *)VCALL(v7, 0)(v7, 0);
            v7 = ((char *)(v7)) + 1392;
            v8 = v8 - 1392;
        } while (v8 != 0);
    }
    a1->f0x4_32 = a2;
    return (uint64_t)v5;
}

struct class_14653f738 *class_14653f738::ctor(void *a2, uint32_t a3)
{
    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_14653f738_vtbl *)((void *)&g_14653f738));
    this->f0x30_64 = (uint64_t)a2;
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    this->f0x48_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    this->f0x60_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    this->f0x78_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 128) = 0;
    this->f0x90_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 152) = 0;
    this->f0xa8_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 176) = 0;
    this->f0xc0_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 200) = 0;
    this->f0xd8_8 = 0;
    memset(((char *)((void *)this)) + 232, 0, 840);
    this->f0x110_32 = 8;
    *(uint128_u *)(((char *)((void *)this)) + 1048) = 0;
    this->f0x428_16 = 0;
    this->f0xe0_64 = (uint64_t)&g_14653f740;
    sub_141d3da00(((struct s_140001550_33 *)(((char *)((void *)this)) + 272)), 8);
    this->f0x430_64 = 0;
    this->f0x438_32 = 0;
    this->f0x460_64 = 0;
    this->f0x468_32 = 0;
    this->f0x470_64 = 0;
    this->f0x478_32 = 0;
    this->f0x480_64 = 0;
    this->f0x488_32 = 0;
    this->f0x490_64 = 0;
    this->f0x498_32 = 0;
    this->f0x4a0_64 = 0;
    this->f0x4a8_32 = 0;
    this->f0x4c7_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1088) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1100) = 0;
    this->f0x4c0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1200) = 0;
    this->f0x4c8_64 = 0xbf800000;
    this->f0x4d0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1240) = 0;
    this->f0x500_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1264) = 0;
    this->f0x504_32 = a3;
    *(v256_u *)(((char *)((void *)this)) + 1288) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1308) = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x53c_32 = 0;
    }
    this->f0x54f_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1344) = 0;
    this->f0x553_8 = 1;
    this->f0x55b_32 = 0;
    this->f0x554_64 = 0;
    this->f0x55f_16 = 1;
    return this;
}
