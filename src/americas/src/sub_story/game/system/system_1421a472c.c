#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1421a472c.h"
#include "americas/src/sub_story/game/frontend/frontend_140daf0d3.h"
#include "americas/src/sub_story/3rdparty/tls/tls_142158f07.h"

int32_t sub_1421a472c(void *a1, int32_t a2, struct s_1421a472c_2 *a3)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13;
    uint16_t v2, v10;

    if (((a3 == NULL) | (a1 == NULL)) != 0) {
        return 0xffffff53;
    }
    v1 = sub_142158f07(a3, (uint32_t)*(uint16_u *)a1 + 1);
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    v2 = *(uint16_u *)a1;
    v3 = a2;
    v4 = -v3;
    if (v2 != 0) {
        v5 = a3->f0x0_16;
        v6 = 0;
        do {
            if (v6 >= v5) {
                v7 = 0;
            } else {
                v7 = *(uint64_u *)((void *)a3 + (v6 << 3) + 8);
            }
            v8 = v6 << 3;
            v9 = (uint64_t)a3 + v8 + 8;
            *(uint64_u *)v9 = *(uint64_u *)v9 ^ ((v7 ^ *(uint64_u *)(a1 + v8 + 8)) & v4);
            v6 = v6 + 1;
        } while (v2 != v6);
    }
    v10 = a3->f0x0_16;
    if (v2 >= v10) {
        a3->f0x0_16 = (v2 & (uint32_t)v4) | (~(uint32_t)v4 & v10);
        return v1;
    }
    v11 = v2;
    do {
        if (v11 >= v2) {
            v12 = 0;
        } else {
            v12 = *(uint64_u *)(a1 + (v11 << 3) + 8);
        }
        v13 = (uint64_t)a3 + (v11 << 3) + 8;
        *(uint64_u *)v13 = (v12 & v4) | ((v3 - 1) & *(uint64_u *)v13);
        v11 = v11 + 1;
    } while (v10 != v11);
    a3->f0x0_16 = (v2 & (uint32_t)v4) | (~(uint32_t)v4 & v10);
    return v1;
}
