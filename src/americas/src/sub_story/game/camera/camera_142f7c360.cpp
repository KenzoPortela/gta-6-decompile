#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f7c360.h"
#include "americas/src/sub_story/game/physics/physics_140062b90.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/audio/audio_1406333a0.h"
#include "americas/src/sub_story/game/camera/camera_142f7c140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_142f7c360(struct s_142f7c360_0 *a1, void *a2)
{
    uint32_t v1, v2, v5, v10, v12, v18, v19;
    int32_t v3;
    uint64_t v4, v6, v13, v14, v21;
    void *v7, *v11, *v17;
    struct s_142f7c360_32 *v8, *v9;
    struct s_142f7c360_33 *v15, *v16;
    struct s_142f7c360_34 *v20;
    uint64_t local_48;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v3;
        a1->f0x0_64 = sub_144f97130(v3 > -1 ? (uint64_t)(uint32_t)v3 << 3 : 0xffffffffffffffff);
        if (v3 != 0) {
            v4 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v4 << 3)) = 0;
                v4 = v4 + 1;
            } while ((uint32_t)v3 != v4);
        }
        a1->f0x17_8 = 1;
        v2 = v3;
    }
    v5 = *(uint32_u *)a2;
    v6 = v5 % v2;
    v7 = (void *)a1->f0x0_64;
    v8 = ((struct s_142f7c360_32 *)(*(ptr_u *)(((char *)(v7)) + (v6 << 3))));
    v9 = v8;
    while (v9 != NULL) {
        if (v5 == v9->f0x0_32) {
            return ((char *)((void *)v9)) + 8;
        }
        v9 = (struct s_142f7c360_32 *)v9->f0x70_64;
    }
    v10 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v10;
    if (v10 != v2 || a1->f0x17_8 == 0) {
        v11 = v7;
    } else {
        local_48 = (uint64_t)a2;
        v12 = (uint32_t)sub_1400f6200(v2);
        v13 = (uint64_t)v12 << 3;
        v11 = (void *)sub_144f97130((int32_t)v12 > -1 ? v13 : 0xffffffffffffffff);
        memset(v11, 0, v13);
        v14 = 0;
        do {
            v15 = ((struct s_142f7c360_33 *)(*(ptr_u *)(((char *)(v7)) + (v14 << 3))));
            while (v15 != NULL) {
                v16 = (struct s_142f7c360_33 *)v15->f0x70_64;
                v17 = ((char *)(v11)) + ((uint64_t)(v15->f0x0_32 % v12) << 3);
                v15->f0x70_64 = *(uint64_u *)v17;
                *(ptr_u *)v17 = v15;
                v15 = v16;
            }
            v14 = v14 + 1;
        } while (v14 != v2);
        a1->f0x8_32 = v12;
        if (v7 == NULL) {
            v18 = v5;
            v19 = v12;
        } else {
            sub_144d9c130(((uint64_t)(v7)));
            v18 = *(uint32_u *)a2;
            v19 = a1->f0x8_32;
        }
        a1->f0x0_64 = (uint64_t)v11;
        v6 = v18 % v19;
        v8 = ((struct s_142f7c360_32 *)(*(ptr_u *)(((char *)(v11)) + (v6 << 3))));
    }
    v20 = (struct s_142f7c360_34 *)sub_144f97130(120);
    if (v20 != NULL) {
        v20->f0x0_32 = *(uint32_u *)a2;
        v20->f0x8_64 = 0;
        v20->f0x10_32 = 0;
        *(uint128_u *)(((char *)((void *)v20)) + 24) = 0;
        ((struct class_1463b6720 *)((struct class_1463b6720 *)((uint64_t)v20 + 40)))->ctor();
        v20->f0x68_8 = v20->f0x68_8 & 0xf0;
        v20->f0x70_64 = (uint64_t)v8;
        v11 = (void *)a1->f0x0_64;
    }
    v21 = v6 << 3;
    *(ptr_u *)(((char *)(v11)) + v21) = v20;
    return (void *)(*(uint64_u *)(a1->f0x0_64 + v21) + 8);
}
