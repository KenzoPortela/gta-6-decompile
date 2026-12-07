#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14550d870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c450.h"

int8_t sub_14550d870(uint32_t a1)
{
    uint8_t v1;
    uint32_t v2, v4, v5;
    struct s_14550d870_32 *v3;
    void *v6;
    struct s_14550d870_33 *v7;

    v1 = 1;
    v2 = a1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v1;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return v1;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v4 >> 17) & 0x3ff) != a1 >> 22) {
        return v1;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return v1;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 != NULL) {
        v7 = (struct s_14550d870_33 *)sub_14522c450(*(uint32_u *)(v6 + v2 * v3->f0x8_32 + 156));
        if (v7 != NULL) {
            v1 = v7->f0x10_64 != 0;
        } else {
            v1 = 0;
        }
    }
    return v1;
}
