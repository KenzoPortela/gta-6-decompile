#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457b7cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416f3e70.h"
#include "americas/src/sub_story/game/system/system_141c82c30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/system/system_1451fb610.h"

void sub_1457b7cf0(void)
{
    uint32_t v1, v2, v5, v10;
    void *v3, *v4, *v7, *v8, *v11;
    uint64_t v6, v9;

    v1 = *(uint32_u *)&g_147676700;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = *(uint32_u *)&g_147676704;
    if (v1 <= v2) {
        return;
    }
    if (__builtin_expect(!!(v2 != 0), 1)) {
        v3 = (void *)sub_144d9c140(4, (uint64_t)v2 << 2);
        v4 = *(ptr_u *)&g_147676708;
        v5 = *(uint32_u *)&g_147676704;
        if (v5 != 0) {
            v6 = (uint64_t)v5 << 2;
            v7 = v3;
            v8 = v4;
            v9 = v6;
            do {
                if (v7 != NULL) {
                    sub_1451fb610(v7, v8);
                }
                v7 = v7 + 4;
                v8 = v8 + 4;
                v9 = v9 - 4;
            } while (v9 != 0);
            do {
                sub_144fefc30(v4);
                v4 = v4 + 4;
                v6 = v6 - 4;
            } while (v6 != 0);
            v4 = *(ptr_u *)&g_147676708;
        }
        if (v4 != NULL) {
            v10 = v2;
            sub_144d9c130(v4);
        } else {
            v10 = v2;
        }
    } else {
        v11 = *(ptr_u *)&g_147676708;
        if (v11 == NULL) {
            v3 = NULL;
            v10 = 0;
        } else {
            v3 = NULL;
            v10 = 0;
            sub_144d9c130(v11);
        }
    }
    *(ptr_u *)&g_147676708 = v3;
    *(uint32_u *)&g_147676700 = v10;
    return;
}
