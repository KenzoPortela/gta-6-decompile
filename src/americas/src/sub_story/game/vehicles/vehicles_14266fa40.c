#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14266fa40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_14264cb00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14266d3d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_14266fa40(uint32_t a1)
{
    uint16_t v1, v17;
    void *v2, *v4, *v6, *v8, *v10, *v13, *v14, *v18, *v21, *v22;
    bool v3;
    uint64_t v5, v7, v11, v12, v16, v19;
    uint32_t v9;
    struct s_1450caf90_0 *v15;
    struct s_1450cb0e0_0 *v20;

    v1 = *(uint16_u *)&g_14aaf3f70;
    v2 = *(ptr_u *)&g_14aaf3f68;
    v3 = v1 == 0;
    if (!v3) {
        v4 = v2;
        v5 = v1;
        do {
            if (*(uint32_u *)v4 == a1) {
                v6 = v4 + 4;
                *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
                return;
            }
            v4 = v4 + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    if (v1 != *(uint16_u *)&g_14aaf3f78) {
        v7 = v1;
        v8 = v2;
    } else {
        v9 = (uint64_t)v1 + 16;
        v8 = (void *)sub_144d9c140(8, v9 << 4);
        if (!v3) {
            v10 = v8 + 8;
            v11 = (uint32_t)v1 << 4;
            v12 = 0;
            do {
                if ((uint64_t)v8 + v12 == 0) goto continue_b10;
                v13 = v2 + v12;
                v14 = v10 + v12;
                *(uint64_u *)(v14 - 8) = *(uint64_u *)v13;
                v15 = *(ptr_u *)(v13 + 8);
                *(ptr_u *)v14 = v15;
                if (v15 != NULL) {
                    sub_1450caf90(v15, v14);
                }
            continue_b10:
                v12 = v12 + 16;
            } while (v11 != v12);
        }
        v16 = ((uint32_t)v1 << 4) + (uint64_t)v8;
        if (v8 != NULL) {
            *(uint32_u *)v16 = 0;
            *(uint64_u *)(v16 + 8) = 0;
        }
        *(uint32_u *)(v16 + 16) = 0;
        *(uint64_u *)(v16 + 24) = 0;
        *(uint32_u *)(v16 + 32) = 0;
        *(uint64_u *)(v16 + 40) = 0;
        *(uint32_u *)(v16 + 48) = 0;
        *(uint64_u *)(v16 + 56) = 0;
        *(uint32_u *)(v16 + 64) = 0;
        *(uint64_u *)(v16 + 72) = 0;
        *(uint32_u *)(v16 + 80) = 0;
        *(uint64_u *)(v16 + 88) = 0;
        *(uint32_u *)(v16 + 96) = 0;
        *(uint64_u *)(v16 + 104) = 0;
        *(uint32_u *)(v16 + 112) = 0;
        *(uint64_u *)(v16 + 120) = 0;
        *(uint32_u *)(v16 + 128) = 0;
        *(uint64_u *)(v16 + 136) = 0;
        *(uint32_u *)(v16 + 144) = 0;
        *(uint64_u *)(v16 + 152) = 0;
        *(uint32_u *)(v16 + 160) = 0;
        *(uint64_u *)(v16 + 168) = 0;
        *(uint32_u *)(v16 + 176) = 0;
        *(uint64_u *)(v16 + 184) = 0;
        *(uint32_u *)(v16 + 192) = 0;
        *(uint64_u *)(v16 + 200) = 0;
        *(uint32_u *)(v16 + 208) = 0;
        *(uint64_u *)(v16 + 216) = 0;
        *(uint32_u *)(v16 + 224) = 0;
        *(uint64_u *)(v16 + 232) = 0;
        *(uint32_u *)(v16 + 240) = 0;
        *(uint64_u *)(v16 + 248) = 0;
        v17 = *(uint16_u *)&g_14aaf3f78;
        if (v17 != 0) {
            v18 = v2 + 8;
            v19 = (uint32_t)v17 << 4;
            do {
                v20 = *(ptr_u *)v18;
                if (v20 != NULL) {
                    sub_1450cb0e0(v20, v18);
                }
                *(uint64_u *)v18 = 0;
                v18 = v18 + 16;
                v19 = v19 - 16;
            } while (v19 != 0);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        v7 = *(uint16_u *)&g_14aaf3f70;
        *(uint16_u *)&g_14aaf3f78 = v9;
        *(ptr_u *)&g_14aaf3f68 = v8;
    }
    *(uint16_u *)&g_14aaf3f70 = v7 + 1;
    v21 = v8 + ((uint32_t)(uint16_t)v7 << 4);
    v22 = v21 + 8;
    *(uint32_u *)v21 = a1;
    *(uint32_u *)(v21 + 4) = 1;
    sub_140872980(v22, sub_14266e880(a1)); return;
}
