#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f18bf0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1403365c0.h"
#include "unsorted/1406f0740.h"
#include "unsorted/140f18ce0.h"
#include "unsorted/140f190c0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/14549ff00.h"

void sub_140f18bf0(struct s_140f18bf0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    void *v1;
    uint64_t v2;
    struct s_140f18bf0_32 *v3, *v4, *v5, *v6;
    uint64_t local_38;

    v1 = (void *)a1 + 640;
    sub_140004b40(v1);
    v2 = sub_1450fb340(a1->f0x270_32);
    if (((v2 == 0) | ((uint8_t)a2 ^ 1)) == 0) {
        sub_140f190c0(v2, 0, 1, 0, 0);
    }
    sub_1406f2b20(a1);
    v3 = (struct s_140f18bf0_32 *)a1->f0x230_64;
    if (v3 != NULL) {
        if ((uint8_t)a3 == 0) {
            v4 = (void *)a1 + 560;
            for (;;) {
                v5 = (struct s_140f18bf0_32 *)v3->f0x0_64;
                if (v3->f0x78_32 == 0) {
                    v4->f0x0_64 = (uint64_t)v5;
                    sub_140f18ce0(a1, v3);
                    a1->f0x238_64 = a1->f0x238_64 - 1;
                } else {
                    v4 = v3;
                }
                if (v5 == NULL) break;
                v3 = v5;
            }
        } else {
            do {
                v6 = (struct s_140f18bf0_32 *)v3->f0x0_64;
                a1->f0x230_64 = (uint64_t)v6;
                sub_140f18ce0(a1, v3);
                a1->f0x238_64 = a1->f0x238_64 - 1;
                v3 = v6;
            } while (v3 != NULL);
        }
    }
    local_38 = (uint64_t)a1;
    sub_14549ff00(&local_38, 0, (uint8_t)a4);
    sub_144d9dab0(v1);
    return;
}
