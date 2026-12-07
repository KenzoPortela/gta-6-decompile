#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145268530.h"
#include "americas/src/sub_story/game/text/text_145268520.h"
#include "americas/src/sub_story/game/text/text_145268570.h"

uint64_t sub_145268530(void *a1)
{
    uint8_t v1;
    uint64_t v2, v3;

    v1 = *(uint8_t *)(a1 + 17);
    v2 = sub_145268520(v1);
    if ((uint8_t)v2 != 0) {
        v3 = (v2 & 0xffffffffffffff00) | 1;
    } else {
        if ((*(uint8_t *)(a1 + 24) & 2) == 0) {
            return sub_145268570(*(uint8_t *)(a1 + 16), v1);
        }
        v3 = 0;
    }
    return v3;
}
