#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143095680.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/system/system_141e85e10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463c2290 *class_1463c2290::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v3, v7;
    uint32_t v2, v4;
    struct s_143095680_32 *v5, *v6;

    this->vt = ((struct class_1463c2290_vtbl *)((void *)&g_1463c2290));
    this->f0x1ac_32 = 0;
    v1 = this->f0x1b0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x1a8_32 = 0;
    this->f0x1b0_64 = 0;
    v2 = this->f0x18_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = ((struct s_143095680_32 *)(*(ptr_u *)(this->f0x10_64 + (v3 << 3))));
            if (v5 == NULL) goto continue_b7;
            do {
                v6 = (struct s_143095680_32 *)v5->f0x148_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 80);
                v5 = v6;
            } while (v5 != NULL);
            v4 = this->f0x18_32;
        continue_b7:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v7 = this->f0x10_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x10_64 = 0;
    this->f0x20_32 = 0;
    this->f0x18_32 = 0;
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 184);
    }
    return this;
}
