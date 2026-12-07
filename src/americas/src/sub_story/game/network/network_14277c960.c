#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14277c960.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/vfx/vfx_141aece30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d49650.h"
#include "americas/src/sub_story/game/network/network_141de62c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_1454e2760.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_145b306a0.h"
#include "americas/src/sub_story/game/network/network_145ebbe00.h"

int8_t sub_14277c960(uint64_t a1, uint64_t a2)
{
    sub_14277cb20(a2);
    return 1;
}

void sub_14277c980(void)
{
    sub_141de62c0(); return;
}

void sub_14277c990(struct s_14277c990_0 *a1)
{
    struct s_14277c990_32 *v1;
    uint32_t v2, v4, v5, v6, v8;
    uint64_t v3, v10;
    void *v7, *v9, *v11;

    v1 = *(ptr_u *)&g_1499ab140;
    v2 = v1->f0xc_32;
    a1->f0x1000_32 = v2;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = (uint32_t)v3 & 0x1ffff;
        v6 = ~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32;
        v8 = v1->f0x8_32;
        v7 = (void *)v1->f0x0_64;
        v9 = (void *)a1 + (v3 << 2);
        *(uint32_u *)v9 = 0;
        if (((v7 == NULL) | (v6 != 0)) != 0) goto continue_b5;
        v10 = (uint64_t)v7 + v8 * v5 + 5480;
        v11 = *(ptr_u *)v10;
        if (v11 != NULL) {
            *(uint32_u *)v9 = *(uint32_u *)v11;
            *(uint64_u *)v10 = 0;
            v4 = v1->f0xc_32;
        }
    continue_b5:
        v3 = v3 + 1;
    } while (v3 < v4);
    return;
}

void sub_14277ca20(void *a1)
{
    struct s_14277ca20_32 *v1;
    uint32_t v2, v4, v7, v8;
    void *v3, *v6;
    uint64_t v5, v9;

    v1 = *(ptr_u *)&g_1499ab140;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x28_64;
    v4 = v1->f0x30_32;
    v5 = 0;
    do {
        v6 = (void *)v1->f0x0_64;
        v7 = (uint32_t)v5 & 0x1ffff;
        if (((v6 == NULL) | ((~*(uint32_u *)(v3 + ((uint64_t)v7 << 2)) & v4) != 0)) != 0) goto continue_b5;
        v8 = *(uint32_u *)(a1 + (v5 << 2));
        if (__builtin_expect(!!(v8 != 0), 0)) {
            v9 = v7 * v1->f0x8_32;
            *(uint64_u *)(v6 + v9 + 5480) = sub_1454e2760(v8);
        }
    continue_b5:
        v5 = v5 + 1;
    } while (v2 != v5);
    return;
}

void sub_14277cab0(struct s_14277cab0_0 *a1)
{
    uint64_t v1, v2, v3;

    if (a1->f0x1fa_16 != 0) {
        v1 = a1->f0x1f0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0x1ea_16 != 0) {
        v2 = a1->f0x1e0_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0x1da_16 != 0) {
        v3 = a1->f0x1d0_64;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}

void sub_14277cb20(uint64_t a1)
{
    struct s_14056eb30_0 *v1;
    void *v2;
    struct s_14056eb30_0 *v3;
    struct s_14056eb30_0 *v4;
    struct s_14056eb30_0 *v5;
    struct s_14056eb30_0 *v6;
    struct s_14056eb30_0 *v7;
    uint8_t local_1118[260];
    uint8_t local_1014[4100];

    __chkstk();
    memset(local_1014, 0, 4100);
    sub_14277c990(local_1014);
    sub_145ebbe00();
    memset(local_1118, 0, 260);
    if (strchr(a1, 46) != 0) {
        sub_140643cd0();
        sub_141d49b50(local_1118, 260, a1);
        a1 = (uint64_t)local_1118;
    }
    v1 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v1, a1, "zmt") != 0) {
        v2 = (void *)"zmt";
    } else {
        v3 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v3, a1, "meta") != 0) {
            v2 = (void *)"meta";
        } else {
            v4 = (struct s_14056eb30_0 *)sub_140643cd0();
            if ((uint8_t)sub_14056eb10(v4, a1, "pso.meta") != 0) {
                v2 = (void *)"pso.meta";
            } else {
                v5 = (struct s_14056eb30_0 *)sub_140643cd0();
                if ((uint8_t)sub_14056eb10(v5, a1, "xml") != 0) {
                    v2 = (void *)"xml";
                } else {
                    v6 = (struct s_14056eb30_0 *)sub_140643cd0();
                    if ((uint8_t)sub_14056eb10(v6, a1, "json") != 0) {
                        v2 = (void *)"json";
                    } else {
                        v7 = (struct s_14056eb30_0 *)sub_140643cd0();
                        if ((uint8_t)sub_14056eb10(v7, a1, &g_14678d1bb) == 0) {
                            sub_14277ca20(local_1014);
                            return;
                        }
                        v2 = (void *)&g_14678d1bb;
                    }
                }
            }
        }
    }
    sub_145b306a0(a1, v2);
    sub_14277ca20(local_1014);
    return;
}

struct class_14659e650 *sub_14277cc80(void)
{
    return *(ptr_u *)&g_14690cdf0;
}

void sub_14277cc90(uint64_t a1, struct s_141aecec0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141aecec0(a2); return;
}

void sub_14277cca0(uint64_t a1, struct s_14277cab0_0 *a2)
{
    sub_14277cab0(a2); return;
}
