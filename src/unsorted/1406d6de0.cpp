#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406d6de0.h"
#include "unsorted/1406d6e40.h"
#include "unsorted/1406d6e90.h"

void class_146530b90::vf5(uint64_t a2, struct s_1406d6e90_2 *a3)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    struct s_1406d6e90_0 *v4;

    v1 = this->f0x30_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x28_64;
    v3 = 0;
    do {
        v4 = (struct s_1406d6e90_0 *)sub_1406d6e40(*(uint32_u *)(((char *)(v2)) + v3));
        if (v4 != NULL) {
            sub_1406d6e90(v4, ((void *)(a2)), a3);
        }
        v3 = v3 + 4;
    } while ((uint32_t)v1 << 2 != v3);
    return;
}
