#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f80e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138dc70.h"

void *sub_142f80e70(uint32_t a1)
{
    struct s_142f80e70_32 *v1;
    uint32_t v2, v3, v4, v5;
    void *v6, *v8;
    uint64_t v7, v9;

    if (__builtin_expect(!!(a1 == 0x1ffff), 1)) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_1499a9fe0;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) > 0x1ffff) {
        return NULL;
    }
    v4 = v1->f0x30_32;
    v5 = v3 & v4;
    if (v5 != v4) {
        return NULL;
    }
    v6 = (void *)v1->f0x0_64;
    if (v6 != NULL) {
        v7 = v2 * v1->f0x8_32;
        v8 = *(ptr_u *)(v6 + v7 + 8856);
        if (v8 != NULL) {
            v9 = VCALL(v8, 5)(v8, v7, v1, v5);
            if ((uint8_t)sub_14138dc70((uint32_t)v9) != 0) {
                return v8;
            }
        }
    }
    return NULL;
}
