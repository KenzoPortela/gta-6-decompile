#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14109f2b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401e8110.h"
#include "unsorted/140a8a5a0.h"
#include "unsorted/14109d750.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1450a9db0.h"

int8_t class_14661e010::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14109f2b0_32 *v1;
    uint64_t v2;

    v1 = (struct s_14109f2b0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        if (sub_140a8a5a0(v1) != 0) {
            v2 = sub_14109f300(v1->f0x9c_32);
            if ((uint8_t)v2 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_14109f300(uint32_t a1)
{
    struct s_14109f300_32 *v1;

    v1 = (struct s_14109f300_32 *)sub_1450ab0d0(a1);
    if (v1 == NULL) {
        return 1;
    }
    return sub_1401e8110(v1->f0x500_32, ((void *)(v1->f0x508_64)), 0x9c33b954);
}
