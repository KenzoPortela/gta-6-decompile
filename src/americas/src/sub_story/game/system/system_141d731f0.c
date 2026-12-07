#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141d731f0.h"
#include "americas/src/sub_story/game/animation/animation_145b59140.h"

void sub_141d731f0(void)
{
    uint64_t v1;
    uint8_t v2;

    if (*(uint8_t *)g_1492d80e1 != 0) {
        sub_145b59260(); return;
    }
    *(uint8_t *)g_1492d80e1 = 1;
    v1 = 0xffffffffffffffdf;
    v2 = 16;
    do {
        *(uint8_t *)(g_1492d8103 + v1) = *(uint8_t *)(g_1492d80e1 + v1) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 0);
    sub_145b59260(); return;
}
