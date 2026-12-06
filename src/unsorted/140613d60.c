#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140613d60.h"
#include "unsorted/140001000.h"
#include "unsorted/14006bfa0.h"
#include "unsorted/1404a5f80.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/145069f10.h"

int32_t sub_140613d60(struct s_14506c670_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;
    struct s_140613d60_32 *v3;

    v1 = a2;
    if ((uint8_t)sub_14506c670(a1, a2) != 0) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        v3 = (struct s_140613d60_32 *)sub_144eb3750(a2);
        if (v3 != NULL) {
            v2 = (v1 & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_1404a60b0(v3->f0x9c_32, 0, 1) != 0) {
                return v2;
            }
        }
        v2 = 0;
    }
    return v2;
}
