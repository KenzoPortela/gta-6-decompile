#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c21a90.h"
#include "americas/src/sub_story/game/task/ai_140dc57f0.h"
#include "americas/src/sub_story/game/renderer/renderer_142608700.h"

int32_t sub_143c21a90(uint64_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t rbx;
    uint32_t v1, v2;
    uint32_t local_1c;

    if (a3 == -1) {
        sub_1426175d0(a1, a2, 0);
        v1 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        sub_140dc57f0(&local_1c, a3);
        v2 = local_1c;
        v1 = ((uint64_t)&local_1c & 0xffffffffffffff00) | (uint8_t)(v2 != 0);
        if (v2 != 0) {
            sub_1426175d0(a1, a2, v2);
        }
    }
    return v1;
}
