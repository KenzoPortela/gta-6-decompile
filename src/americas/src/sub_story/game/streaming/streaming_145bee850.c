#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bee850.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a0fd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1416aa1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14354f7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435b8e30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145bee850(void)
{
    uint32_t v1, v2, v3;
    void *v4;
    uint64_t v5, v7;
    struct s_1416aa1d0_0 *v6;

    v1 = *(uint32_u *)&g_149588bec;
    if (v1 <= 6) {
        if (*(uint32_u *)&g_149588be8 > 6) {
            v2 = v1;
        } else {
            sub_145bee8e0();
            v3 = *(uint32_u *)&g_149588bec;
            if (v3 == 7) {
                *(uint32_u *)&g_149588bec = 7;
                return;
            }
            v2 = v3;
        }
        v4 = *(ptr_u *)&g_149588bf0;
        v5 = (uint64_t)v2 << 4;
        for (;;) {
            if (v4 != NULL) {
                *(uint128_u *)(v4 + v5) = 0;
            }
            if (v5 == 96) {
                *(uint32_u *)&g_149588bec = 7;
                return;
            }
            v5 = v5 + 16;
        }
    }
    if (v1 != 7) {
        v6 = (struct s_1416aa1d0_0 *)(*(uint64_u *)&g_149588bf0 + 112);
        v7 = ((uint64_t)v1 << 4) - 112;
        do {
            sub_1416aa1d0(v6);
            v6 = (void *)v6 + 16;
            v7 = v7 - 16;
        } while (v7 != 0);
    }
    *(uint32_u *)&g_149588bec = 7;
    return;
}

void sub_145bee8e0(void)
{
    struct s_1435ba200_0 *v1, *v5;
    uint32_t v2;
    struct s_1416aa1d0_0 *v3, *v6;
    uint64_t v4, v7, v8;

    v1 = (struct s_1435ba200_0 *)sub_144d9c140(8, 112);
    v2 = *(uint32_u *)&g_149588bec;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_149588bf0;
        v4 = (uint64_t)v2 << 4;
        v5 = v1;
        v6 = v3;
        v7 = v4;
        do {
            if (v5 != NULL) {
                *(uint128_u *)v5 = 0;
                sub_1435ba200(v5, v6);
            }
            v5 = (void *)v5 + 16;
            v6 = (void *)v6 + 16;
            v7 = v7 - 16;
        } while (v7 != 0);
        do {
            sub_1416aa1d0(v3);
            v3 = (void *)v3 + 16;
            v4 = v4 - 16;
        } while (v4 != 0);
    }
    v8 = *(uint64_u *)&g_149588bf0;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(ptr_u *)&g_149588bf0 = v1;
    *(uint32_u *)&g_149588be8 = 7;
    return;
}
