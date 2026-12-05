#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140269cc0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "unsorted/14025c930.h"
#include "unsorted/140e78c00.h"
#include "unsorted/1416ee990.h"
#include "unsorted/1441e5710.h"
#include "unsorted/145088850.h"
#include "unsorted/1451180d0.h"
#include "unsorted/1451181c0.h"
#include "unsorted/145118230.h"

void sub_140269cc0(uint32_t a1)
{
    struct s_140269cc0_32 *v1;
    uint64_t v2;

    if (a1 > 3) {
        return;
    }
    if ((uint8_t)sub_1451180d0(a1) == 0) {
        return;
    }
    v1 = (struct s_140269cc0_32 *)sub_1451181c0(a1, __noarg, __noarg);
    if ((uint8_t)sub_1450903f0(v1->f0x280_32) == 0) {
        v2 = sub_143da3e30(35);
    } else {
        v2 = sub_145118230(v1, 35);
    }
    if ((uint8_t)v2 != 0) {
        if ((uint8_t)sub_1416eea70() == 0) {
            sub_1441e9ce0(1);
            sub_140e78c00(a1); return;
        }
    }
    return;
}
