#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416aaf60.h"
#include "americas/src/sub_story/game/script/script_142ae9f00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632bae0 *class_14632bae0::deleting_dtor(uint32_t a2)
{
    uint16_t v1, v8;
    void *v2, *v5, *v6;
    uint64_t v3, v4, v7;

    this->vt = ((struct class_14632bae0_vtbl *)((void *)&g_14632bae0));
    this->f0x28_64 = (uint64_t)&g_14632bad0;
    v1 = this->f0x42_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x38_64;
        v3 = (uint32_t)v1 << 6;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            *(ptr_u *)(((char *)(v5)) + 8) = (void *)&g_14632bac0;
            *(uint32_u *)(((char *)(v5)) + 20) = 0;
            v6 = ((char *)(v5)) + 24;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 16) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 64;
        } while (v3 != v4);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    v8 = this->f0x22_16;
    if (v8 != 0) {
        sub_142ae9f00(((struct s_142ae9f00_0 *)(this->f0x18_64)), v8);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}
