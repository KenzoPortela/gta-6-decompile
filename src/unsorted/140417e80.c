#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140417e80.h"
#include "unsorted/140004b40.h"
#include "unsorted/1404e8620.h"
#include "unsorted/140d20ef0.h"
#include "unsorted/1436cddd0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1454ba4b0.h"

void *sub_140417e80(struct s_140d24360_0 *a1, uint32_t a2, struct s_140d22bb0_2 *a3)
{
    void *v1;
    struct s_140417e80_32 *v2;
    uint8_t v3;
    uint8_t local_3a;
    uint8_t local_39;

    v1 = (void *)a1 + 0x40188;
    sub_140004b40(v1);
    local_3a = 0;
    local_39 = 0;
    v2 = (struct s_140417e80_32 *)sub_140d22bb0(a1, a2, a3, &local_3a, &local_39);
    v3 = local_39;
    if (v3 != 1) {
        if (v2 == NULL) {
            sub_144d9dab0(v1);
            return (void *)v2;
        }
    } else {
        v2 = (struct s_140417e80_32 *)sub_1436d0c40(a2, a3);
        if (v2 == NULL) {
            sub_144d9dab0(v1);
            return (void *)v2;
        }
        v2->f0x241_8 = 1;
    }
    sub_1454ba4b0(a1, v2, (__clobbered_r8 & 0xffffffffffffff00) | local_3a, v3);
    sub_144d9dab0(v1);
    return (void *)v2;
}
