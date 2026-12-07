#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145077900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400f2970.h"
#include "americas/src/sub_story/game/physics/physics_1400f2a60.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/audio/audio_144f212e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/physics/physics_145077ac0.h"
#include "americas/src/sub_story/game/peds/peds_1450b0d70.h"
#include "americas/src/sub_story/game/frontend/frontend_145f313b0.h"

void *sub_145077900(struct s_145077900_0 *a1, struct s_145077900_1 *a2)
{
    struct s_1401b9610_0 *v1;
    void *v2, *v8, *v11, *v12;
    uint32_t v3, v6, v7;
    uint64_t v4, v5, v9, v10, v13, v14, v16;
    struct s_1400f2a60_0 *v15;

    v1 = (struct s_1401b9610_0 *)sub_145077ac0(a1->f0x4_32, a1->f0x8_64, a2);
    if (v1 != NULL) {
        return (void *)v1;
    }
    if ((uint8_t)sub_144f217a0(a2->f0x8_64, 0) == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)(a2->f0x8_64 + 24);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 13))(v2)   != 0) {
        return NULL;
    }
    if ((uint8_t)sub_1450b1e00(a2) == 0) {
        return NULL;
    }
    v1 = (struct s_1401b9610_0 *)sub_144e96700(&g_149fee680);
    if (v1 == NULL) {
        v1 = (struct s_1401b9610_0 *)sub_144fac3c0(sub_144fc99c0(0, 0), 272, 16);
        if (v1 != NULL) {
            sub_1401b9610(v1, a2);
        }
    } else {
        sub_1401b9610(v1, a2);
    }
    v3 = a1->f0x4_32;
    if (v3 != a1->f0x0_32) {
        v4 = v3;
        v5 = a1->f0x8_64;
    } else {
        v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v5 = sub_144d9c140(8, (uint64_t)v6 << 3);
        v7 = a1->f0x4_32;
        v8 = (void *)a1->f0x8_64;
        if (v7 != 0) {
            v9 = (uint64_t)v7 << 3;
            v10 = 0;
            do {
                v11 = (void *)(v5 + v10);
                if (v11 != NULL) {
                    v12 = v8 + v10;
                    v13 = *(uint64_u *)v12;
                    *(uint64_u *)v12 = 0;
                    *(uint64_u *)v11 = v13;
                }
                v10 = v10 + 8;
            } while (v9 != v10);
            v14 = 0;
            do {
                v15 = *(ptr_u *)(v8 + v14);
                if (v15 != NULL) {
                    sub_1400f2a60(v15);
                    sub_145f313b0(v15);
                }
                v14 = v14 + 8;
            } while (v9 != v14);
            v8 = (void *)a1->f0x8_64;
        }
        if (v8 != NULL) {
            sub_144d9c130(v8);
        }
        a1->f0x8_64 = v5;
        a1->f0x0_32 = v6;
        v4 = a1->f0x4_32;
    }
    v16 = (uint32_t)v4;
    a1->f0x4_32 = v4 + 1;
    if (v5 == 0) {
        return *(ptr_u *)(v5 + (v16 << 3));
    }
    *(ptr_u *)(v5 + (v16 << 3)) = v1;
    return (void *)v1;
}
