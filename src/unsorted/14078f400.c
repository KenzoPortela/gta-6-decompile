#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14078f400.h"
#include "unsorted/140001000.h"
#include "unsorted/14003ef50.h"
#include "unsorted/1402254e0.h"
#include "unsorted/140294b60.h"
#include "unsorted/141628870.h"
#include "unsorted/141b61240.h"
#include "unsorted/141fb81d0.h"
#include "unsorted/143996190.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/144f9fd70.h"

void sub_14078f400(struct s_14078f400_0 *a1, struct s_14078f400_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v4;
    struct s_141628870_0 *v2;
    uint8_t v3;
    struct s_14078f400_32 *v5;

    v1 = a5;
    v2 = (struct s_141628870_0 *)sub_141b61240(a1);
    if (v2 == NULL) {
        return;
    }
    v3 = a2->f0x30_8;
    if (v3 == 3) {
        if (((uint32_t)a4 & 0x10100000) != 0x100000) {
            return;
        }
        v4 = a2->f0x9c_32;
        v5 = (struct s_14078f400_32 *)sub_144d9fa40(v4);
        if (v5 != NULL && v5->f0x408_32 != *(uint32_u *)&g_14abbef44) {
            sub_141fb81d0(sub_144fa1860(v4));
            sub_143996190(sub_144f12500(a2->f0x9c_32));
        }
        sub_141fb81d0(sub_144fa1860(a1->f0x9c_32));
        sub_143996190(sub_144f12500(a1->f0x9c_32)); return;
    }
    if (v3 == 2) {
        sub_141628870(v2, a2, a3, a4, v1);
    }
    return;
}
