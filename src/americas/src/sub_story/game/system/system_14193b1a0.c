#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14193b1a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fded0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_14193b1a0(uint32_t a1, void *a2)
{
    sub_140004b40(&g_14a9fbde8);
    sub_14193b1e0(a1, a2);
    sub_144d9dab0(&g_14a9fbde8); return;
}

void sub_14193b1e0(uint32_t a1, void *a2)
{
    struct s_14193b1e0_32 *v1;
    int32_t v2, v3, v5, v6, v11;
    struct s_14193b1e0_33 *v4;
    uint16_t v7;
    void *v8, *v12;
    uint64_t v9;
    struct s_14193b1e0_34 *v10;

    v1 = *(ptr_u *)&g_14a9f72c8;
    v2 = 0xffffffff;
    v3 = 0xffffffff;
    while (v1 != NULL) {
        v4 = (struct s_14193b1e0_33 *)v1->f0x0_64;
        if (v4 == NULL || v4->f0x0_32 != a1) goto continue_b3;
        v5 = v4->f0x18_32;
        if (v5 == -1) goto continue_b3;
        v6 = v4->f0x14_32;
        if (__builtin_expect(!!(v2 == -1 || v6 > v2), 0)) {
            v2 = v6;
            v3 = v5;
        }
    continue_b3:
        v1 = (struct s_14193b1e0_32 *)v1->f0x8_64;
    }
    v7 = *(uint16_u *)&g_14a9f72e8;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v8 = *(ptr_u *)&g_14a9f72e0;
        v9 = 0;
        for (;;) {
            v10 = *(ptr_u *)*(uint64_u *)(v8 + (v9 << 3));
            if (v10 != NULL && v10->f0x0_32 == a1) {
                v11 = v10->f0x18_32;
                v3 = v11 != -1 ? v11 : v3;
            }
            v9 = v9 + 1;
            if (v7 == v9) break;
        }
    }
    if (v3 != -1) {
        v12 = a2 + (v3 >> 3);
        *(uint8_t *)v12 = *(uint8_t *)v12 | (uint8_t)((uint32_t)1 << ((uint8_t)v3 & 7));
    }
    return;
}
