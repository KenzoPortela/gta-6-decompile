#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140392b00.h"
#include "unsorted/144f16940.h"

int8_t sub_140392b00(struct s_140392b00_0 *a1)
{
    uint8_t v1;
    uint32_t v2;
    uint32_t local_c;

    if (a1->f0x50_32 != -1) {
        v1 = 1;
    } else {
        sub_144f16940((void *)a1 + 84, &local_c);
        v2 = ~local_c;
        v1 = (v2 & 0xfffffff) != 0;
    }
    return v1;
}
