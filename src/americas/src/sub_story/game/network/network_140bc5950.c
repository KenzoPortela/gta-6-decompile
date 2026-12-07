#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140bc5950.h"
#include "americas/src/sub_story/game/physics/physics_14032cef0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4b20.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"

uint64_t sub_140bc5950(struct s_140bc5950_0 *a1, uint64_t a2)
{
    uint8_t v1, v3;
    uint64_t v2, v4;

    v1 = a1->f0x210_8;
    v2 = (uint32_t)a2;
    v3 = ((uint8_t)a2 ^ 1) | v1;
    v4 = (v2 & 0xffffffffffffff00) | v3;
    if (v3 == 0) {
        a1->f0x214_8 = 1;
    } else if (((v1 ^ 1) | (uint8_t)a2) != 0) {
        a1->f0x210_8 = a2;
        return v4;
    }
    v4 = sub_140bc59a0(a1, v3 ^ 1);
    a2 = v2;
    a1->f0x210_8 = a2;
    return v4;
}

uint64_t sub_140bc59a0(struct s_140bc59a0_0 *a1, uint8_t a2)
{
    struct s_140ce6de0_0 *v1;
    uint32_t v2, v3;

    a1->f0x215_8 = a2;
    v1 = (struct s_140ce6de0_0 *)sub_1414c8c40(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_140ce6de0_0 *)sub_1414c8c30(a1->f0x104_32, a1->f0x124_32, v1);
    if (v1 != NULL) {
        if (a2 == 0) {
            v2 = atomic_add32((uint64_t)v1 + 16, 0xffffffff);
        } else {
            a1->f0x215_8 = 0;
            v3 = atomic_add32((uint64_t)v1 + 16, 1);
        }
    }
    return (uint64_t)v1;
}
