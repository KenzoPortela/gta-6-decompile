#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448b5be0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"

uint64_t sub_1448b5be0(void *a1, int32_t a2, struct s_1448b5be0_2 *a3)
{
    uint64_t v1;
    struct s_1448b5be0_32 *v2;
    uint32_t v3, v4;

    v1 = (uint64_t)a1 + (int64_t)a2 * 24 + 72;
    v2 = *(ptr_u *)v1;
    if ((void *)v2 == a3) {
        return (uint64_t)a1;
    }
    if (a3 != NULL) {
        v3 = atomic_add32((uint64_t)&a3->f0x8_32, 1);
        v2 = *(ptr_u *)v1;
    }
    if (v2 != NULL) {
        v4 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v4 == 1) {
            a1 = (void *)VCALL(v2, 0)(v2, 1);
        }
    }
    *(ptr_u *)v1 = a3;
    return (uint64_t)a1;
}
