#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ac580.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/system/system_141f75eb0.h"
#include "americas/src/sub_story/game/system/system_142474970.h"

int8_t sub_1455ac580(uint8_t a1, struct s_1455ac580_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v7, v8;
    uint8_t v5, v6;

    v1 = ((uint64_t)a1 << 2) + (uint64_t)g_1475df1e8;
    v2 = *(uint32_u *)v1;
    v3 = (uint8_t)*(uint32_u *)&g_14a9437ac;
    v4 = v2 >> 24;
    v5 = (v3 == v4) | (a1 != 0);
    v6 = v5;
    if (__builtin_expect(!!(v5 != 1), 1)) {
        v7 = 1;
    } else {
        if (a2 == NULL) {
            return 0;
        }
        for (;;) {
            v8 = a2->f0x28_32;
            if (v8 >> 24 == v3 && ((uint8_t)(v8 >> 16) != a1 || (uint16_t)(v8 ^ v2) == 0)) break;
            a2 = (struct s_1455ac580_1 *)a2->f0x30_64;
            if (a2 == NULL) {
                return 0;
            }
        }
        v7 = (uint16_t)(v2 + 1);
    }
    *(uint32_u *)v1 = ((uint32_t)a1 << 16) | (v3 << 24) | v7;
    return v6;
}
