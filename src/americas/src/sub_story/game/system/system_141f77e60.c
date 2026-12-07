#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141f77e60.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_141defed0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141f77e60(void)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    if (*(uint8_t *)&g_14801335c == 1) {
        if (*(uint64_u *)&g_1475eaec0 != 0) {
            v1 = 0;
            v2 = 1;
            do {
                v3 = (void *)(v1 * 72 + *(uint64_u *)&g_1475eae98);
                sub_140004b40(v3);
                sub_144d9dab0(v3);
                v1 = v2;
                v2 = v2 + 1;
            } while (*(uint64_u *)&g_1475eaec0 > v1);
        }
    }
    return;
}
