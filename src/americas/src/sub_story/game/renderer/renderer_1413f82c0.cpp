#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f82c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_14008e740.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/network/network_140283c10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f8450.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t class_1463cbb20::vf4()
{
    return sub_1413f82d0(this);
}

uint64_t sub_1413f82d0(struct class_1463cbb20 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1413f82d0_32 *v3;
    void *v6;

    a1->f0x137_8 = 0;
    v1 = a1->f0x18_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
        v5 = v3->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                return sub_1413f8340(((struct s_140052c00_37 *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32)));
            }
        }
    }
    return v2;
}

uint64_t sub_1413f8340(struct s_1413f8340_0 *a1)
{
    struct s_1413f8340_32 *v1;
    void *v2, *v3;
    uint32_t v4, v7, v8, v9, v10;
    uint64_t v5;
    struct s_1413f8340_35 *v6;
    struct s_1413f8340_34 *v11;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147f0a4a0)));
    if (((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1) {
        sub_1413f8450(((struct s_1400016d0_33 *)(a1)), 0);
    }
    v1 = ((struct s_140283cf0_32 *)(*(ptr_u *)&g_147f0a490));
    if (v1->f0x5164_32 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f0a4a0)))));
    }
    v2 = ((char *)((void *)v1)) + 0x5168;
    do {
        v3 = *(ptr_u *)v2;
        if (v3 == NULL) goto continue_b6;
        v4 = *(uint32_u *)(VCALL(v3, 22)(v3)   + 64);
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_b6;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) goto continue_b6;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        v8 = (v7 >> 17) & 0x3ff;
        if (v8 != v4 >> 22) goto continue_b6;
        v9 = v6->f0x30_32;
        v10 = v7 & v9;
        if (v10 == v9 && (uint32_t)v5 * v6->f0x8_32 + v6->f0x0_64 == (uint64_t)a1) {
            VCALL(v3, 23)(v3, 0, v10, v8);
        }
    continue_b6:
        v11 = ((struct s_140283cf0_32 *)(*(ptr_u *)&g_147f0a490));
        v2 = ((char *)(v2)) + 8;
    } while ((uint64_t)v2 != (uint64_t)v11 + ((uint64_t)v11->f0x5164_32 << 3) + 0x5168);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f0a4a0)))));
}
