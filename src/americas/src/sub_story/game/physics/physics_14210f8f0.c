#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14210f8f0.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_140137c80.h"

int8_t sub_14210f8f0(struct s_14210f8f0_0 *a1, uint64_t a2)
{
    struct s_14210f8f0_32 *v1;
    void *v2, *v11;
    uint64_t v3, v5;
    uint32_t v4, v6, v7, v9;
    struct s_14210f8f0_33 *v8;
    int32_t v10;
    uint8_t local_68[96];

    v1 = (struct s_14210f8f0_32 *)sub_140137de0(a1->f0x50_64, a1->f0x58_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(ptr_u *)&g_149febac8;
    v3 = 0;
    for (;;) {
        *(ptr_u *)(local_68 + (v3 << 3) + 32) = v1;
        v4 = v1->f0x5c_32;
        if (v4 == -1) break;
        v1 = *(ptr_u *)(v2 + ((uint64_t)v4 << 3));
        if (v1 != NULL) {
            v3 = v3 + 1;
        } else {
            break;
        }
    }
    v5 = v3 + 0x100000000;
    v6 = a2;
    v7 = (uint32_t)v3 + 2;
    for (;;) {
        v8 = *(ptr_u *)(local_68 + ((uint64_t)(uint32_t)v5 << 3) + 32);
        v9 = v8->f0x8_32;
        if (v9 > (uint16_t)v6) break;
        v10 = v7 - 1;
        if (v10 <= 1) {
            return 0;
        }
        v5 = v5 - 1;
        v6 = v6 - v9;
        v7 = v10;
    }
    v11 = (void *)v8->f0x0_64;
    return *(uint8_t *)(v11 + (uint64_t)(uint16_t)v6 * 40);
}
