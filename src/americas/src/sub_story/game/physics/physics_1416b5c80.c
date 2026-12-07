#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416b5c80.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/camera/camera_1400fbd40.h"
#include "americas/src/sub_story/game/network/network_140dab790.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1416b5c80(struct s_1416b5c80_0 *a1, void *a2)
{
    struct s_140dab9b0_0 *v1;

    v1 = (struct s_140dab9b0_0 *)a1->f0x690_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_140dab9b0(v1);
    }
    sub_1416b5cc0((void *)a1 + 136, ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x6bc_32 < 1)); return;
}

void sub_1416b5cc0(struct s_1416b5cc0_0 *a1, uint32_t a2)
{
    void *v1, *v5;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1 + 208;
    sub_140004b40(v1);
    v2 = a1->f0xa4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)((void *)a1 + v4 + 168);
            VCALL(v5, 9)(v5, a2);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    sub_144d9dab0(v1); return;
}
