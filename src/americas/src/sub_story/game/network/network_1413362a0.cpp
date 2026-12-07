#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1413362a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/scene/scene_141336700.h"
#include "americas/src/sub_story/game/network/network_144036e60.h"

uint64_t class_14658da80::vf21(uint8_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;
    struct s_1413362a0_32 *v4;
    uint64_t v5;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        if ((uint8_t)sub_144037540(*(uint8_t *)(this->f0x58_64 + 12), v2, v1) == 0) {
            *(uint8_t *)v3 = 1;
        }
    }
    v4 = (struct s_1413362a0_32 *)this->f0x58_64;
    v5 = VCALL(v4, 2)(v4);
    if (__builtin_expect(!!(v5 != (uint64_t)sub_141336700), 0)) {
        v5 = sub_144037540(*(uint8_t *)(this->f0x58_64 + 12), v2, v1);
        if ((uint8_t)v5 != 0) {
            *(uint8_t *)v3 = 1;
        }
    }
    return v5;
}
