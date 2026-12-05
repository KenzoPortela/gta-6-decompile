#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d9c3a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140737730.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450caf90.h"
#include "unsorted/145858130.h"

void sub_140d9c3a0(uint32_t a1, uint32_t a2)
{
    void *v1, *v6, *v9;
    uint64_t v2, v3, v4, v5, v8, v10;
    struct s_1450caf90_0 *v7;

    v1 = *(ptr_u *)&g_148012930;
    v2 = (uint64_t)a1 << 3;
    v3 = sub_144d9c140(8, v2);
    v4 = a2;
    if (a2 != 0) {
        v5 = 0;
        for (;;) {
            v6 = (void *)(v3 + v5);
            if (v6 != NULL) {
                v7 = *(ptr_u *)(v1 + v5);
                *(ptr_u *)v6 = v7;
                if (v7 != NULL) {
                    sub_1450caf90(v7, v6);
                }
            }
            v5 = v5 + 8;
            if (v4 << 3 == v5) break;
        }
    }
    if (a2 != a1) {
        v8 = v4 << 3;
        v9 = (void *)(v3 + v8);
        v10 = v2 - v8;
        do {
            if (v9 != NULL) {
                *(uint64_u *)v9 = 0;
            }
            v9 = v9 + 8;
            v10 = v10 - 8;
        } while (v10 != 0);
    }
    sub_145858130(v1, *(uint16_u *)&g_148012940);
    *(uint16_u *)&g_148012940 = a1;
    *(uint64_u *)&g_148012930 = v3;
    return;
}
