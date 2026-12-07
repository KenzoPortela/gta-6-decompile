#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400f8620.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/scene/scene_140575850.h"
#include "americas/src/sub_story/game/streaming/streaming_140c69130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256f930.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"

void sub_1400f8620(void)
{
    struct s_14256f930_0 *v1;
    uint32_t v2, v9;
    struct s_1400f8620_32 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    void *v11;
    struct s_145560970_0 *v12;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_8c[4];
    uint8_t local_88[32];
    uint8_t local_68[40];

    if (*(uint32_u *)&g_1498e3ea8 == 0) {
        return;
    }
    local_a0 = 0;
    v1 = NULL;
    v2 = 0;
    do {
        local_98 = (uint64_t)&g_1498e3e98;
        if (v1 != NULL) goto continue_b11;
        v3 = *(ptr_u *)&g_1498f14e8;
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 != 0x1fffe) goto continue_1400f869c;
            __trap("bp");
        continue_1400f869c:
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (v4 != v7) {
                v4 = v8 ? v4 : v7;
            } else {
                break;
            }
        }
        v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
        v10 = v3->f0x28_64 + v5;
        *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
        v11 = (void *)v3->f0x0_64;
        if (v11 == NULL) {
            __trap("bp");
        }
        v1 = v11 + v3->f0x8_32 * (uint32_t)v4;
        if (v3->f0x18_64 != 0) {
            sub_14004c030(v3, v1);
        }
        sub_14256f930(v1, 2, 1);
        local_a0 = (uint64_t)v1;
    continue_b11:
        v12 = *(ptr_u *)&g_14a210cb0;
        *(uint64_u *)&local_68[8] = 12;
        *(uint32_u *)&local_68[24] = 4;
        *(uint64_u *)&local_68[32] = 0;
        *(uint64_u *)&local_68[16] = 0x500000010;
        *(ptr_u *)local_68 = v1;
        *(ptr_u *)local_88 = &local_98;
        *(ptr_u *)&local_88[8] = (void *)sub_140575850;
        *(ptr_u *)&local_88[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_88[24] = (void *)sub_140004380;
        sub_1400548c0(v12, local_8c, local_88, local_68);
        v2 = v2 + 1;
    } while (v2 != 7);
    sub_140575860(&g_1498e3e98);
    sub_140c69130(&local_a0);
    sub_140c69130(&local_a0);
    return;
}
