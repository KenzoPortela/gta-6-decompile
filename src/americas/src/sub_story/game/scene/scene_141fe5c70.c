#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe5c70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_140a28930.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f4540.h"

int8_t sub_141fe5c70(struct s_141fe5c70_0 *a1)
{
    uint32_t v1, v3;
    struct s_141fe5c70_32 *v2, *v10;
    void *v4, *v7, *v8, *v9;
    uint64_t v5, v6;
    struct s_141fe5c70_37 *v11;

    if (a1->f0xec_32 == 6) {
        return 1;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 18))(a1, 0x8acfdfca)   == 0) {
        v1 = *(uint32_u *)(VCALL(a1, 13)(a1)   + 16);
        return sub_140a28930(v1);
    }
    if (*(uint32_u *)(VCALL(a1, 13)(a1)   + 16) == 0x7f13eb4a) {
        v1 = *(uint32_u *)(VCALL(a1, 13)(a1)   + 16);
        return sub_140a28930(v1);
    }
    if (*(uint32_u *)(VCALL(a1, 13)(a1)   + 16) == 0x8f86de4f) {
        v1 = *(uint32_u *)(VCALL(a1, 13)(a1)   + 16);
        return sub_140a28930(v1);
    }
    if (*(uint32_u *)(VCALL(a1, 13)(a1)   + 16) == 0x1fd3f26b) {
        v1 = *(uint32_u *)(VCALL(a1, 13)(a1)   + 16);
        return sub_140a28930(v1);
    }
    v2 = (struct s_141fe5c70_32 *)sub_14001cef0(a1);
    v3 = v2->f0xc_32;
    if (v3 == 0) {
        return 1;
    }
    v4 = (void *)v2->f0x10_64;
    v5 = (uint64_t)v3 * 216;
    v6 = 0;
    for (;;) {
        v7 = v4 + v6;
        v8 = v7 + 72;
        v9 = *(ptr_u *)v8;
        if (v9 == NULL) goto continue_b13;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v9, 2))(v9)   != 0xe68a4a98) goto continue_b13;
        v10 = *(ptr_u *)(v7 + 176);
        if (v10 == NULL) break;
        v11 = *(ptr_u *)v8;
        if (v11->f0x10_32 != v10->f0x10_32 || v11->f0x14_32 != v10->f0x14_32) break;
    continue_b13:
        v6 = v6 + 216;
        if (v5 == v6) {
            return 1;
        }
    }
    v1 = *(uint32_u *)(VCALL(a1, 13)(a1)   + 16);
    return sub_140a28930(v1);
}
