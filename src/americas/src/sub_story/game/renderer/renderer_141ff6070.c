#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff6070.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14161b270.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t sub_141ff6070(struct class_1463c6360 *a1)
{
    uint64_t rbx;
    uint32_t v1, v3;
    uint64_t v2;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (a1->f0x290_64 != 0) {
        v2 = sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v2 != 0) {
            v3 = (uint8_t)sub_140066b50(sub_144e6e9f0(v2), 0x7e4a226);
            v1 = (rbx & 0xffffffffffffff00) | (uint8_t)(((uint32_t)*(uint8_t *)(a1->f0x290_64 + (v3 >> 3) + 369) >> (v3 & 7)) & 1);
        }
    }
    return v1;
}
