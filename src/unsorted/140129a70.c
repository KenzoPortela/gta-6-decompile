#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140129a70.h"
#include "unsorted/14003aff0.h"
#include "unsorted/1407baa90.h"
#include "unsorted/140ad4860.h"
#include "unsorted/1437e9f40.h"
#include "unsorted/143d44eb0.h"
#include "unsorted/144e34670.h"
#include "unsorted/144ece550.h"
#include "unsorted/144ed8740.h"
#include "unsorted/144fda820.h"
#include "unsorted/1456a7b80.h"

void sub_140129a70(struct s_140129a70_0 *a1, struct s_140129ad0_0 *a2, uint8_t a3)
{
    struct s_1456a7b80_0 *v1;

    if (a1->f0x30_8 != 2) {
        return;
    }
    sub_144fda820(a2);
    if ((a3 & 0x21) == 1) {
        v1 = (struct s_1456a7b80_0 *)sub_144e34680(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_1456a7b80(v1, 1);
        }
    }
    sub_140129ad0(a2); return;
}

void sub_140129ad0(struct s_140129ad0_0 *a1)
{
    uint16_t v1;
    void *v2, *v4, *v6;
    uint32_t v3, v8;
    uint64_t v5;
    struct s_140129ad0_32 *v7;
    struct s_1437e9f40_0 *v9;

    v1 = a1->f0x4a0_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x498_64;
    v3 = a1->f0x304_32;
    v4 = (void *)a1->f0x308_64;
    v5 = 0;
    do {
        v6 = v2 + v5;
        v7 = (struct s_140129ad0_32 *)sub_143d44f40(v3, v4, *(uint32_u *)v6);
        if (v7 == NULL) goto continue_b5;
        if (v7->f0x20_32 == *(uint32_u *)(v6 + 4)) goto continue_b5;
        sub_140ad4980(a1);
        v8 = *(uint32_u *)(sub_144ece580(a1->f0x8_64) + 156);
        v9 = (struct s_1437e9f40_0 *)sub_144ed8740(v8);
        if (v9 == NULL) {
            return;
        }
        sub_1437e9f40(v9); return;
    continue_b5:
        v5 = v5 + 12;
    } while ((uint64_t)((uint32_t)v1 << 2) * 3 != v5);
    return;
}
