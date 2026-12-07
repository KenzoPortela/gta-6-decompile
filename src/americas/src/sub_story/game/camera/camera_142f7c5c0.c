#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f7c5c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/scene/scene_1401e5630.h"

void sub_142f7c5c0(void)
{
    uint32_t v1, v4, v7, v9, v10;
    void *v2, *v5, *v6;
    uint64_t v3;
    struct s_142f7c5c0_32 *v8;

    v1 = *(uint32_u *)&g_147f00c7c;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_147f00c80;
    v3 = v1;
    v4 = v1;
    do {
        v5 = v2 + (v3 << 3);
        v6 = v5 - 8;
        v7 = *(uint32_u *)v6;
        if (v7 != 0x1ffff) {
            v8 = *(ptr_u *)&g_14abbe2e8;
            v9 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)(v7 & 0x1ffff) << 2));
            if ((~v9 & v8->f0x30_32) == 0 && (v9 & 0x7fe0000) == (v7 & 0xfffe0000) && v8->f0x0_64 != 0 && *(uint32_u *)(v5 - 4) != 0) goto continue_b7;
        }
        if (__builtin_expect(!!(v3 != v4), 0)) {
            *(uint64_u *)v6 = *(uint64_u *)(v2 + ((uint64_t)(v4 - 1) << 3));
            v2 = *(ptr_u *)&g_147f00c80;
            v4 = *(uint32_u *)&g_147f00c7c;
        }
        v10 = v4 - 1;
        *(uint32_u *)&g_147f00c7c = v10;
        v4 = v10;
    continue_b7:
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}
