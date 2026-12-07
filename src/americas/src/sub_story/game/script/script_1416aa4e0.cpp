#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416aa4e0.h"
#include "americas/src/sub_story/game/task/ai_14055dce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146324000 *class_146324000::deleting_dtor(uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;

    this->vt = ((struct class_146324000_vtbl *)((void *)&g_146324000));
    v1 = (void *)this->f0x18_64;
    v2 = this->f0x14_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        v4 = 0;
        do {
            sub_14055dec0(((void *)(*(uint64_u *)(((char *)(v1)) + v4))));
            v4 = v4 + 24;
        } while (v3 != v4);
        v1 = (void *)this->f0x18_64;
    }
    this->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}
