#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140604e50.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140604ec0.h"

void *sub_140604e50(struct s_140604ec0_0 *a1, uint32_t a2)
{
    struct s_140604e50_32 *v1;
    uint32_t v2, v5;
    struct s_140604e50_33 *v3, *v4;
    void *v6;
    uint64_t v7;

    if (a2 == -1) {
        return NULL;
    }
    v1 = (struct s_140604e50_32 *)sub_140604ec0(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x1c_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (struct s_140604e50_33 *)v1->f0x20_64;
    v4 = v3;
    do {
        v5 = v4->f0x4_32;
        if (v5 == 0) goto continue_140604ea1;
        v6 = (void *)v4->f0x8_64;
        v7 = 0;
        do {
            if (*(uint32_u *)(v6 + v7) == a2) {
                return (void *)v4;
            }
            v7 = v7 + 12;
        } while (((uint64_t)v5 << 2) + ((uint64_t)v5 << 3) != v7);
    continue_140604ea1:
        v4 = (void *)v4 + 24;
    } while ((uint64_t)v4 != (uint64_t)v3 + (uint64_t)v2 * 24);
    return NULL;
}
