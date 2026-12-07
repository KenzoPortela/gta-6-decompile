#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc9c80.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a1860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141dc9c80(void)
{
    uint32_t v1, v11;
    void *v2, *v4, *v6, *v7, *v8, *v10;
    uint64_t v3, v5, v12;
    struct s_1424a1bf0_0 *v9;

    v1 = *(uint32_u *)&g_147bb9f58;
    if (v1 == 0) {
        *(uint32_u *)&g_147bb9f5c = 0;
        return;
    }
    v2 = *(ptr_u *)&g_147bb9f60;
    v3 = (uint64_t)v1 * 1808 + (uint64_t)v2;
    do {
        v4 = v2 + 16;
        v5 = 0;
        do {
            v6 = v2 + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b11;
            *(uint8_t *)v6 = 128;
            v7 = v4 + v5 * 112;
            v8 = v7 + 104;
            v9 = *(ptr_u *)v8;
            v10 = v7 + 100;
            v11 = *(uint32_u *)v10;
            if (v11 != 0) {
                v12 = (uint64_t)v11 << 5;
                do {
                    sub_1424a1bf0(v9);
                    v9 = (void *)v9 + 32;
                    v12 = v12 - 32;
                } while (v12 != 0);
                v9 = *(ptr_u *)v8;
            }
            *(uint32_u *)v10 = 0;
            if (v9 != NULL) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(v7 + 96) = 0;
            *(uint64_u *)v8 = 0;
            sub_1424a1bf0(v7 + 64);
        continue_b11:
            v5 = v5 + 1;
        } while (v5 != 16);
        v2 = v2 + 1808;
    } while ((uint64_t)v2 != v3);
    *(uint32_u *)&g_147bb9f5c = 0;
    return;
}
