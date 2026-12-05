#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140dc0a00.h"
#include "unsorted/140004330.h"
#include "unsorted/144f855e0.h"

int8_t sub_140dc0a00(uint32_t a1)
{
    struct s_140dc0a00_32 *v1;
    uint8_t v2;

    v1 = (struct s_140dc0a00_32 *)sub_144f855e0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x11_8 & 0x20) >> 5;
    }
    return v2;
}
