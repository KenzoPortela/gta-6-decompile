#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a68c20.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/scene/scene_1400fe9c0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/system/system_140d29520.h"
#include "americas/src/sub_story/game/task/ai_140e50f00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ab530.h"
#include "americas/src/sub_story/game/scene/scene_142139ee0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145155d60.h"
#include "americas/src/sub_story/game/task/ai_145224170.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b43a0.h"

void sub_144a68c20(struct s_144a68c20_0 *a1)
{
    uint32_t v1, v3, v6, v10, v14, v21, v22, v23, v25, v27, v30;
    struct s_144a68c20_32 *v2, *v13;
    uint64_t v4, v5, v7, v11, v12, v15, v16, v19, v24, v26, v28;
    void *v8, *v9, *v17, *v18;
    struct s_144a68c20_33 *v20;
    bool v29;
    uint32_t local_44;

    if (a1->f0xb48_16 != 0xffff && a1->f0xb4a_16 != 0xffff) {
        sub_14094fe60((void *)a1 + 2888);
    }
    sub_140e51240((void *)a1 + 2704);
    sub_145155d60((void *)a1 + 2760);
    a1->f0xca4_16 = 0xffff;
    if (a1->f0xc20_64 != 0) {
        sub_1452b6580(&local_44, a1);
        v1 = local_44;
        v2 = (struct s_144a68c20_32 *)a1->f0xc20_64;
        v3 = v2->f0x4_32;
        if (v3 != 0) {
            v4 = (uint64_t)v3 * 224;
            v5 = 0;
            do {
                sub_1417ab530(*(uint32_u *)((void *)v2 + v5 + 180), v1);
                v5 = v5 + 224;
            } while (v4 != v5);
            v2 = (struct s_144a68c20_32 *)a1->f0xc20_64;
        }
        v6 = v2->f0x554_32;
        if (v6 != 0) {
            v7 = (uint64_t)v2 + (uint64_t)v6 * 1600 + 1376;
            v8 = (void *)v2 + 1376;
            v9 = (void *)v2 + 1748;
            do {
                sub_1417ab530(*(uint32_u *)(v8 + 164), v1);
                v10 = *(uint32_u *)(v8 + 196);
                if (v10 == 0) goto continue_b13;
                v11 = (uint64_t)v10 * 224;
                v12 = 0;
                do {
                    sub_1417ab530(*(uint32_u *)(v9 + v12), v1);
                    v12 = v12 + 224;
                } while (v11 != v12);
            continue_b13:
                v8 = v8 + 1600;
                v9 = v9 + 1600;
            } while ((uint64_t)v8 != v7);
            v2 = (struct s_144a68c20_32 *)a1->f0xc20_64;
        }
        sub_141722930(v2);
        v13 = (struct s_144a68c20_32 *)a1->f0xc20_64;
        if (v13 != NULL) {
            sub_142139ee0((void *)v13 + 1360);
            v14 = v13->f0x4_32;
            if (v14 != 0) {
                v15 = (uint64_t)v14 * 224;
                v16 = 0;
                for (;;) {
                    v17 = (void *)v13 + v16;
                    *(uint32_u *)(v17 + 124) = 0;
                    v18 = v17 + 128;
                    v19 = *(uint64_u *)v18;
                    if (v19 != 0) {
                        sub_144d9c130(v19);
                    }
                    *(uint32_u *)(v17 + 120) = 0;
                    *(uint64_u *)v18 = 0;
                    sub_145224170(*(uint64_u *)(v17 + 104));
                    v16 = v16 + 224;
                    if (v15 == v16) break;
                }
            }
            v13->f0x0_64 = 6;
            v20 = *(ptr_u *)&g_14a04ec08;
            v21 = ((uint64_t)v13 - v20->f0x0_64) / v20->f0x8_32;
            v22 = (*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) & 0xfffe0000) | v21;
            v23 = v22 < 0xfffe0000 ? v22 + 0x20000 : (v21 & 0x1ffff) | 0x20000;
            v24 = v20->f0x20_64;
            v25 = atomic_add32((uint64_t)&v20->f0x10_32, 0xffffffff);
            v26 = v23 & 0x1ffff;
            v27 = v23 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v20->f0x28_64 + (v26 << 2)) = ((uint32_t)v24 & 0x1ffff) | v27;
                v28 = atomic_cas64((uint64_t)&v20->f0x20_64, v24, ((v24 & 0xffffffff00000000) | v26) + 0x100000000);
                v29 = v24 == v28;
                if (v24 != v28) {
                    v24 = v29 ? v24 : v28;
                } else {
                    break;
                }
            }
            if (v20->f0x18_64 != 0) {
                sub_140189080(v20, v13);
            }
        }
        a1->f0xc20_64 = 0;
    }
    a1->f0xc80_32 = 0;
    *(uint64_u *)((void *)a1 + 3088) = 0x403000003fa00000;
    *(uint64_u *)((void *)a1 + 3096) = 0x3fa000003f800000;
    a1->f0xc88_32 = 0x40300000;
    a1->f0xc6c_64 = 0;
    v30 = atomic_and32((uint64_t)&a1->f0xca0_32, 0xfffffffe);
    return;
}
