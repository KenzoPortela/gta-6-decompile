#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400c3b90.h"
#include "unsorted/140040480.h"
#include "unsorted/1400c3ad0.h"
#include "unsorted/1400c3f20.h"
#include "unsorted/1400c4090.h"
#include "unsorted/144f5c240.h"

void sub_1400c3b90(uint32_t a1, void *a2, struct s_1400c3b90_2 *a3)
{
    void *v1;
    struct s_1400c3b90_32 *v2;
    uint32_t v3;
    struct s_1400c3b90_33 *v4;
    uint8_t v5;

    v1 = a2 + ((uint64_t)(a1 - 1) << 4);
    v2 = *(ptr_u *)v1;
    v3 = *(uint32_u *)(v1 + 8);
    v4 = (struct s_1400c3b90_33 *)sub_144f5cca0(v2->f0x34_32, v2->f0x38_64, v3);
    if (v4 == NULL) {
        sub_1400c3f20(v2, a3, (uint8_t)*(uint32_u *)(v1 + 12)); return;
    }
    v5 = *(uint32_u *)(v1 + 12);
    if (__builtin_expect(!!((void *)v4 != a3 || v4->f0x24_32 != a3->f0x24_32), 0)) {
        sub_1400c4090(v2, a3, v3, v5); return;
    }
    sub_1400c3c20(v2->f0x88_64, v3, v5); return;
}

int32_t sub_1400c3c20(void *a1, uint32_t a2, uint8_t a3)
{
    *(uint8_t *)(a1 + a2) = a3;
    return a2;
}
