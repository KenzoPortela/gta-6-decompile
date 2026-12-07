#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_143d3f240.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b18d0.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_14537bff0.h"

struct s_143d3f240_0 *sub_143d3f240(struct s_143d3f240_0 *a1)
{
    uint32_t v1, v6, v7, v9, v10, v12;
    void *v2, *v3;
    struct s_14537bff0_0 *v4;
    struct s_143d3f240_32 *v5;
    uint64_t v8, v11, v13;
    bool v14;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        a1->f0x14_32 = 0;
        return a1;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = v2 + ((uint64_t)v1 << 3);
    do {
        v4 = *(ptr_u *)v2;
        if (v4 == NULL) goto continue_b7;
        sub_14537bff0(v4);
        v5 = *(ptr_u *)&g_149fd66a8;
        v6 = ((uint64_t)v4 - v5->f0x0_64) / v5->f0x8_32;
        v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
        v8 = v5->f0x20_64;
        v9 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
        v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
        v11 = v9 & 0x1ffff;
        v12 = v9 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v8 & 0x1ffff) | v12;
            v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v8, ((v8 & 0xffffffff00000000) | v11) + 0x100000000);
            v14 = v8 == v13;
            if (v8 != v13) {
                v8 = v14 ? v8 : v13;
            } else {
                break;
            }
        }
        if (v5->f0x18_64 != 0) {
            sub_140189080(v5, v4);
        }
    continue_b7:
        v2 = v2 + 8;
    } while (v2 != v3);
    a1->f0x14_32 = 0;
    return a1;
}
