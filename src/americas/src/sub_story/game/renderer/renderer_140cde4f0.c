#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cde4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9550.h"
#include "americas/src/sub_story/game/animation/animation_140962df0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_144d9eda0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9edf0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46280.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145b28110.h"
#include "americas/src/sub_story/game/network/network_145d428c0.h"
#include "americas/src/sub_story/game/network/network_145d42940.h"

int8_t sub_140cde4f0(void)
{
    sub_140cde500();
    return 1;
}

void sub_140cde500(void)
{
    uint64_t v1, v2, v9, v19;
    void *v3, *v8, *v10, *v16, *v20;
    uint32_t v4, v5, v6, v7, v11, v12, v13, v15, v17, v18;
    uint8_t v14;
    struct s_144d9edf0_0 *v21;

    if (*(uint32_u *)&g_148420880 == 0) {
        v1 = sub_145b286d0();
        if (*(uint32_u *)&g_148420880 < (uint32_t)v1) {
            sub_145d428c0((uint32_t)v1);
        }
    }
    if (*(uint32_u *)&g_148420890 == 0) {
        v2 = sub_145b286d0();
        if (*(uint32_u *)&g_148420890 < (uint32_t)v2) {
            sub_145d42940((uint32_t)v2);
        }
    }
    v3 = *(ptr_u *)&g_1484208b0;
    if (*(uint32_u *)&g_1484208bc == 0) {
        v4 = (uint32_t)sub_140962df0();
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
        v5 = v4 + 31;
        *(uint64_u *)&g_1484208b0 = 0;
        *(uint32_u *)&g_1484208bc = v4;
        v6 = (int32_t)v5 >> 5;
        *(uint32_u *)&g_1484208b8 = v6;
        if (v5 < 32) {
            if (v4 != 0) {
                v7 = v6;
                v8 = NULL;
                memset(v8, 0, (uint64_t)v7 << 2);
            }
        } else {
            v9 = (uint64_t)v6 << 2;
            v10 = (void *)sub_144f97130(v9);
            *(ptr_u *)&g_1484208b0 = v10;
            if (v6 != 1) {
                memset(v10, 0, v9);
                v11 = v6;
                memset(v10, 0, (uint64_t)v11 << 2);
            } else {
                *(uint32_u *)v10 = 0;
                v12 = 1;
                memset(v10, 0, (uint64_t)v12 << 2);
            }
        }
    } else {
        v13 = *(uint32_u *)&g_1484208b8;
        memset(v3, 0, (uint64_t)v13 << 2);
    }
    if ((uint8_t)sub_1403c9550() == 0) {
        *(uint8_t *)&g_148420878 = 0;
    } else {
        v14 = (uint8_t)sub_144f46280();
        *(uint8_t *)&g_148420878 = v14 ^ 1;
        if (v14 == 0) {
            *(uint32_u *)&g_148420884 = 0;
            *(uint32_u *)&g_148420894 = 0;
            v15 = *(uint32_u *)&g_1484208a4;
            if (v15 == 0) {
                return;
            }
            v16 = *(ptr_u *)&g_1484208a8;
            v17 = v15;
            do {
                if ((~*(uint32_u *)v16 & 0xfffffff) != 0) {
                    *(uint32_u *)v16 = 0xfffffff;
                    v18 = *(uint32_u *)&g_1484208a4 - 1;
                    *(uint32_u *)&g_1484208a4 = v18;
                    v17 = v18;
                }
                v16 = v16 + 8;
            } while (v17 != 0);
            return;
        }
    }
    if (*(uint32_u *)&g_148420884 == 0) {
        return;
    }
    v19 = 0;
    for (;;) {
        v20 = *(ptr_u *)&g_148420888;
        v21 = (struct s_144d9edf0_0 *)sub_144d9eda0();
        sub_144d9edf0(v21, *(uint32_u *)(v20 + (v19 << 2)));
        v19 = v19 + 1;
        if (v19 >= *(uint32_u *)&g_148420884) {
            return;
        }
    }
}
