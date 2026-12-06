#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140810bb0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14003c490.h"
#include "unsorted/14037c520.h"
#include "unsorted/14258df30.h"
#include "unsorted/144da2360.h"
#include "unsorted/144f1fc60.h"
#include "unsorted/144f665e0.h"
#include "unsorted/14558f570.h"
#include "unsorted/1455aebf0.h"
#include "unsorted/1455aec40.h"

uint64_t sub_140810bb0(uint32_t a1)
{
    uint32_t v1;
    struct s_140810bb0_32 *v2;
    uint32_t local_1c;

    if ((uint8_t)sub_144f665e0(a1) != 0) {
        sub_14558f570(a1);
        sub_14258e500(a1);
        v1 = a1 & 0xfffffff;
        sub_144f1fc60(((uint64_t)(v1 != 0xfffffff ? v1 : 0xffffffff) << 2) + *(uint64_u *)&g_14abcc598);
        sub_1455aebf0(a1, 0);
        sub_1455aec40(a1, 0);
        v2 = (struct s_140810bb0_32 *)sub_144da2430(*(uint64_u *)&g_14abcd200, *(uint16_u *)&g_14abcd208, a1);
        sub_144da2470(v2->f0x8_32, v2->f0xc_32, &local_1c, a1);
        return VCALL(v2, 29)(v2, local_1c, &local_1c);
    }
    __trap("bp");
}
