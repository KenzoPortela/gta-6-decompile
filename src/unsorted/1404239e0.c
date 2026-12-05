#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404239e0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f9fd70.h"

int8_t sub_1404239e0(uint32_t a1)
{
    struct s_1404239e0_32 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (struct s_1404239e0_32 *)sub_144fa1860(a1);
    if (v1 == NULL || (v1->f0x1580_8 & 2) == 0) {
        v2 = sub_144ef6280(a1);
        if (v2 != 0) {
            v3 = 1;
            if ((*(uint8_t *)(v2 + 123) & 0x40) != 0 || (*(uint8_t *)(v2 + 263) & 0x40) != 0) {
                return v3;
            }
        }
        v3 = 0;
    } else {
        v3 = 1;
    }
    return v3;
}
