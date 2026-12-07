#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1422cda90.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a3550.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c3090.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461a0f60 *class_1461a0f60::deleting_dtor(uint32_t a2)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_1422cda90_32 *v4, *v5;

    this->vt = ((struct class_1461a0f60_vtbl *)((void *)&g_1461a0f60));
    v1 = this->f0x88_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1422cda90_32 *)(*(ptr_u *)(this->f0x80_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_1422cda90_32 *)v4->f0x18_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 32);
                v4 = v5;
            } while (v4 != NULL);
            v3 = this->f0x88_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = this->f0x80_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x80_64 = 0;
    this->f0x90_32 = 0;
    this->f0x88_32 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 168);
    }
    return this;
}
