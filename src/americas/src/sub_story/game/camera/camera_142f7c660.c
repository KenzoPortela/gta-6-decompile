#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f7c660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_1401e6890.h"

void sub_142f7c660(void)
{
    uint32_t v1, v4, v6, v9, v10, v11;
    void *v2;
    uint64_t v3, v5, v7;
    struct s_142f7c660_32 *v8;

    v1 = *(uint32_u *)&g_147f00c4c;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_147f00c50;
    v3 = v1;
    v4 = v1;
    do {
        v5 = (uint64_t)v2 + (v3 << 2) - 4;
        v6 = *(uint32_u *)v5;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 != 0x1ffff) {
            v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
            if (v8 != NULL) {
                v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                if (((v9 >> 17) & 0x3ff) == v6 >> 22 && (v10 = v8->f0x30_32, (v9 & v10) == v10) && v8->f0x0_64 != 0) goto continue_b10;
            }
        }
        if (v3 != v4) {
            *(uint32_u *)v5 = *(uint32_u *)(v2 + ((uint64_t)(v4 - 1) << 2));
            v2 = *(ptr_u *)&g_147f00c50;
            v4 = *(uint32_u *)&g_147f00c4c;
        }
        v11 = v4 - 1;
        *(uint32_u *)&g_147f00c4c = v11;
        v4 = v11;
    continue_b10:
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}
