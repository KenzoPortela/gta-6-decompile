#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e4f3f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140127220.h"
#include "unsorted/140d01e10.h"
#include "unsorted/140e4f0e0.h"
#include "unsorted/140e4f470.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/1451ad2b0.h"
#include "unsorted/14595d3a0.h"

int32_t sub_140e4f3f0(struct s_140e4f3f0_0 *a1, int32_t a2)
{
    struct s_140e4f3f0_32 *v1;
    struct s_140e4f3f0_33 *v2;
    uint64_t v3;

    if ((int32_t)a1->f0xb268_32 < a2) {
        a1->f0xb268_32 = a2;
        if (a2 == 3) {
            sub_14595d420(a1, 1);
        }
    }
    v1 = (struct s_140e4f3f0_32 *)sub_1451ad2b0(a1->f0x2a78_32);
    if (v1 != NULL) {
        v2 = (struct s_140e4f3f0_33 *)sub_140d01e10(v1->f0x9c_32);
        if (v2 != NULL && (int32_t)v2->f0x5f84_32 < a2) {
            sub_140e4f470(v2, (uint32_t)a2, 0, 1);
        }
    }
    v3 = sub_144fd53c0();
    a1->f0xb1dc_32 = v3;
    a1->f0xb242_8 = a1->f0xb242_8 & 0xfb;
    return v3;
}
