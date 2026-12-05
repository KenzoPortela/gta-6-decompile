#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f169b0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140a05ee0.h"

int8_t sub_140f169b0(uint32_t a1)
{
    struct s_140f169b0_32 *v1;
    uint8_t v2;

    v1 = (struct s_140f169b0_32 *)sub_140a06bf0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x16_8;
    }
    return v2;
}
