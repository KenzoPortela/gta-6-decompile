#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426f0e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/scene/scene_1426f0e00.h"

int8_t class_14621d120::vf8()
{
    uint32_t v1, v5, v6, v7, v8;
    uint8_t v2;
    struct s_1426f0e60_32 *v3;
    void *v4;

    v1 = this->f0xbc_32;
    v2 = 1;
    if (v1 == 0x1ffff) {
        return v2;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v4 = (void *)v3->f0x28_64;
    v5 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)(v1 & 0x1ffff) << 2));
    v6 = v3->f0x30_32;
    if ((~v5 & v6) != 0) {
        return v2;
    }
    if ((v5 & 0x7fe0000) == (v1 & 0xfffe0000) && v3->f0x0_64 != 0) {
        v7 = this->f0xb8_32;
        if (v7 != 0x1ffff) {
            v8 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)(v7 & 0x1ffff) << 2));
            if ((~v8 & v6) == 0) {
                v2 = (v8 & 0x7fe0000) != (v7 & 0xfffe0000);
            }
        }
    }
    return v2;
}
