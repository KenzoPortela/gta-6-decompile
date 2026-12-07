#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312c690.h"
#include "americas/src/sub_story/game/scene/scene_1409c9440.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c1780.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14312c690(void)
{
    void *v1, *v4, *v6, *v7, *v9, *v11, *v13;
    uint32_t v2;
    uint64_t v3, v5, v8, v10, v12, v14;

    v1 = *(ptr_u *)&g_148003060;
    v2 = *(uint32_u *)&g_148003058;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 1936 + (uint64_t)v1;
        v4 = v1 + 88;
        do {
            v5 = 0;
            v6 = v4;
            do {
                v7 = v1 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b13;
                *(uint8_t *)v7 = 128;
                *(uint32_u *)(v6 - 4) = 0;
                v8 = *(uint64_u *)v6;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                *(uint32_u *)(v6 - 8) = 0;
                *(uint64_u *)v6 = 0;
                *(uint32_u *)(v6 - 20) = 0;
                v9 = v6 - 16;
                v10 = *(uint64_u *)v9;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                *(uint32_u *)(v6 - 24) = 0;
                *(uint64_u *)v9 = 0;
                *(uint32_u *)(v6 - 36) = 0;
                v11 = v6 - 32;
                v12 = *(uint64_u *)v11;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                *(uint32_u *)(v6 - 40) = 0;
                *(uint64_u *)v11 = 0;
                *(uint32_u *)(v6 - 52) = 0;
                v13 = v6 - 48;
                v14 = *(uint64_u *)v13;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                *(uint32_u *)(v6 - 56) = 0;
                *(uint64_u *)v13 = 0;
            continue_b13:
                v5 = v5 + 1;
                v6 = v6 + 120;
            } while (v5 != 16);
            v1 = v1 + 1936;
            v4 = v4 + 1936;
        } while ((uint64_t)v1 != v3);
        v1 = *(ptr_u *)&g_148003060;
    }
    *(uint32_u *)&g_14800305c = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148003058 = 0;
    *(uint64_u *)&g_148003060 = 0;
    return;
}
