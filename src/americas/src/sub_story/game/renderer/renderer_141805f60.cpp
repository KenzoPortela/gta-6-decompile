#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141805f60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/script/script_1416a8800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

struct class_146546448 *class_146546448::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v5, v7;
    struct s_1450cb0e0_0 *v2;
    void *v3;
    uint32_t v4;
    struct s_1450cb0e0_0 *v6;

    this->vt = ((struct class_146546448_vtbl *)((void *)&g_146546448));
    this->f0x28c_32 = 0;
    v1 = this->f0x290_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x288_32 = 0;
    this->f0x290_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)this->f0x1f8_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)this)) + 504);
    }
    this->f0x1f8_64 = 0;
    this->f0x190_64 = (uint64_t)&g_146546470;
    v3 = (void *)this->f0x1c8_64;
    v4 = this->f0x1c4_32;
    if (v4 != 0) {
        v5 = (uint64_t)v4 * 656;
        do {
            VCALL(v3, 0)(v3, 0);
            v3 = ((char *)(v3)) + 656;
            v5 = v5 - 656;
        } while (v5 != 0);
        v3 = (void *)this->f0x1c8_64;
    }
    this->f0x1c4_32 = 0;
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    this->f0x1c0_32 = 0;
    this->f0x1c8_64 = 0;
    v6 = (struct s_1450cb0e0_0 *)this->f0x138_64;
    if (v6 != NULL) {
        sub_1450cb0e0(v6, ((char *)((void *)this)) + 312);
    }
    this->f0x138_64 = 0;
    this->f0x10c_32 = 0;
    v7 = this->f0x110_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x108_32 = 0;
    this->f0x110_64 = 0;
    sub_1416a8800(((struct s_1416a8800_0 *)(((char *)((void *)this)) + 48)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}
