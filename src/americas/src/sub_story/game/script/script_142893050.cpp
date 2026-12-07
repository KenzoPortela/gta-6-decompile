#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142893050.h"
#include "americas/src/sub_story/game/script/script_141876cb0.h"
#include "americas/src/sub_story/game/script/script_142892fd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fbba0 *class_1462fbba0::deleting_dtor(uint32_t a2)
{
    uint16_t v1, v7;
    void *v2, *v5;
    uint64_t v3, v4, v6, v8;

    this->vt = ((struct class_1462fbba0_vtbl *)((void *)&g_1462fbba0));
    v1 = this->f0x32_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x28_64;
        v3 = (uint64_t)((uint32_t)v1 << 3) * 3;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (*(uint16_u *)(((char *)(v5)) + 10) == 0) goto continue_b5;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b5:
            v4 = v4 + 24;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    v7 = this->f0x22_16;
    if (v7 != 0) {
        sub_141876cb0(((void *)(this->f0x18_64)), v7);
    }
    if (this->f0x12_16 != 0) {
        v8 = this->f0x8_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}
