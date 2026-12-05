#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400fbcd0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400c8190.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/1450efd40.h"

uint64_t sub_1400fbcd0(void *a1, struct s_1400fbcd0_1 *a2)
{
    struct s_1400fbcd0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1400fbcd0_32 *)sub_1450f21c0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = sub_144ead4e0(v1->f0x8_64, v1->f0x28_64);
        if ((uint8_t)v2 != 0) {
            return (v2 & 0xffffffffffffff00) | 1;
        }
    }
    return VCALL(a1, 8)(a1);
}
