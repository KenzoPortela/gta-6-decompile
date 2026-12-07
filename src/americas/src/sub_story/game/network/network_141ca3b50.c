#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141ca3b50.h"
#include "americas/src/sub_story/game/script/script_141702e30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141ca3b50(uint32_t a1)
{
    uint64_t v1, v2, v5, v6, v11, v13;
    uint32_t v3;
    void *v4, *v7, *v8, *v9, *v10, *v12;

    v1 = a1;
    v2 = sub_144d9c140(8, (v1 << 3) + (v1 << 4));
    v3 = *(uint32_u *)&g_1476d50b4;
    v4 = *(ptr_u *)&g_1476d50b8;
    if (v3 != 0) {
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        v6 = 0;
        do {
            v7 = (void *)(v2 + v6);
            if (v7 != NULL) {
                v8 = v4 + v6;
                *(uint64_u *)v7 = *(uint64_u *)v8;
                v9 = v8 + 8;
                *(uint64_u *)(v7 + 8) = *(uint64_u *)v9;
                v10 = v8 + 16;
                *(uint32_u *)(v7 + 16) = *(uint32_u *)v10;
                *(uint64_u *)v9 = 0;
                *(uint32_u *)v10 = 0;
            }
            v6 = v6 + 24;
        } while (v5 != v6);
        v11 = 0;
        do {
            v12 = v4 + v11;
            if (*(uint16_u *)(v12 + 18) == 0) goto continue_b7;
            v13 = *(uint64_u *)(v12 + 8);
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
        continue_b7:
            v11 = v11 + 24;
        } while (v5 != v11);
        v4 = *(ptr_u *)&g_1476d50b8;
    }
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)&g_1476d50b8 = v2;
    *(uint32_u *)&g_1476d50b0 = a1;
    return;
}
