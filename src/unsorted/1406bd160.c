#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406bd160.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140037f30.h"
#include "unsorted/1400f9e50.h"
#include "unsorted/140536a70.h"
#include "unsorted/140613660.h"
#include "unsorted/140613720.h"
#include "unsorted/140613740.h"
#include "unsorted/141fb2310.h"

uint64_t sub_1406bd160(struct s_1406bd160_0 *a1, struct s_1406bd160_1 *a2)
{
    uint16_t v1;
    struct s_1406bd160_32 *v2;
    uint32_t v3;
    void *v4, *v7, *v10, *v12, *v15;
    uint64_t v5, v6, v8, v9, v11, v13, v14;
    uint64_t local_38;

    v1 = a2->f0x4_16;
    v2 = (struct s_1406bd160_32 *)sub_141fb2310();
    if ((uint8_t)sub_140536a70(v2, a2) == 0) {
        return 0;
    }
    v3 = a1->f0x8_32;
    if (v3 == 0) {
        return sub_140613740(v2->f0x8_64);
    }
    v4 = (void *)a1->f0x0_64;
    v5 = (uint64_t)v3 << 4;
    if ((uint16_t)(v1 - 3) > 2) {
        v6 = 0;
        for (;;) {
            v7 = v4 + v6;
            v8 = *(uint64_u *)v7;
            v9 = *(uint32_u *)(v7 + 8);
            v10 = (void *)v2->f0x8_64;
            local_38 = v9;
            if ((uint8_t)sub_140613720(v10, v8, v9, v8)   == 0) {
                return 0;
            }
            v6 = v6 + 16;
            if (v5 == v6) {
                return sub_140613740(v2->f0x8_64);
            }
        }
    } else {
        v11 = 0;
    }
    do {
        v12 = v4 + v11;
        v13 = *(uint64_u *)v12;
        v14 = *(uint32_u *)(v12 + 8);
        v15 = (void *)v2->f0x8_64;
        local_38 = v14;
        if ((uint8_t)sub_140613720(v15, v13, v14, v13)   == 0) {
            return 0;
        }
        if ((uint8_t)sub_140613740(v2->f0x8_64) == 0) {
            return 0;
        }
        v11 = v11 + 16;
    } while (v5 != v11);
    return sub_140613740(v2->f0x8_64);
}
