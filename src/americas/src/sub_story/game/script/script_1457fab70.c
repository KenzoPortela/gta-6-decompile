#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1457fab70.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1413cfe90.h"
#include "americas/src/sub_story/game/network/network_1419d5110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f2f710.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1457fab70(struct s_1457fab70_0 *a1, uint32_t a2)
{
    struct s_1457fab70_32 *v1, *v3, *v5;
    uint32_t v2;
    uint64_t v4, v7, v8, v12, v13;
    struct s_143f30130_1 *v6;
    void *v9, *v10, *v11;

    v1 = (struct s_1457fab70_32 *)sub_144d9c140(8, (uint64_t)a2 << 5);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (struct s_1457fab70_32 *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 5;
        v5 = v1;
        v6 = (void *)v3 + 8;
        v7 = v4;
        do {
            if (v5 != NULL) {
                v5->f0x0_32 = *(uint32_u *)((void *)v6 - 8);
                v5->f0x4_16 = *(uint16_u *)((void *)v6 - 4);
                sub_143f30130((void *)v5 + 8, v6);
            }
            v5 = (void *)v5 + 32;
            v6 = (void *)v6 + 32;
            v7 = v7 - 32;
        } while (v7 != 0);
        v8 = 0;
        do {
            v9 = (void *)v3 + v8;
            v10 = v9 + 12;
            if (*(uint32_u *)v10 != 0) {
                *(uint32_u *)v10 = 0;
            }
            *(uint64_u *)(v9 + 16) = 0;
            v11 = v9 + 24;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)(v9 + 8) = 0;
            *(uint64_u *)v11 = 0;
            v8 = v8 + 32;
        } while (v4 != v8);
    }
    v13 = a1->f0x8_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
