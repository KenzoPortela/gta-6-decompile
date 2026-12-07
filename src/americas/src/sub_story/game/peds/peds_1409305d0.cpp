#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1409305d0.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/physics/physics_1403412a0.h"
#include "americas/src/sub_story/game/audio/audio_1406068d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ec9c0.h"
#include "americas/src/sub_story/game/audio/audio_140930550.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff0870.h"
#include "americas/src/sub_story/game/system/system_1454f51a0.h"

struct s_1409305d0_0 *sub_1409305d0(struct s_1409305d0_0 *a1, struct s_1409305d0_1 *a2, void *a3)
{
    uint32_t v1;
    struct class_14659e790 *v2;

    v1 = (uint32_t)sub_144ed9290(*(uint8_t *)(a2->f0x8_64 + 29));
    a1->f0x0_32 = v1;
    if (v1 > 3) {
        return a1;
    }
    switch ((uint64_t)v1) {
    case 0:
        ((struct s_144ec6720_16 * (*)(FD_ANYARGS))sub_144ec6720)(240);
        a1->f0x8_64 = sub_1410dc7e0(a2, ((uint64_t)(a3)));
        sub_144ec6670();
        return a1;
    case 1:
        v2 = ((struct class_14659e790 *)(((char *)((void *)a1)) + 16));
        ((struct class_14659e790 *)(v2))->ctor(((struct class_14659e730 *)(a2->f0x10_64)), ((struct class_1465a13c0 *)(a2->f0x18_64)), a3);
        break;
    case 2:
        v2 = ((struct class_14659e790 *)(((char *)((void *)a1)) + 16));
        ((struct class_14659e830 *)((struct class_14659e830 *)v2))->ctor(((struct class_14659e730 *)(a2->f0x10_64)), ((struct class_14659e700 *)(a2->f0x18_64)), a3);
        break;
    case 3:
        v2 = ((struct class_14659e790 *)(((char *)((void *)a1)) + 16));
        ((struct class_14659e8d0 *)((struct class_14659e8d0 *)v2))->ctor(((struct class_14659e730 *)(a2->f0x10_64)), ((struct class_14659e700 *)(a2->f0x18_64)), a3);
        break;
    default:
        __unreachable();
    }
    a1->f0x8_64 = (uint64_t)v2;
    return a1;
}
