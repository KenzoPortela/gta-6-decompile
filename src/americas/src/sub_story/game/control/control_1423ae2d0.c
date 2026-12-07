#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423ae2d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/control/control_1423adf50.h"

void sub_1423ae2d0(int32_t a1, void *a2, uint8_t a3, uint32_t a4)
{
    uint64_t v1;

    v1 = sub_1423adf90(a4);
    if ((int32_t)v1 < a1) {
        if (__builtin_expect(!!((uint8_t)sub_1423ae320(a2, (uint32_t)v1) != a3), 1)) {
            sub_1423ae330(a2, a3, (uint32_t)v1); return;
        }
    }
    return;
}

int8_t sub_1423ae320(void *a1, uint32_t a2)
{
    return *(uint8_t *)(a1 + (uint64_t)a2 * 24 + 17);
}

void sub_1423ae330(void *a1, uint8_t a2, uint32_t a3)
{
    sub_140b84c10(a1 + (uint64_t)a3 * 24 + 17, a2, 0); return;
}
