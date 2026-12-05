#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140281010.h"
#include "unsorted/144e72170.h"
#include "unsorted/144f9fd70.h"

int8_t sub_140281010(uint32_t a1)
{
    struct s_140281010_32 *v1;

    v1 = (struct s_140281010_32 *)sub_144fa1860(a1);
    if (v1 == NULL || (v1->f0xe48_8 & 0x40) == 0) {
        return sub_144e725b0(a1);
    }
    return 1;
}
