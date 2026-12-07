#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416aa870.h"
#include "americas/src/sub_story/game/system/system_1416aa920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632c750 *class_14632c750::deleting_dtor(uint32_t a2)
{
    uint16_t v1, v5;
    struct s_1416aa870_32 *v2, *v4;
    void *v3;
    uint64_t v6, v7, v8;

    this->vt = ((struct class_14632c750_vtbl *)((void *)&g_14632c750));
    v1 = this->f0x12_16;
    if (v1 != 0) {
        v2 = (struct s_1416aa870_32 *)this->f0x8_64;
        v3 = ((char *)((void *)v2)) + (uint64_t)v1 * 24;
        v4 = v2;
        do {
            v5 = v4->f0x12_16;
            if (v5 == 0) goto continue_b7;
            v6 = v4->f0x8_64;
            v7 = (uint64_t)((uint32_t)v5 << 6) * 3;
            v8 = 0;
            do {
                sub_1416aa920(((struct s_1416aa920_0 *)(v6 + v8)));
                v8 = v8 + 192;
            } while (v7 != v8);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b7:
            v4 = ((struct s_1416aa870_32 *)(((char *)((void *)v4)) + 24));
        } while (v4 != v3);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
