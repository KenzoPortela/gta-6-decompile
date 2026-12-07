#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c967e0.h"
#include "americas/src/sub_story/game/script/script_14044ab90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14653f5a8 *class_14653f5a8::deleting_dtor(uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    this->vt = ((struct class_14653f5a8_vtbl *)((void *)&g_14653f5a8));
    this->f0x30_64 = (uint64_t)&g_14653f5d0;
    v1 = this->f0x64_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 104;
        v3 = (uint64_t)v1 * 104;
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 104;
            v3 = v3 - 104;
        } while (v3 != 0);
    }
    this->f0x60_64 = 3;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 184);
    }
    return this;
}
