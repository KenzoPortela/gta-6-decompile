#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141834be0.h"
#include "americas/src/sub_story/game/scene/scene_140ec8530.h"

void sub_141834be0(void *a1, uint64_t a2)
{
    uint64_t v1, v12, v15;
    void *v2, *v6, *v13;
    uint8_t v3, v4, v7, v8;
    uint32_t v5, v9, v10, v11, v14;

    v1 = (uint32_t)a2 >> 4;
    v2 = (void *)(*(uint64_u *)(a1 + (v1 << 3) + 8) + ((uint64_t)((uint32_t)a2 & 0xf) << 3));
    v3 = *(uint8_t *)(v2 + 2);
    v4 = v3;
    if ((v3 & 2) != 0) {
        for (;;) {
            v5 = (uint32_t)sub_140ec8530(a1, a2);
            v6 = *(ptr_u *)(a1 + ((uint64_t)(v5 >> 4) << 3) + 8);
            v2 = v6 + ((uint64_t)(v5 & 0xf) << 3);
            v7 = *(uint8_t *)(v2 + 2);
            if ((v7 & 2) == 0) {
                v4 = v7;
                a2 = v5;
                break;
            }
            a2 = v5;
        }
    }
    *(uint8_t *)(v2 + 2) = v4 | 1;
    v8 = *(uint8_t *)(v2 + 1);
    if (v8 != 0) {
        v9 = a2 + 1;
        v10 = v8;
        for (;;) {
            v11 = v9 + 1;
            v12 = *(uint64_u *)(a1 + ((uint64_t)(v9 >> 4) << 3) + 8) + ((uint64_t)(v9 & 0xf) << 3);
            v13 = (void *)(v12 + 2);
            *(uint8_t *)v13 = *(uint8_t *)v13 | 1;
            v14 = *(uint8_t *)(v12 + 1) + v10;
            v10 = v14 - 1;
            if (v14 == 1) break;
            v9 = v11;
        }
    }
    if ((uint32_t)a2 == 0) {
        return;
    }
    v15 = sub_140ec8530(a1, a2);
    sub_141834c90(a1, (uint32_t)v15); return;
}

void sub_141834c90(void *a1, uint64_t a2)
{
    uint64_t v1, v2, v4;
    uint32_t v3, v5;
    void *v6;

    for (;;) {
        v1 = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)a2 >> 4) << 3) + 8) + ((uint64_t)((uint32_t)a2 & 0xf) << 3);
        v2 = *(uint8_t *)(v1 + 1);
        v3 = a2 + 1;
        for (;;) {
            if ((uint32_t)v2 == 0) break;
            goto continue_141834cb6;
            return;
        continue_141834cb6:
            v4 = *(uint64_u *)(a1 + ((uint64_t)(v3 >> 4) << 3) + 8) + ((uint64_t)(v3 & 0xf) << 3);
            v5 = (uint32_t)*(uint8_t *)(v4 + 2) & 1;
            if (v5 == 0) {
                return;
            }
            v2 = (uint32_t)(v2 + *(uint8_t *)(v4 + 1) - 1);
            v3 = v3 + v5;
        }
        v6 = (void *)(v1 + 2);
        *(uint8_t *)v6 = *(uint8_t *)v6 | 1;
        if ((uint32_t)a2 == 0) {
            return;
        }
        a2 = (uint32_t)sub_140ec8530(a1, a2);
    }
}
