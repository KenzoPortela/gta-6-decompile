#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142213940.h"
#include "americas/src/sub_story/game/renderer/renderer_145b06740.h"

void sub_142213940(void *a1)
{
    uint8_t v1, v2, v5;
    uint32_t v3;
    uint64_t v4;
    uint8_t local_68[32];
    uint8_t local_48[32];

    if (a1 == NULL) {
        return;
    }
    v1 = *(uint8_t *)a1;
    v2 = v1;
    if (v1 == 0) {
        return;
    }
    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    v3 = 0;
    for (;;) {
        if (v2 != 0) {
            if (v2 != 44) {
                if (v3 <= 30) {
                    v4 = (uint64_t)local_68 + v3 + 32;
                    *(uint8_t *)v4 = *(uint8_t *)v4 + v2;
                    v3 = v3 + 1;
                }
                a1 = a1 + 1;
                v2 = *(uint8_t *)a1;
                continue;
            }
        }
        *(uint8_t *)(local_68 + v3 + 32) = 0;
        a1 = a1 + (v2 == 44);
        sub_145b06740(local_48);
        v5 = *(uint8_t *)a1;
        if (v5 == 0) break;
        v2 = v5;
        v3 = 0;
    }
    return;
}
