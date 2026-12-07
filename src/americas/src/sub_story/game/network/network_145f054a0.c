#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f054a0.h"
#include "americas/src/sub_story/game/network/network_1456c4150.h"

uint64_t sub_145f054a0(void *a1)
{
    uint64_t v1, v2, v3, v5, v6, v7, v16;
    uint32_t v4, v9, v10, v11, v12, v13, v15;
    void *v8, *v14;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint64_t local_4c;
    uint32_t local_44;

    v1 = *(uint64_u *)atoi;
    v2 = ((fn_t)v1)();
    v3 = ((fn_t)v1)(a1 + 8);
    v4 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v1))(a1 + 14);
    v5 = ((fn_t)v1)(a1 + 17);
    if ((uint32_t)v2 != 1) {
        local_68 = v5;
        v6 = ((fn_t)v1)(a1 + 11);
        v7 = ((fn_t)v1)(a1 + 5);
        v8 = a1 + 20;
        v9 = (uint32_t)v2 - 1900;
        v10 = (uint32_t)v6 - 1;
        v11 = (uint32_t)v7 - 1;
        if (strchr(v8, 90) != 0) {
            v12 = v4;
            v13 = v10;
        } else {
            v14 = (void *)strchr(v8, 45);
            if (v14 != NULL) {
                v15 = 1;
            } else {
                v14 = (void *)strchr(v8, 43);
                if (v14 == NULL) {
                    v12 = v4;
                    v13 = v10;
                    goto L_b9;
                }
                v15 = 0xffffffff;
            }
            v13 = v10 + ((uint32_t (*)(FD_ANYARGS))((fn_t)v1))(v14 + 1)   * v15;
            v12 = v4 + ((uint32_t (*)(FD_ANYARGS))((fn_t)v1))(v14 + 4)   * v15;
        }
    L_b9:
        local_64 = local_68;
        local_60 = v12;
        local_5c = v13;
        local_58 = v3;
        local_54 = v11;
        local_50 = v9;
        local_4c = 0;
        local_44 = 0;
        v16 = sub_1456c4ac0();
    } else {
        v16 = 0;
    }
    return v16;
}
