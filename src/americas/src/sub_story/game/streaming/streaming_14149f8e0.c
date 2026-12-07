#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14149f8e0.h"

void sub_14149f8e0(void *a1, int32_t a2)
{
    uint32_t v1;

    if (a2 > -576463343) {
        if (a2 == -576463342) {
            v1 = 0x150504d5;
            *(uint32_u *)a1 = v1;
            return;
        }
        if (a2 == 481203412) {
            v1 = 0xc9843c43;
            *(uint32_u *)a1 = v1;
            return;
        }
    } else {
        if (a2 == -1407026444) {
            v1 = 0xe4b1cf68;
            *(uint32_u *)a1 = v1;
            return;
        }
        if (a2 == -1102153645) {
            v1 = 0x512a07bd;
            *(uint32_u *)a1 = v1;
            return;
        }
    }
    v1 = 0;
    *(uint32_u *)a1 = v1;
    return;
}
