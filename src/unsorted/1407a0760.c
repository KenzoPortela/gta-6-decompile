#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407a0760.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14005b720.h"
#include "unsorted/1407a07b0.h"

int8_t sub_1407a0760(struct s_1407a0760_0 *a1, struct s_1407a07b0_0 *a2)
{
    uint64_t v1, v2;

    if ((a1->f0x26e_8 & 2) != 0) {
        v1 = (uint32_t)(uint16_t)sub_1407a07b0(a2) << 5;
        v2 = a1->f0x528_64 + v1;
        if (*(uint64_u *)v2 == (uint64_t)a2) {
            return *(uint8_t *)(v2 + 24);
        }
    }
    return 0;
}
