#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a57b70.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400746e0.h"
#include "unsorted/144e24ee0.h"

int32_t sub_140a57b70(struct class_1462e6510 *a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_c;

    local_c = 0xffffffff;
    if (a2 == 0) {
        v1 = 0xffffffff;
    } else if ((uint8_t)sub_1400746e0(class_1462e6510__vf21(a1), a2, &local_c) == 0) {
        v1 = 0xffffffff;
    } else {
        v1 = local_c;
    }
    return v1;
}
