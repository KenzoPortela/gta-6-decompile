#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140886650.h"
#include "unsorted/140001000.h"
#include "unsorted/14003a110.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144ef62d0.h"

uint64_t sub_140886650(struct s_140886650_0 *a1, uint32_t a2)
{
    struct s_144ef62d0_0 *v1;
    uint64_t v2;

    if (a1 != NULL) {
        v1 = (struct s_144ef62d0_0 *)sub_144e59150(a1->f0x9c_32);
        v2 = ((uint64_t)(uint8_t)sub_144ef62d0(v1, 0) << 1) + 1;
    } else {
        v2 = a2;
    }
    return v2;
}
