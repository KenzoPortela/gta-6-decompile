#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140051b90.h"
#include "unsorted/140031d50.h"

int8_t sub_140051b90(struct s_140051b90_0 *a1)
{
    uint64_t v1;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = a1->f0x60_64;
    }
    return (v1 == 0xfbf1dae41545b75d) | (v1 == 0x6b13b6b43f959856);
}
