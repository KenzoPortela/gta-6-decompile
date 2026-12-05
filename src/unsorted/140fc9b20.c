#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fc9b20.h"
#include "unsorted/140004b40.h"
#include "unsorted/140100770.h"
#include "unsorted/1401035c0.h"
#include "unsorted/140755020.h"
#include "unsorted/1408f70f0.h"
#include "unsorted/140fc9ab0.h"
#include "unsorted/141046ed0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144fd5ee0.h"

void sub_140fc9b20(struct s_140fc9b20_0 *a1, struct s_140fc9b20_1 *a2)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v8, v9;
    void *v5, *v6, *v10;
    int32_t v7;
    uint32_t local_2c;

    if ((uint8_t)sub_144fd5ee0(a1) != 0) {
        sub_1408fa480(a2->f0x8_64, &local_2c);
        v1 = local_2c;
        if ((uint8_t)sub_141046ed0(*(uint64_u *)&g_14a922bd8, v1) != 0) {
            v2 = a1->f0xc_32;
            if (v2 != v1 && v2 != 0 && v2 != 0xa1212100) {
                return;
            }
        }
    }
    v3 = a1->f0xe4_32;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = *(ptr_u *)((void *)a1 + v4 + 232);
            VCALL(v5, 3)(v5, a2);
            v4 = v4 + 8;
        } while ((uint64_t)v3 << 3 != v4);
    }
    v6 = (void *)a1 + 40;
    sub_140004b40(v6);
    v7 = a1->f0x1c_32;
    if (v7 < 1) {
        sub_144d9dab0(v6); return;
    }
    v8 = 0;
    do {
        v9 = a1->f0x20_64 + v8;
        v10 = *(ptr_u *)v9;
        if (((v10 != NULL) & *(uint8_t *)(v9 + 8)) == 1) {
            VCALL(v10, 3)(v10, a2);
        }
        v8 = v8 + 16;
    } while ((uint64_t)((int64_t)v7 << 4) != v8);
    sub_144d9dab0(v6); return;
}
