#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143ec94d0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1402695d0.h"
#include "americas/src/sub_story/game/network/network_140c010f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_143ec94d0(uint32_t a1)
{
    sub_143ec94e0(a1); return;
}

void sub_143ec94e0(uint32_t a1)
{
    int32_t v1, v9;
    uint16_t v2, v14, v19;
    void *v3, *v4, *v7, *v16, *v20;
    uint64_t v5, v6, v8, v10, v11, v13, v15, v17, v18, v21;
    int64_t v12;
    uint32_t v22;

    if (a1 == -1) {
        return;
    }
    sub_140004b40(&g_1498f8968);
    v1 = *(uint32_u *)&g_1498f8928;
    if (v1 == 0) {
        sub_144d9dab0(&g_1498f8968); return;
    }
    v2 = *(uint16_u *)&g_1498f9be8;
    if (v2 == 0) {
        sub_144d9dab0(&g_1498f8968); return;
    }
    v3 = *(ptr_u *)&g_1498f9be0;
    v4 = v3;
    v5 = (uint64_t)v2 << 3;
    v6 = 0;
    for (;;) {
        v7 = *(ptr_u *)v4;
        if (v7 != NULL && *(uint32_u *)v7 == a1) break;
        if (v5 == 8) {
            sub_144d9dab0(&g_1498f8968); return;
        }
        v4 = v4 + 8;
        v5 = v5 - 8;
        v6 = v6 + 1;
    }
    v8 = (uint64_t)v4 - (uint64_t)v3;
    if (((v1 >= (int32_t)(uint32_t)(v8 >> 3)) | ((int32_t)(uint32_t)(v8 >> 3) < 0)) != 0) {
        sub_144d9dab0(&g_1498f8968); return;
    }
    v9 = (uint32_t)v2 - 1;
    v10 = *(uint64_u *)(v3 + ((uint64_t)((uint32_t)(v8 >> 3) & 0x7fffffff) << 3));
    if (v9 > (uint16_t)(v8 >> 3)) {
        do {
            v11 = *(uint64_u *)&g_1498f9be0 + (v6 << 3);
            *(uint64_u *)v11 = *(uint64_u *)(v11 + 8);
            v6 = v6 + 1;
        } while (v6 < (uint16_t)v9);
    }
    *(uint16_u *)&g_1498f9be8 = v9;
    if (*(uint16_u *)&g_1498f9bea != (uint16_t)v9) {
        if (v1 < (uint16_t)v9) {
            v12 = (uint16_t)v9;
            do {
                v13 = *(uint64_u *)&g_1498f9be0 + (v12 << 3);
                *(uint64_u *)v13 = *(uint64_u *)(v13 - 8);
                v12 = v12 - 1;
            } while (v12 > v1);
        }
        *(uint16_u *)&g_1498f9be8 = v2;
        *(uint64_u *)(*(uint64_u *)&g_1498f9be0 + ((int64_t)v1 << 3)) = v10;
    } else {
        v14 = (uint16_t)v9 + 16;
        *(uint16_u *)&g_1498f9bea = v14;
        if ((uint16_t)v9 == 0xfff0) {
            v15 = 0;
        } else {
            v15 = sub_144d9c140(8, (uint32_t)v14 << 3);
        }
        v16 = *(ptr_u *)&g_1498f9be0;
        v17 = (int64_t)v1 << 3;
        v18 = 0;
        do {
            *(uint64_u *)(v15 + v18) = *(uint64_u *)(v16 + v18);
            v18 = v18 + 8;
        } while (v17 != v18);
        *(uint64_u *)(v15 + v17) = v10;
        v19 = *(uint16_u *)&g_1498f9be8;
        v20 = *(ptr_u *)&g_1498f9be0;
        if ((uint64_t)v1 != v19) {
            v21 = (uint32_t)v19 << 3;
            do {
                *(uint64_u *)(v15 + v17 + 8) = *(uint64_u *)(v20 + v17);
                v17 = v17 + 8;
            } while (v21 != v17);
            v20 = *(ptr_u *)&g_1498f9be0;
        }
        if (v20 == NULL) {
            v22 = v19;
        } else {
            sub_144d9c130(v20);
            v22 = *(uint16_u *)&g_1498f9be8;
        }
        *(uint64_u *)&g_1498f9be0 = v15;
        *(uint16_u *)&g_1498f9be8 = v22 + 1;
    }
    sub_144d9dab0(&g_1498f8968); return;
}
