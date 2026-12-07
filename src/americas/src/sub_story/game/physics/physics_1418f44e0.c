#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1418f44e0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

void sub_1418f44e0(void *a1, void *a2, uint64_t a3, uint32_t a4)
{
    struct s_1418f44e0_32 *v1;

    v1 = (struct s_1418f44e0_32 *)sub_1418f4500(a1, a2, a3);
    if (v1 != NULL) {
        v1->f0xc_32 = a4;
    }
    return;
}

void *sub_1418f4500(void *a1, void *a2, uint32_t a3)
{
    void *v1;
    struct s_1418f4500_32 *v2;
    uint32_t v3;

    v1 = a2 + ((uint64_t)(a3 >> 16) << 3);
    v2 = *(ptr_u *)(a1 + ((uint64_t)*(uint16_u *)(v1 + 4) << 3));
    v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2);
    if (__builtin_expect(!!(v3 == 5), 1)) {
        return (void *)(((uint32_t)*(uint16_u *)(v1 + 2) << 4) + v2->f0x20_64);
    }
    if (v3 > 10) {
        return NULL;
    }
    switch ((uint64_t)v3) {
    case 0: case 1: case 2: case 3: case 4: case 6: case 7: case 8:
        break;
    case 5:
        return NULL;
    case 9: case 10:
        return (void *)v2 + 88;
    default:
        __unreachable();
    }
    return (void *)(((uint32_t)*(uint16_u *)(v1 + 2) << 4) + v2->f0x20_64);
}
