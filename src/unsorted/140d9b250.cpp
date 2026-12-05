#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d9b250.h"
#include "unsorted/140435400.h"
#include "unsorted/140d9b290.h"

void class_1465b8610::sub_140d9b250(void *a2, uint16_t a3)
{
    uint64_t v1;

    if (a3 != 0) {
        v1 = 0;
        do {
            this->sub_140d9b290(((void *)(*(uint64_u *)(((char *)(a2)) + v1))));
            v1 = v1 + 8;
        } while ((uint32_t)a3 << 3 != v1);
    }
    return;
}
