#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14404d710.h"

int32_t sub_14404d710(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;

    if (((a2 == 0) | (a1 == NULL)) != 0) {
        return a3;
    }
    v1 = 0;
    while (*(uint16_u *)(a1 + (v1 << 1)) != a3) {
        v1 = v1 + 1;
        if (a2 == v1) {
            return a3;
        }
    }
    return v1;
}
