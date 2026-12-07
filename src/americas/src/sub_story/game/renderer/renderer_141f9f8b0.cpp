#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f9f8b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

uint64_t class_14620c0a0::vf58()
{
    uint32_t v1, v4, v5, v6, v7;
    uint64_t v2, v12;
    struct s_141f9f8b0_32 *v3;
    void *v8, *v9, *v11;
    uint8_t v10;

    v1 = this->f0xb8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    v5 = (v4 >> 17) & 0x3ff;
    if (v5 != v1 >> 22) {
        return 0;
    }
    v6 = v3->f0x30_32;
    v7 = v4 & v6;
    if (v7 != v6) {
        return 0;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        return 0;
    }
    v9 = ((char *)(v8)) + (uint32_t)v2 * v3->f0x8_32;
    v10 = *(uint8_t *)(((char *)(v9)) + 48);
    if (v10 != 2) {
        if (v10 == 4) {
            v11 = *(ptr_u *)(((char *)(v9)) + 32);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 16))(v11, &g_149dc2400, v7, v5)   != 0) {
                return *(uint64_u *)&g_14ab56e38;
            }
        }
    } else {
        v12 = sub_144eb3750(*(uint32_u *)(((char *)(v9)) + 156));
        if (v12 != 0) {
            return v12;
        }
    }
    return 0;
}
