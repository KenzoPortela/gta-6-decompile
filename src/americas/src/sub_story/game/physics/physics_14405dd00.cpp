#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14405dd00.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ec9c0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d86b50.h"
#include "americas/src/sub_story/game/physics/physics_144e69830.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff0870.h"

struct s_14405dd00_0 *sub_14405dd00(struct s_14405dd00_0 *a1, struct s_14405dd00_1 *a2, void *a3)
{
    uint32_t v1;
    struct class_14659e800 *v2;

    v1 = (uint32_t)sub_144ed9290(*(uint8_t *)(a2->f0x8_64 + 29));
    a1->f0x0_32 = v1;
    if (v1 > 3) {
        return a1;
    }
    switch ((uint64_t)v1) {
    case 0:
        ((struct s_144ec6720_16 * (*)(FD_ANYARGS))sub_144ec6720)(144);
        a1->f0x8_64 = sub_141d86b50(a2, ((uint64_t)(a3)));
        sub_144ec6670();
        return a1;
    case 1:
        v2 = ((struct class_14659e800 *)(((char *)((void *)a1)) + 16));
        ((struct class_14659e800 *)(v2))->ctor(((struct class_14659e730 *)(a2->f0x10_64)), ((struct class_1465a13c0 *)(a2->f0x18_64)), a3);
        break;
    case 2:
        v2 = ((struct class_14659e800 *)(((char *)((void *)a1)) + 16));
        ((struct class_14659e8a0 *)((struct class_14659e8a0 *)v2))->ctor(((struct class_14659e730 *)(a2->f0x10_64)), ((struct class_14659e700 *)(a2->f0x18_64)), a3);
        break;
    case 3:
        v2 = ((struct class_14659e800 *)(((char *)((void *)a1)) + 16));
        ((struct class_14659e940 *)((struct class_14659e940 *)v2))->ctor(((struct class_14659e730 *)(a2->f0x10_64)), ((struct class_14659e700 *)(a2->f0x18_64)), a3);
        break;
    default:
        __unreachable();
    }
    a1->f0x8_64 = (uint64_t)v2;
    return a1;
}
