#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14162c450.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffe090.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"

uint64_t sub_14162c450(uint64_t a1, uint64_t a2)
{
    uint64_t rax;
    uint64_t v1, v2, v3;
    uint8_t local_30[8];
    uint8_t local_28[16];

    if ((uint32_t)a1 != 0) {
        ((struct class_1463cdd30 *)((struct class_1463cdd30 *)local_28))->ctor(a2);
        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_28[8]) == 0) {
            return 0;
        }
        v1 = *(uint64_u *)&local_28[8];
        v2 = (v1 ^ a1) >> 32;
        if (((v2 != 0) | ((uint32_t)v1 != (uint32_t)a1)) == 0) {
            return (v2 & 0xffffffffffffff00) | 1;
        }
        sub_141ffe090(((struct s_140014c20_0 *)(local_28)), ((struct s_140005030_32 *)(local_30)));
        if (*(uint32_u *)local_30 != 0) {
            v3 = sub_14162c450(a1, *(uint64_u *)local_30);
            return v3;
        }
    } else if ((uint32_t)a2 != 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    return 0;
}
