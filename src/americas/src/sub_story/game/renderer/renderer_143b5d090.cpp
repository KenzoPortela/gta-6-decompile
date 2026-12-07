#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143b5d090.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcde0.h"
#include "americas/src/sub_story/game/audio/audio_1420797a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14652d320 *class_14652d320::deleting_dtor(uint32_t a2)
{
    void *v1, *v5, *v6;
    uint32_t v2;
    uint64_t v3, v4, v7;

    this->vt = ((struct class_14652d320_vtbl *)((void *)&g_14652d320));
    v1 = (void *)this->f0x10_64;
    v2 = this->f0xc_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            v6 = ((char *)(v5)) + 16;
            v7 = *(uint64_u *)v6;
            *(uint32_u *)(((char *)(v5)) + 12) = 0;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 8) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 40;
        } while (v3 != v4);
        v1 = (void *)this->f0x10_64;
    }
    this->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
