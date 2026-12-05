#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f64a00.h"
#include "unsorted/1450d8ed0.h"

int8_t sub_140f64a00(uint32_t a1, uint32_t a2)
{
    struct s_140f64a00_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_140f64a00_32 *)sub_1450da490(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x864_32;
        v2 = (v3 >> (a2 & 0x1f)) & 1;
    }
    return v2;
}
