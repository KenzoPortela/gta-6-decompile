#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404f4dd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140080cb0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1404933f0.h"
#include "unsorted/140a36880.h"
#include "unsorted/144dd7160.h"
#include "unsorted/1451d0260.h"
#include "unsorted/1452a8db0.h"
#include "unsorted/1452dd4c0.h"
#include "unsorted/145311f50.h"

int32_t sub_1404f4dd0(struct s_1404f4dd0_0 *a1, struct s_140493a30_0 *a2)
{
    struct s_1404f4dd0_32 *v1;
    struct s_1404f4dd0_33 *v2;
    struct s_1404f4dd0_34 *v3;
    uint64_t v4;
    struct s_1451d0260_0 *v5;

    v1 = (struct s_1404f4dd0_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1404f4dd0_33 *)v1->f0x898_64;
        if (v2 != NULL && v2->f0xfa_8 == 5) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
    }
    v3 = (struct s_1404f4dd0_34 *)sub_1452a8db0(a1, a2, 0);
    if (v3 != NULL) {
        v4 = sub_1452dd4c0(v3->f0xb1b4_32, v3->f0xb1b8_32);
        if ((uint8_t)v4 != 0) {
            return (v4 & 0xffffffffffffff00) | 1;
        }
    }
    v5 = (struct s_1451d0260_0 *)sub_145311f50(a1->f0x9c_32);
    if (v5 == NULL) {
        return 0;
    }
    return sub_140a3b040(v5, a2);
}
