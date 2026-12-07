#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14042a220.h"
#include "americas/src/sub_story/game/script/script_144f62390.h"

void sub_14042a220(void *a1)
{
    sub_14042a230(a1); return;
}

void sub_14042a230(void *a1)
{
    uint8_t v1, v2;

    v1 = *(uint8_t *)(a1 + 35);
    v2 = *(uint8_t *)(a1 + 29);
    if ((v1 | v2) == 0) {
        return;
    }
    if (v2 != 0) {
        sub_144f62390(a1 + 96, 0);
    }
    if (v1 != 0) {
        sub_144f62390(a1 + 96, 1); return;
    }
    return;
}
