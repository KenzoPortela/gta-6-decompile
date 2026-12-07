#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140e5f140.h"
#include "americas/src/sub_story/game/script/script_140e5f1b0.h"

int32_t sub_140e5f140(struct s_140e5f1b0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint32_t v3;

    v1 = a5;
    if (*(uint64_u *)a2 == 0) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        if ((uint8_t)sub_140e5f1b0(a1, a2, a3, a4, v1, 1) == 0) break;
        v3 = (uint32_t)v2 + *(uint8_t *)(*(uint64_u *)a4 + 28);
        if (v3 == -1) {
            v2 = v3;
            break;
        }
        v2 = v3;
    }
    return (v2 & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)a2 != 0);
}
