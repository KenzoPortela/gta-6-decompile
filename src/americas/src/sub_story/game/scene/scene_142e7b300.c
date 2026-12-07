#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e7b300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/vfx/vfx_141c54ca0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

uint64_t sub_142e7b300(struct s_142e7b300_0 *a1)
{
    uint32_t v1, v4, v5;
    struct s_142e7b300_33 *v2;
    struct s_142e7b300_32 *v3;
    void *v6;
    struct s_142e7b300_35 *v7;

    v1 = a1->f0x0_32;
    v2 = (struct s_142e7b300_33 *)((uint64_t)v1 & 0x1ffff);
    if ((uint64_t)v2 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return (uint64_t)v2;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return (uint64_t)v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_142e7b300_33 *)sub_1450f21c0(*(uint32_u *)(v6 + (uint32_t)(uint64_t)v2 * v3->f0x8_32 + 156));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    if (a1->f0x4_8 == 1) {
        return sub_141c54ca0(v2, 0.0);
    }
    v7 = *(ptr_u *)(a1->f0x8_64 + 32);
    if (v7 != NULL) {
        v7->f0x26e_8 = v7->f0x26e_8 | 0x20;
    }
    v2 = (struct s_142e7b300_33 *)v2->f0x28_64;
    if (v2 != NULL) {
        v2 = *(ptr_u *)((void *)v2 + 32);
        if (v2 != NULL) {
            *(uint8_t *)((void *)v2 + 622) = *(uint8_t *)((void *)v2 + 622) | 0x20;
        }
    }
    return (uint64_t)v2;
}
