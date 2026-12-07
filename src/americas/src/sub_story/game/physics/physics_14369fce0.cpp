#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14369fce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/network/network_1412e0f50.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_14369a320.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_1452da2d0.h"

uint64_t class_1464e6a70::vf46(void *a2)
{
    struct s_14369fce0_32 *v1;
    uint32_t v2, v4, v5, v6;
    uint64_t v3, v8, v9, v10;
    void *v7;
    struct s_14369fce0_39 *v11;
    uint8_t local_30[16];

    this->f0x980_8 = 0;
    v1 = ((struct s_14369fce0_32 *)(*(ptr_u *)&g_14a9b3e18));
    if (v1->f0x1ae4_32 == 5) {
        return (uint64_t)v1;
    }
    v2 = *(uint32_u *)(*(uint64_u *)a2 + 156);
    v3 = ((uint64_t)(sub_144f3a1d0(v2)));
    v1 = (struct s_14369fce0_32 *)sub_1450e1520(v2);
    if (((v1 == NULL) | (v3 == 0)) != 0) {
        return (uint64_t)v1;
    }
    v1 = ((struct s_14369fce0_32 *)(*(ptr_u *)(((char *)((void *)v1)) + 136)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v4 = *(uint32_u *)(((char *)((void *)v1)) + 24);
    if (v4 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v1 = ((struct s_14369fce0_32 *)(*(ptr_u *)&g_14abbe2e8));
    v5 = v4 & 0x1ffff;
    v6 = *(uint32_u *)(*(uint64_u *)(((char *)((void *)v1)) + 40) + ((uint64_t)v5 << 2));
    if ((~v6 & *(uint32_u *)(((char *)((void *)v1)) + 48)) != 0) {
        return (uint64_t)v1;
    }
    if ((v6 & 0x7fe0000) != (v4 & 0xfffe0000)) {
        return (uint64_t)v1;
    }
    v7 = *(ptr_u *)v1;
    if (v7 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14369fce0_32 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v7)) + v5 * *(uint32_u *)(((char *)((void *)v1)) + 8) + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v8 = ((uint64_t)(sub_1450ab140(((struct s_1400b3550_1 *)(v1)), 0xffffffff, 0)));
    if (v8 == 0) {
        return v8;
    }
    v9 = sub_1450aa9b0(((struct s_1400b3550_1 *)(v1)));
    if ((uint8_t)v9 != 0) {
        return v9;
    }
    v10 = sub_1412e22d0(((void *)(*(uint64_u *)(((char *)((void *)v1)) + 840))));
    if ((uint8_t)v10 != 0) {
        return v10;
    }
    v1 = (struct s_14369fce0_32 *)sub_1452da2d0(((struct s_1400b3550_1 *)(v1)), 0xffffffff);
    if ((int32_t)(uint64_t)v1 >= 1) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14369fce0_32 *)sub_14255cc50(((struct s_140007b80_0 *)(local_30)), ((struct s_1400016d0_33 *)(*(uint64_u *)a2)));
    if (*(uint64_u *)local_30 != 0 && *(uint64_u *)&local_30[8] != 0) {
        v11 = ((struct s_1400b1780_35 *)(*(ptr_u *)(((char *)(sub_1404dd470(*(uint32_u *)(*(uint64_u *)a2 + 156)))) + 16)));
        v1 = (struct s_14369fce0_32 *)sub_140c59a70(v11->f0x60_32, ((void *)(v11->f0x68_64)), ((struct s_1401eb240_34 *)(local_30)));
        if (v1 != NULL) {
            v1 = (struct s_14369fce0_32 *)sub_140bff3c0(((struct s_140064f50_34 *)(v1)));
            if ((int32_t)(uint64_t)v1 >= 1) {
                this->f0x980_8 = 1;
            }
        }
    }
    return (uint64_t)v1;
}
