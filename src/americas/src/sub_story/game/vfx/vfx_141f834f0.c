#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f834f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145272f60.h"

int32_t sub_141f834f0(struct s_141f834f0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    void *v3, *v4, *v5, *v9;
    struct s_141f834f0_35 *v6;
    struct s_141f834f0_36 *v7;
    struct s_141f834f0_37 *v8;

    if (a1->f0x8c_32 <= a2) {
        return 0xffffffff;
    }
    v1 = a2;
    v2 = *(uint64_u *)(a1->f0x78_64 + 8) + (v1 * 9 + v1 * 18 + v1);
    v3 = (void *)(v2 + 8);
    if (*(uint32_u *)v3 == 0) {
        v4 = (void *)a1 + 32;
        v3 = (void *)(v2 + 4);
        return sub_1405fb4b0(*(uint64_u *)(*(uint64_u *)v4 + 832), *(uint32_u *)v3);
    }
    v5 = *(ptr_u *)(a1->f0x20_64 + 840);
    if (v5 == NULL) {
        v4 = (void *)a1 + 32;
        v3 = (void *)(v2 + 4);
        return sub_1405fb4b0(*(uint64_u *)(*(uint64_u *)v4 + 832), *(uint32_u *)v3);
    }
    v6 = (struct s_141f834f0_35 *)VCALL(v5, 11)(v5);
    if (v6 == NULL) {
        v4 = (void *)a1 + 32;
        v3 = (void *)(v2 + 4);
        return sub_1405fb4b0(*(uint64_u *)(*(uint64_u *)v4 + 832), *(uint32_u *)v3);
    }
    v7 = (struct s_141f834f0_36 *)sub_144d9f7c0(v6->f0x9c_32);
    if (v7 == NULL) {
        v4 = (void *)a1 + 32;
        v3 = (void *)(v2 + 4);
        return sub_1405fb4b0(*(uint64_u *)(*(uint64_u *)v4 + 832), *(uint32_u *)v3);
    }
    v8 = (struct s_141f834f0_37 *)v7->f0x1eb0_64;
    if (v8 != NULL) {
        v9 = (void *)v8->f0x20_64;
        if (v9 != NULL) {
            if ((uint8_t)sub_145272f60(v9 + 24, 4, 3) != 0) {
                v4 = (void *)a1 + 32;
                return sub_1405fb4b0(*(uint64_u *)(*(uint64_u *)v4 + 832), *(uint32_u *)v3);
            }
        }
    }
    v4 = (void *)a1 + 32;
    v3 = (void *)(v2 + 4);
    return sub_1405fb4b0(*(uint64_u *)(*(uint64_u *)v4 + 832), *(uint32_u *)v3);
}
