#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_143314590.h"
#include "americas/src/sub_story/game/system/system_14074bdc0.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"

void sub_143314590(void *a1, void *a2)
{
    uint32_t v1;
    void *v2;

    v1 = (uint32_t)sub_14074bdc0(*(uint8_t *)(a1 + 8), a2);
    if (v1 == 124) {
        v2 = a1 + 56;
        if (*(uint8_t *)v2 == 1) {
            sub_1409620b0(a1 + 60, 1);
            *(uint8_t *)v2 = 0;
        }
    } else if (v1 == 123) {
        sub_1409620b0(a1 + 76, 1);
        *(uint8_t *)(a1 + 56) = 1;
    }
    return;
}
