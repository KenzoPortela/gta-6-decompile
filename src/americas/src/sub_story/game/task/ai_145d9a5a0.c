#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d9a5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/network/network_140ddd730.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bcf30.h"

void sub_145d9a5a0(void *a1)
{
    uint64_t v1;
    void *v2;
    uint8_t v3, v4, v6, v7, v8, v9, v10;
    struct s_1410bcf30_0 *v5;

    if (a1 == NULL) {
        return;
    }
    v1 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e40e50 << 1) * 3;
    v2 = a1 + v1;
    v3 = *(uint8_t *)(v2 + 24);
    if (__builtin_expect(!!(v3 != 30), 1)) {
        v4 = v3;
        v5 = *(ptr_u *)(a1 + ((uint64_t)v4 << 3) + 160);
        if (v5 == NULL) {
            return;
        }
        sub_1410bcf30(v5, 0x6c856aeb); return;
    }
    v6 = *(uint8_t *)(v2 + 25);
    if (v6 != 30) {
        v4 = v6;
        v5 = *(ptr_u *)(a1 + ((uint64_t)v4 << 3) + 160);
        if (v5 == NULL) {
            return;
        }
        sub_1410bcf30(v5, 0x6c856aeb); return;
    }
    v7 = *(uint8_t *)(v2 + 26);
    if (v7 != 30) {
        v4 = v7;
    } else {
        v8 = *(uint8_t *)(v2 + 27);
        if (v8 != 30) {
            v4 = v8;
        } else {
            v9 = *(uint8_t *)(v2 + 28);
            if (v9 != 30) {
                v4 = v9;
            } else {
                v10 = *(uint8_t *)(v2 + 29);
                if (v10 == 30) {
                    return;
                }
                v4 = v10;
            }
        }
    }
    v5 = *(ptr_u *)(a1 + ((uint64_t)v4 << 3) + 160);
    if (v5 != NULL) {
        sub_1410bcf30(v5, 0x6c856aeb); return;
    }
    return;
}
