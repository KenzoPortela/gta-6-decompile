#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140550890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/network/network_140550800.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"

uint64_t sub_140550890(struct s_140550890_0 *a1, struct s_140550890_1 *a2)
{
    struct s_140550890_33 *v1;
    uint64_t v2, v5, v7, v14;
    uint32_t v3, v9, v11, v12;
    void *v4, *v6, *v13;
    struct s_140550890_34 *v8;
    struct s_140550890_35 *v10;

    v1 = (struct s_140550890_33 *)sub_144fbf8e0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        v2 = a2->f0x60_64;
        if (v2 == 0) {
            return v2;
        }
        return ((fn_t)v2)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    v3 = v1->f0x1c_32;
    if (v3 == 0) {
        v2 = a2->f0x60_64;
        if (v2 == 0) {
            return v2;
        }
        return ((fn_t)v2)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    v4 = (void *)v1->f0x20_64;
    v5 = (uint64_t)v3 << 3;
    v6 = (void *)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    v7 = 0;
    do {
        v8 = *(ptr_u *)(v4 + v7);
        if ((v8->f0xfc_8 & 2) == 0) goto continue_b9;
        v9 = v8->f0xc0_32;
        if (v9 == 0x1ffff) goto continue_b9;
        v10 = *(ptr_u *)&g_14abbe2e8;
        v11 = v9 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) != 0) goto continue_b9;
        if ((v12 & 0x7fe0000) != (v9 & 0xfffe0000)) goto continue_b9;
        v13 = (void *)v10->f0x0_64;
        if (v13 == NULL) goto continue_b9;
        v14 = sub_140550800(a1, v13 + v11 * v10->f0x8_32);
        if (v14 != 0) {
            ((fn_t)a2->f0x50_64)(v6, v8, v14);
        }
    continue_b9:
        v7 = v7 + 8;
    } while (v5 != v7);
    v2 = a2->f0x60_64;
    if (v2 == 0) {
        return v2;
    }
    return ((fn_t)v2)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
}
