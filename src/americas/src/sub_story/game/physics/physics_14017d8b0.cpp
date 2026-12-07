#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14017d8b0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/physics/physics_140066ad0.h"
#include "americas/src/sub_story/game/audio/audio_140094f60.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_14010e720.h"
#include "americas/src/sub_story/game/physics/physics_140112f90.h"
#include "americas/src/sub_story/game/physics/physics_14017d740.h"
#include "americas/src/sub_story/game/physics/physics_140299f30.h"
#include "americas/src/sub_story/game/physics/physics_1402a9b90.h"
#include "americas/src/sub_story/game/physics/physics_14052bfa0.h"
#include "americas/src/sub_story/game/physics/physics_1413b9500.h"
#include "americas/src/sub_story/game/physics/physics_1447c2910.h"
#include "americas/src/sub_story/game/physics/physics_1447c29a0.h"
#include "americas/src/sub_story/game/physics/physics_1447c2a60.h"
#include "americas/src/sub_story/game/physics/physics_1447c2b20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/physics/physics_1450e6cc0.h"
#include "americas/src/sub_story/game/physics/physics_145e71520.h"

void *sub_14017d8b0(uint32_t a1)
{
    struct class_146209118 *v1;
    void *v2, *v3, *v4;
    uint128_t local_18;

    if (a1 > 14) {
        return NULL;
    }
    switch ((uint64_t)a1) {
    case 0:
        v1 = (struct class_146209118 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 16);
        if (v1 == NULL) {
            return NULL;
        }
        ((struct class_14667b950 *)((struct class_14667b950 *)v1))->ctor(1.0f);
        break;
    case 1:
        v1 = (struct class_146209118 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 16);
        if (v1 == NULL) {
            return NULL;
        }
        ((struct class_14667b290 *)((struct class_14667b290 *)v1))->ctor();
        break;
    case 2:
        v1 = (struct class_146209118 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 16);
        if (v1 == NULL) {
            return NULL;
        }
        ((struct class_14667bba0 *)((struct class_14667bba0 *)v1))->ctor();
        break;
    case 3:
        v1 = (struct class_146209118 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 16);
        if (v1 == NULL) {
            return NULL;
        }
        local_18 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        ((struct class_14667b090 *)((struct class_14667b090 *)v1))->ctor(&local_18);
        break;
    case 4:
        v1 = (struct class_146209118 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(304, 16);
        if (v1 == NULL) {
            return NULL;
        }
        ((struct class_14667b510 *)((struct class_14667b510 *)v1))->ctor();
        break;
    case 5:
        v1 = (struct class_146209118 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(336, 16);
        if (v1 == NULL) {
            return NULL;
        }
        ((struct class_14667b160 *)((struct class_14667b160 *)v1))->ctor_2();
        break;
    case 6:
        v1 = (struct class_146209118 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 16);
        if (v1 == NULL) {
            return NULL;
        }
        ((struct class_14667b360 *)((struct class_14667b360 *)v1))->ctor();
        break;
    case 7: case 10: case 12:
        return NULL;
    case 8:
        v1 = (struct class_146209118 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 16);
        if (v1 == NULL) {
            return NULL;
        }
        ((struct class_14667b440 *)((struct class_14667b440 *)v1))->ctor_2();
        break;
    case 9:
        v1 = (struct class_146209118 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 16);
        if (v1 == NULL) {
            return NULL;
        }
        ((struct class_146209118 *)(v1))->ctor_14();
        v1->vt = ((struct class_146209118_vtbl *)((void *)&g_14667af70));
        *(uint32_u *)(((char *)((void *)v1)) + 16) = 511;
        *(uint64_u *)(((char *)((void *)v1)) + 20) = 0;
        *(v256_u *)(((char *)((void *)v1)) + 48) = v256(0, 0, 0, 0);
        v2 = ((char *)((void *)v1)) + 64;
        *(v256_u *)v2 = v256(0, 0, 0, 0);
        v3 = ((char *)((void *)v1)) + 96;
        *(uint64_u *)v3 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v3)) + 8) = 0x3f8000003f800000;
        v4 = ((char *)((void *)v1)) + 32;
        *(uint64_u *)v4 = 0;
        *(uint64_u *)(((char *)(v4)) + 8) = 0x3d23d70a00000000;
        *(uint32_u *)(((char *)((void *)v1)) + 60) = 1;
        v1->vt = ((struct class_146209118_vtbl *)((void *)&g_14667c1b0));
        *(uint8_t *)(((char *)((void *)v1)) + 16) = 9;
        *(uint64_u *)(((char *)((void *)v1)) + 48) = 0xbf800000bf800000;
        *(uint32_u *)(((char *)((void *)v1)) + 56) = 0xbf800000;
        *(uint64_u *)v4 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v4)) + 8) = 0x3d23d70a3f800000;
        *(uint32_u *)(((char *)((void *)v1)) + 20) = rcpss(rsqrtss(0x40000000));
        sub_1450e6ed0(1.0f, 2.0f, v3);
        *(uint32_u *)(((char *)((void *)v1)) + 108) = 0x40c90fdb;
        VCALL(v1, 12)(v1, 0, 0xffffffff);
        *(uint128_t *)v2 = v_shuffle32x4(0, *(uint128_u *)v2, 0, 1, 2, 7);
        *(uint128_t *)(((char *)((void *)v1)) + 112) = 0;
        return (void *)v1;
    case 11:
        v1 = (struct class_146209118 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 16);
        if (v1 == NULL) {
            return NULL;
        }
        ((struct class_14667b6b0 *)((struct class_14667b6b0 *)v1))->ctor();
        break;
    case 13:
        v1 = (struct class_146209118 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(256, 16);
        if (v1 == NULL) {
            return NULL;
        }
        ((struct class_14667baa0 *)((struct class_14667baa0 *)v1))->ctor();
        break;
    case 14:
        v1 = (struct class_146209118 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 16);
        if (v1 == NULL) {
            return NULL;
        }
        sub_1413b9500(((struct class_14667bc70 *)(v1)));
        break;
    default:
        __unreachable();
    }
    return (void *)v1;
}
