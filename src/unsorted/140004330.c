#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140004330.h"
#include "unsorted/1400042c0.h"
#include "unsorted/144ede870.h"

int32_t sub_140004330(struct s_140004330_0 *a1, uint64_t a2)
{
    uint64_t v1;
    uint8_t v2, v4;
    bool v3;

    v1 = sub_144ede8d0(a1, (a2 & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)(*(uint64_u *)&g_149975a40 + 17) != 0));
    if ((uint8_t)v1 != 0) {
        v2 = a1->f0x1c6_8;
        v3 = v2 == 1;
        a1->f0x1c6_8 = v3 ? 3 : v2;
        if (v2 != 1) {
            v1 = v3 ? (v1 & 0xffffffffffffff00) | 1 : (v1 & 0xffffffffffffff00) | v2;
        } else {
            sub_144edeba0(a1);
            v4 = a1->f0x1c6_8;
            a1->f0x1c6_8 = 0;
            v1 = v4;
        }
    }
    return v1;
}
