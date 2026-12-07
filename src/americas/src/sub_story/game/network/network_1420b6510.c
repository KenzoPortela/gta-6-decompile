#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420b6510.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"

int8_t sub_1420b6510(void *a1, uint64_t a2, void *a3)
{
    void *v1, *v2, *v7;
    uint64_t v3, v4, v5, v6, v9, v10, v11;
    int8_t v8;
    uint8_t local_78[32];
    uint8_t local_58;

    local_58 = 0;
    v1 = (void *)strstr(a1, "\r\n");
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)strchr(a1, 32);
    if (v2 == NULL || (uint64_t)v2 >= (uint64_t)v1) {
        return 0;
    }
    v3 = *(uint64_u *)isspace;
    for (;;) {
        if (((uint32_t (*)(FD_ANYARGS))((fn_t)v3))((uint32_t)*(int8_t *)v2)   == 0) break;
        v2 = v2 + 1;
        if (v2 == v1) {
            return 0;
        }
    }
    if ((uint64_t)v2 >= (uint64_t)v1) {
        v4 = (uint64_t)&local_58;
    } else {
        v5 = (uint64_t)a1 + a2 - 1;
        if ((uint64_t)v2 >= v5) {
            v4 = (uint64_t)&local_58;
        } else {
            v6 = 0;
            for (;;) {
                v7 = v2 + v6;
                v8 = *(uint8_t *)v7;
                if (((uint32_t (*)(FD_ANYARGS))((fn_t)v3))((uint32_t)v8)   != 0) break;
                v9 = v6 + 1;
                v10 = (uint64_t)v7 + 1;
                *(uint8_t *)(local_78 + v6 + 32) = v8;
                if (v10 >= (uint64_t)v1 || v10 >= v5 || v6 >= 30) {
                    v4 = (uint64_t)local_78 + v9 + 32;
                    goto L_b16;
                }
                v6 = v9;
            }
            v4 = (uint64_t)local_78 + v6 + 32;
        }
    }
L_b16:
    *(uint8_t *)v4 = 0;
    v11 = sub_1412da520(&local_58, "%hd", a3);
    return (uint32_t)v11 == 1;
}
