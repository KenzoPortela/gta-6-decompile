#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144791b20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144791b20(struct s_144791b20_0 *a1, uint32_t a2)
{
    void *v1, *v5, *v6, *v7, *v14;
    uint32_t v2, v3, v8, v10, v11, v12;
    uint64_t v4, v9, v13;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = a2 > 32 ? a2 : 32;
    if (a2 < 129) {
        v4 = v3 << 2;
        v5 = (void *)a1 + 16;
    } else {
        v4 = (uint64_t)v3 << 2;
        v5 = (void *)sub_144d9c140(4, v4);
    }
    a1->f0x8_64 = (uint64_t)v5;
    a1->f0x0_32 = v3;
    memset(v5, 0, v4);
    if (v2 == 0) {
        if (__builtin_expect(!!(((v1 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v1)) == 0), 1)) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v6 = v1 + ((uint64_t)v2 << 2);
    v7 = v1;
    do {
        v8 = *(uint32_u *)v7;
        if (v8 == 0) goto continue_b10;
        v9 = a1->f0x8_64;
        v10 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
        v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
        v12 = a1->f0x0_32 - 1;
        v13 = ((v11 >> 16) ^ v11) & v12;
        v14 = (void *)(v9 + 4);
        while (*(uint32_u *)(v9 + (v13 << 2)) != 0) {
            v13 = (uint32_t)(((uint64_t)v14 + (v13 << 2) - v9) >> 2) & v12;
        }
        *(uint32_u *)(v9 + (v13 << 2)) = v8;
        *(uint32_u *)v7 = 0;
    continue_b10:
        v7 = v7 + 4;
    } while (v7 != v6);
    if (((v1 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v1)) == 0) {
        sub_144d9c130(v1); return;
    }
    return;
}
