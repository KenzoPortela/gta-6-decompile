#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14067ad80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/audio/audio_140094770.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/frontend/frontend_14067afb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14067b160.h"
#include "americas/src/sub_story/game/frontend/frontend_1407ecc50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_145121f70.h"

struct class_1465460e0 *sub_14067ad80(struct s_14067ad80_0 *a1)
{
    struct s_14067ad80_32 *v1;
    uint64_t v2, v3, v4, v5;
    struct class_1465460e0 *v6;
    uint64_t local_10;

    v1 = (struct s_14067ad80_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 0)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_10;
            v1 = (struct s_14067ad80_32 *)a1->f0x0_64;
        }
    }
    v6 = (struct class_1465460e0 *)sub_14067ae10(((struct s_14067ae20_0 *)(v3 + 8)), ((struct s_14067ae20_1 *)(v1->f0x8_64)));
    *(ptr_u *)a1->f0x8_64 = v6;
    return v6;
}

uint64_t sub_14067ae10(struct s_14067ae20_0 *a1, struct s_14067ae20_1 *a2)
{
    return ((uint64_t)(sub_14067ae20(a1, a2)));
}

struct class_1465460e0 *sub_14067ae20(struct s_14067ae20_0 *a1, struct s_14067ae20_1 *a2)
{
    struct class_1465460e0 *v1;
    uint64_t v2;
    struct s_14067b160_2 *v3;
    struct s_14067ae20_32 *v4, *v6;
    uint8_t v5;

    v1 = (struct class_1465460e0 *)sub_14067af20(((struct s_14067af20_0 *)(sub_144f12500(*(uint32_u *)(a1->f0x98_64 + 156)))));
    v2 = ((uint64_t)(((char *)(sub_145121f70())) + 120));
    v3 = (struct s_14067b160_2 *)sub_14067afb0(((struct s_14067afb0_0 *)(*(uint64_u *)v2)), a2);
    if (v3 != NULL) {
        sub_14067b160(((struct s_14019a870_32 *)(sub_14067aec0(((struct s_1401514d0_33 *)(*(uint64_u *)v2))))), v1, v3);
        v4 = (struct s_14067ae20_32 *)a1->f0x98_64;
        v5 = (uint8_t)sub_14067aed0(v4->f0x9c_32);
        v6 = v5 != 0 ? v4 : NULL;
        a2->f0x0_64 = (uint64_t)v6;
        a2->f0x8_32 = v5;
        v1->f0x48_64 = (uint64_t)v6;
        v1->f0x50_32 = v5;
    }
    return v1;
}

void *sub_14067aec0(struct s_14067aec0_0 *a1)
{
    if (a1 == NULL) {
        return NULL;
    }
    return (void *)a1->f0xe8_64;
}

int8_t sub_14067aed0(uint32_t a1)
{
    uint8_t v1;
    struct s_14067aed0_32 *v2;

    if ((a1 & 0x3e0000) != 0x60000 || *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 18) << 1)) == 0xffff) {
        v1 = 0;
    } else {
        v2 = ((struct s_140147450_32 *)(*(ptr_u *)&g_14abbeee8));
        v1 = v2->f0x120_64 != 0;
    }
    return v1;
}

struct class_1465460e0 *sub_14067af20(struct s_14067af20_0 *a1)
{
    struct class_1465460e0 *v1, *v4;
    void *v2;
    uint16_t v3, v5;

    if (__builtin_expect(!!(a1->f0x9b8_64 == 0), 0)) {
        v1 = (struct class_1465460e0 *)sub_144f97130(88);
        v2 = ((char *)((void *)v1)) + 72;
        ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)v1))->ctor();
        v1->f0x40_64 = (uint64_t)v2;
        v1->vt = ((struct class_1465460e0_vtbl *)((void *)&g_1465460e0));
        v3 = atomic_add16((uint64_t)&v1->f0x38_16, 1);
        v4 = (struct class_1465460e0 *)atomic_cas64((uint64_t)&a1->f0x9b8_64, 0, (uint64_t)v1);
        if (-(uint64_t)v4 != 0) {
            v5 = atomic_add16((uint64_t)&v1->f0x38_16, 0xffff);
            if (v5 == 1) {
                ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)v1))->dtor();
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 88);
            }
        }
    }
    return (struct class_1465460e0 *)a1->f0x9b8_64;
}
