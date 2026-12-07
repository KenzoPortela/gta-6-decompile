#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458496d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/camera/camera_140bc0170.h"

void sub_1458496d0(uint32_t a1, struct s_145849700_1 *a2, void *a3, uint32_t a4, uint64_t a5)
{
    struct s_1458496d0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1458496d0_32 *)sub_145849700(a1, a2, a4, a5);
    if (v1 != NULL) {
        v2 = v1->f0x18_32;
    } else {
        v2 = 0xffffffff;
    }
    *(uint32_u *)a3 = v2;
    return;
}

void *sub_145849700(uint32_t a1, struct s_145849700_1 *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v2;

    if (a1 == 0) {
        a2 = NULL;
        return (void *)a2;
    }
    v1 = sub_140bc0170(a3);
    v2 = (uint64_t)a1 << 5;
    do {
        if (sub_140bc0170(a2->f0x0_32) == v1 && a2->f0x8_64 == a4) {
            return (void *)a2;
        }
        a2 = (void *)a2 + 32;
        v2 = v2 - 32;
    } while (v2 != 0);
    a2 = NULL;
    return (void *)a2;
}
