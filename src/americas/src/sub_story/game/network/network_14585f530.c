#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14585f530.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/weapons/weapons_140fb6c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14182a1d0.h"

void sub_14585f530(struct s_14585f530_0 *a1)
{
    uint32_t v1, v3, v4, v6;
    struct s_14585f530_32 *v2;
    void *v5;

    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_149eddc80;
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((v3 ^ v1) > 0x1ffff) {
        return;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return;
    }
    if (v2->f0x0_64 == 0) {
        return;
    }
    v5 = (void *)sub_14182a1d0(v1);
    if (v5 == NULL) {
        return;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 6))(v5)   != 2) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 6))(v5)   != 3) {
            v6 = a1->f0x10_32;
            if (v6 != -1) {
                VCALL(v5, 5)(v5, v6); return;
            }
        }
    }
    return;
}
