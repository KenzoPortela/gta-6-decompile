#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a763a0.h"
#include "americas/src/sub_story/game/scene/scene_140071b80.h"
#include "americas/src/sub_story/game/system/system_140325270.h"
#include "americas/src/sub_story/game/control/control_140d0bac0.h"
#include "americas/src/sub_story/game/stats/stats_141ba4860.h"
#include "americas/src/sub_story/game/physics/bgGlassShard.h"
#include "americas/src/sub_story/game/physics/bgGlassPane.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144da40e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96570.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

int8_t sub_140a763a0(void)
{
    sub_140a763c0();
    *(uint8_t *)&g_149588658 = 0;
    return 1;
}

void sub_140a763c0(void)
{
    sub_140a76500();
    sub_140a763e0(); return;
}

void sub_140a763e0(void)
{
    uint32_t v1;
    struct s_140a763e0_32 *v2;
    struct s_140a763e0_33 *v3;
    uint64_t v4, v5, v6, v10, v12;
    struct s_140a763e0_34 *v7;
    uint16_t v8;
    void *v9, *v11;
    struct s_144f96570_0 *v13;

    sub_140d0bac0();
    v1 = *(uint16_u *)&g_14a95d0ac;
    while ((uint16_t)v1 != 0xffff) {
        v2 = (struct s_140a763e0_32 *)sub_141ba4960(v1);
        v3 = (struct s_140a763e0_33 *)v2->f0x350_64;
        v1 = v2->f0x40a_16;
        if (v3->f0x5a_16 != 0) goto continue_b15;
        v4 = v2->f0x378_32;
        v5 = v2->f0x368_64;
        v6 = v2->f0x370_64;
        if (v5 == 0) {
            v7 = (struct s_140a763e0_34 *)((fn_t)v6)(v4);
        } else {
            v7 = (struct s_140a763e0_34 *)((fn_t)v6)(v5, v4);
        }
        v8 = *(uint16_u *)&g_14a9586e8;
        v9 = (void *)v3 + 32;
        if (v8 != 0) {
            v10 = sub_144fc21d0(*(uint64_u *)(v7->f0x0_64 + 3336), 0);
            v11 = *(ptr_u *)&g_14a9586e0;
            v12 = v8;
            do {
                if ((uint32_t)v10 == (uint32_t)sub_144fc21d0(*(uint64_u *)(*(uint64_u *)*(uint64_u *)v11 + 3336), 0)) {
                    v13 = *(ptr_u *)(v11 + 8);
                    goto L_b13;
                }
                v11 = v11 + 16;
                v12 = v12 - 1;
            } while (v12 != 0);
        }
        v13 = *(ptr_u *)&g_14a9586d8;
        if (v13 == NULL) {
            sub_144f96570(v7, v9);
            v3->f0x5c_32 = v7->f0x3c_32;
            v3 = (struct s_140a763e0_33 *)v2->f0x350_64;
            goto continue_b15;
        }
    L_b13:
        sub_144f96570(v13, v9);
        sub_144ba96d0(v9, v7);
        v3->f0x5c_32 = v7->f0x3c_32;
        v3 = (struct s_140a763e0_33 *)v2->f0x350_64;
    continue_b15:
        sub_144b95520(v3, v2);
    }
    return;
}

void sub_140a76500(void)
{
    int32_t v1, v2, v3;
    uint32_t v4, v5, v7, v8, v9, v14, v15, v17;
    uint64_t v6, v11;
    uint16_t v10, v13;
    struct s_140a76500_32 *v12;
    void *v16, *v18;
    uint8_t local_128[8];
    uint64_t local_120;
    uint8_t local_118[256];

    v1 = *(uint32_u *)&g_14a95dbf0;
    v2 = v1 < 8 ? v1 : 8;
    v3 = v2 > 1 ? v2 : 1;
    if (*(int32_u *)&g_14a95d0a0 < v3) {
        do {
        } while ((uint16_t)sub_144baa130() != 0xffff && *(int32_u *)&g_14a95d0a0 < v3);
        v4 = *(uint32_u *)&g_14a95dbf0;
    } else {
        v4 = v1;
    }
    if (v4 != 0) {
        v5 = 0;
        for (;;) {
            if ((uint8_t)sub_144baa650() == 0) break;
            v6 = sub_144baa150(g_14a95d0b0 + (int64_t)(int32_t)(v4 - 1) * 144);
            v7 = *(uint32_u *)&g_14a95dbf0;
            v8 = v5 + (uint8_t)v6;
            v9 = v7 - 1;
            *(uint32_u *)&g_14a95dbf0 = v9;
            if (((v7 == 1) | (v8 > 3)) == 1) break;
            v4 = v9;
            v5 = v8;
        }
    }
    v10 = *(uint16_u *)&g_14a95d0ac;
    local_120 = (uint64_t)local_118;
    *(uint64_u *)local_128 = 32;
    if (v10 != 0xffff) {
        v11 = v10;
        do {
            v12 = (struct s_140a76500_32 *)sub_141ba4960(v11);
            v13 = v12->f0x40a_16;
            if (v12->f0x390_8 == 0) {
                v14 = atomic_add32((uint64_t)&g_14a9586b8, 1);
                v15 = *(uint32_u *)&local_128[4];
                v16 = (void *)local_120;
                *(uint32_u *)&local_128[4] = v15 + 1;
                *(ptr_u *)(v16 + ((uint64_t)v15 << 3)) = (void *)v12 + 920;
            }
            v11 = v13;
        } while (v13 != 0xffff);
        v17 = *(uint32_u *)&local_128[4];
        v18 = (void *)local_120;
        if (v17 != 0) {
            sub_144da40e0(v18, v17);
            v18 = (void *)local_120;
        }
        *(uint32_u *)&local_128[4] = 0;
        if (((v18 == NULL) | ((void *)local_118 == v18)) == 0) {
            sub_144d9c130(v18);
        }
    } else {
        *(uint32_u *)&local_128[4] = 0;
    }
    return;
}
