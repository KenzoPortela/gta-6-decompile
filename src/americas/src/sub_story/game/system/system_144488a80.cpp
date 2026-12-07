#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144488a80.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_144488990.h"
#include "americas/src/sub_story/game/system/system_144488a40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146623120 *class_146623120::deleting_dtor(uint32_t a2)
{
    uint16_t v1, v3;
    uint64_t v2, v4, v6, v7, v8;
    struct s_144488a80_32 *v5;

    this->vt = ((struct class_146623120_vtbl *)((void *)&g_146623120));
    v1 = this->f0xc_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = v2 << 3;
            v5 = ((struct s_140007b80_0 *)(*(ptr_u *)(this->f0x10_64 + v4)));
            if (v5 == NULL) goto continue_b8;
            v6 = v5->f0x0_64;
            if (v6 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 1);
            }
            v7 = v5->f0x8_64;
            if (v7 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 2);
            }
            sub_144d9c130(((uint64_t)(v5)));
            *(uint64_u *)(this->f0x10_64 + v4) = 0;
            v3 = this->f0xc_16;
        continue_b8:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v8 = this->f0x10_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
        this->f0x10_64 = 0;
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
