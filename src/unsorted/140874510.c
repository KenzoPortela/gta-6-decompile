#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140874510.h"
#include "unsorted/140040120.h"
#include "unsorted/1406d2a60.h"
#include "unsorted/142789f80.h"

uint64_t sub_140874510(uint16_t a1, uint32_t a2)
{
    struct s_140874510_32 *v1;

    v1 = (struct s_140874510_32 *)sub_1406d2a60(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14278eeb0(v1->f0x0_64, v1->f0x8_16, a2);
}
