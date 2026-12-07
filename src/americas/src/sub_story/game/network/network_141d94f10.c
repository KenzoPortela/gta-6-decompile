#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d94f10.h"
#include "americas/src/sub_story/game/network/network_14179f0d0.h"
#include "americas/src/sub_story/game/network/network_144f136c0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int8_t sub_141d94f10(void *a1, void *a2, uint32_t a3, void *a4)
{
    uint8_t v1;
    uint32_t v2, v11;
    void *v3, *v4, *v7, *v8, *v9, *v10;
    uint64_t v5, v6;

    *(uint32_u *)a4 = 0;
    v1 = (uint8_t)sub_144f136c0(a1);
    if (v1 == 0) {
        if (a2 == NULL) {
            v2 = 1;
            for (;;) {
                if ((uint8_t)sub_144f136c0(a1) != 0) {
                    return v1 ^ 1;
                }
                v3 = (void *)strstr(a1, "\r\n");
                v4 = (void *)strchr(a1, 58);
                if (v3 == NULL || v4 == NULL) {
                    return v1 ^ 1;
                }
                *(uint32_u *)a4 = v2;
                a1 = v3 + 2;
                v2 = v2 + 1;
            }
        }
        v5 = *(uint64_u *)isspace;
        v6 = 0;
        for (;;) {
            if ((uint8_t)sub_144f136c0(a1) != 0) {
                return v1 ^ 1;
            }
            v7 = (void *)strstr(a1, "\r\n");
            v8 = (void *)strchr(a1, 58);
            if (v7 == NULL || v8 == NULL) {
                return v1 ^ 1;
            }
            v9 = v8 + 1;
            while ((uint64_t)v9 < (uint64_t)v7) {
                if (((uint32_t (*)(FD_ANYARGS))((fn_t)v5))((uint32_t)*(int8_t *)v9)   == 0) break;
                v9 = v9 + 1;
            }
            if ((uint32_t)v6 < a3) {
                *(uint8_t *)v8 = 0;
                *(uint8_t *)v7 = 0;
                v6 = *(uint32_u *)a4;
                v10 = a2 + (v6 << 4);
                *(ptr_u *)v10 = a1;
                *(ptr_u *)(v10 + 8) = v9;
            }
            v11 = (uint32_t)v6 + 1;
            *(uint32_u *)a4 = v11;
            a1 = v7 + 2;
            v6 = v11;
        }
    }
    sub_1457d1ec0(&g_146cb4b68, 1, 2391, 0xc3818423);
    return v1 ^ 1;
}
