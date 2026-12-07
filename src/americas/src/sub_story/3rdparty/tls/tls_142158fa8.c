#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/tls/tls_142158fa8.h"
#include "americas/src/sub_story/game/frontend/frontend_140daf0d3.h"

void sub_142158fa8(struct s_142158fa8_0 *a1)
{
    uint32_t v1, v2, v3, v4, v7, v8, v9, v10;
    void *v5, *v6;
    uint64_t v11;

    if (a1 == NULL) {
        return;
    }
    v1 = -(uint32_t)(uint64_t)&a1->f0x8_64 & 7;
    v2 = (uint32_t)a1->f0x2_16 << 3;
    v3 = v1 >= v2 ? v2 : v1;
    v4 = v2 - v3;
    if (v3 == 0) {
        v5 = (void *)a1 + 8;
    } else {
        v6 = (void *)a1 + 8;
        v7 = v3;
        do {
            v5 = v6 + 1;
            *(uint8_t *)v6 = 0;
            v6 = v5;
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    if (v4 < 8) {
        v8 = v4;
    } else {
        v9 = v4;
        do {
            *(uint64_u *)v5 = 0;
            v5 = v5 + 8;
            v10 = v9 - 8;
            v9 = v10;
        } while (v9 > 7);
        v8 = v10;
    }
    if (v8 != 0) {
        v11 = 0;
        do {
            *(uint8_t *)(v5 + v11) = 0;
            v11 = v11 + 1;
        } while (v8 != (uint32_t)v11);
    }
    a1->f0x0_16 = 0;
    a1->f0x8_64 = 0;
    return;
}
