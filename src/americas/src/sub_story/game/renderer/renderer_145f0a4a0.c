#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145f0a4a0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_1450787d0.h"
#include "americas/src/sub_story/game/network/network_1452c9270.h"

void sub_145f0a4a0(struct s_145f0a4a0_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_1401b6aa0_0 *v1, *v4, *v6, *v7, *v9;
    uint64_t v2, v5, v8;
    uint32_t v3;

    if (a2 < 6) {
        v1 = (void *)a1 + 16;
    } else {
        v2 = a2;
        v1 = (struct s_1401b6aa0_0 *)sub_144d9c140(8, (v2 << 4) + (v2 << 6));
    }
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (struct s_1401b6aa0_0 *)a1->f0x8_64;
        v5 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 6);
        v6 = v1;
        v7 = v4;
        v8 = v5;
        do {
            if (v6 != NULL) {
                sub_1401b6aa0(v6, v7);
            }
            v6 = (void *)v6 + 80;
            v7 = (void *)v7 + 80;
            v8 = v8 - 80;
        } while (v8 != 0);
        do {
            sub_1452c9270(v4);
            v4 = (void *)v4 + 80;
            v5 = v5 - 80;
        } while (v5 != 0);
    }
    v9 = (struct s_1401b6aa0_0 *)a1->f0x8_64;
    if (((v9 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v9)) == 0) {
        sub_144d9c130(v9);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
