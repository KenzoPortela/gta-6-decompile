#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1454bf620.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"

uint64_t sub_1454bf620(void *a1, struct class_14647da00 *a2, uint32_t a3)
{
    void *v1, *v2, *v5, *v10, *v12, *v14;
    uint32_t v3, v6, v7, v8, v11;
    bool v4, v9;
    uint64_t v13;
    uint32_t local_c;

    v1 = a1 + (uint64_t)a3 * 24;
    v2 = v1 + 16;
    v3 = atomic_cas32((uint64_t)v2, 0, 1);
    v4 = v3 == 0;
    v5 = (void *)(v4 ? 0 : (uint64_t)v3);
    if ((uint32_t)(uint64_t)v5 == 1) {
        v6 = 8;
        for (;;) {
            local_c = 0;
            v7 = 0;
            for (;;) {
                if (v7 >= v6) break;
                v7 = v7 + 1;
                local_c = v7;
            }
            v8 = atomic_cas32((uint64_t)v2, 0, 1);
            v9 = v8 == 0;
            v5 = (void *)(v9 ? 0 : (uint64_t)v8);
            v6 = shl32(v6, (uint8_t)(v6 < 1024));
            if ((uint32_t)(uint64_t)v5 != 1) break;
        }
    }
    v10 = v1 + 4;
    v11 = *(uint32_u *)v10;
    if (__builtin_expect(!!(v11 == 0), 0)) {
        *(uint32_u *)v2 = 0;
        return (uint64_t)v5;
    }
    v12 = *(ptr_u *)(v1 + 8);
    v13 = (uint64_t)v11 << 3;
    v14 = v12 + v13;
    for (;;) {
        v5 = v12 + 8;
        if (*(uint64_u *)v12 == (uint64_t)a2) break;
        if (v13 == 8) {
            *(uint32_u *)v2 = 0;
            return (uint64_t)v5;
        }
        v12 = v5;
        v13 = v13 - 8;
    }
    v5 = (void *)memmove(v12, v5, v14 - (uint64_t)v5);
    *(uint32_u *)v10 = *(uint32_u *)v10 - 1;
    *(uint32_u *)v2 = 0;
    return (uint64_t)v5;
}
