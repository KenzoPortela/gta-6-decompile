#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400554e0.h"
#include "unsorted/140004b40.h"
#include "unsorted/144d9dab0.h"

struct s_1400554e0_0 *sub_1400554e0(struct s_1400554e0_0 *a1, int32_t a2)
{
    uint64_t v1, v3;
    void *v2;
    uint8_t v4;

    if (*(uint8_t *)&g_1468b6cac == 1) {
        v1 = a2;
        v2 = (void *)g_14764e4f0 + (v1 << 5);
        sub_140004b40(v2);
        v3 = (v1 << 2) + (uint64_t)g_14764e630;
        *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
        sub_144d9dab0(v2);
        a1->f0x0_32 = a2;
        v4 = 1;
    } else {
        v4 = 0;
    }
    a1->f0x4_8 = v4;
    return a1;
}
