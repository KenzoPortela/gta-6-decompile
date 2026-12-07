#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141426fe0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_141118510.h"
#include "americas/src/sub_story/game/physics/physics_1412466f0.h"
#include "americas/src/sub_story/game/physics/physics_1424e5340.h"
#include "americas/src/sub_story/game/physics/physics_1424e5350.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/physics/physics_1455184d0.h"
#include "americas/src/sub_story/game/audio/audio_1455830e0.h"

void sub_141426fe0(struct class_1463e5de0 *a1, struct s_141118620_2 *a2)
{
    struct s_141426fe0_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v9, v13, v16;
    bool v7;
    uint32_t v8, v12, v14;
    void *v10, *v11;
    struct s_141426fe0_34 *v15;
    uint8_t v17, v18, v19;

    v1 = *(ptr_u *)&g_148fe0848;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint32_t)v2;
        v4 = v3 << 2;
        v5 = (*(uint32_u *)(v1->f0x28_64 + v4) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v5);
        v7 = v2 == v6;
        if (v2 == v6) {
            v8 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v9 = v1->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v1->f0x30_32;
            v10 = (void *)v1->f0x0_64;
            if (v10 == NULL) break;
            v11 = v10 + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v11);
                v3 = __clobbered_rdx;
            }
            sub_1412466f0(v11, v3);
            *(ptr_u *)a1->f0xf8_64 = v11;
            sub_1455830e0(a1, a2, sub_1424e5340());
            v12 = a1->f0x1dc_32;
            v13 = sub_1424e5350(v12);
            if (v13 == sub_1424e5340()) {
                v14 = v12;
            } else {
                sub_1455830e0(a1, a2, v13);
                v14 = a1->f0x1dc_32;
            }
            if ((v14 | 4) == 5) {
                sub_1455830e0(a1, a2, "nXA\302\265");
            }
            v15 = (struct s_141426fe0_34 *)sub_144e91330(a1);
            v16 = a1->f0xf8_64 + 2270;
            *(uint8_t *)v16 = 0;
            if (v15 != NULL) {
                if (v15->f0x60_64 != 0) {
                    v17 = 3;
                    *(uint8_t *)v16 = v17;
                } else if (v15->f0x58_64 != 0) {
                    v18 = 2;
                    *(uint8_t *)v16 = v18;
                } else if (v15->f0x50_64 != 0) {
                    v19 = 1;
                    *(uint8_t *)v16 = v19;
                }
            }
            if (v15->f0x58_64 == 0) {
                a1->f0x104_32 = a1->f0x108_32;
            }
            v15->f0x70_32 = (uint32_t)sub_145518790(a1, 1);
            v15->f0x74_32 = (uint32_t)sub_145518790(a1, 2);
            if (v15->f0x68_64 != 0) {
                v15->f0x7c_32 = (uint32_t)sub_145518790(a1, 4);
            }
            sub_141118510(a1, a2); return;
        }
        v2 = v7 ? v2 : v6;
    }
    __trap("bp");
}
