#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142238a60.h"

uint64_t sub_142238a60(void *a1, void *a2, uint32_t a3)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;

    v1 = a2 == NULL;
    if (!(((a1 == NULL) | v1) != 0)) {
        v2 = VCALL(a1, 0)(a1, 0x47882b23);
        if ((uint8_t)v2 != 0) {
            return VCALL(a1, 10)(a1, a2, a3);
        }
    } else {
        v2 = (rax & 0xffffffffffffff00) | v1;
    }
    return v2;
}
