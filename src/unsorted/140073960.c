#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140073960.h"
#include "unsorted/1418ac620.h"
#include "unsorted/14334f100.h"

float sub_140073960(uint32_t a1, uint32_t a2)
{
    struct s_140073960_32 *v1;
    uint32_t v2;

    v1 = (struct s_140073960_32 *)sub_14334f420(a1, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_1418ac620(v1);
        if (v1->f0x59_8 == 0) {
            v2 = 0x7f7fffff;
        } else {
            v2 = v1->f0x5c_32;
        }
    }
    return as_f32(v2);
}
