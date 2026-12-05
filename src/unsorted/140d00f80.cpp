#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d00f80.h"
#include "unsorted/140004b40.h"
#include "unsorted/1402669c0.h"
#include "unsorted/140374e20.h"
#include "unsorted/1403dba20.h"
#include "unsorted/140d00eb0.h"
#include "unsorted/1441f2a70.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1457d1ec0.h"
#include "unsorted/145b949a0.h"

void class_1465b5740::vf1(struct s_140d00eb0_1 *a2)
{
    uint32_t v1;
    struct s_140d00f80_32 *v2;

    if ((uint32_t)VCALL(a2, 1)(a2)   != 4) {
        if ((uint32_t)VCALL(a2, 1)(a2)   != 5) {
            if ((uint32_t)VCALL(a2, 1)(a2)   != 6) {
                return;
            }
            if (a2->f0x10_32 != this->f0x54_32) {
                return;
            }
            sub_140004b40(((struct s_140004b40_0 *)(&g_149a61160)));
            v1 = a2->f0x14_32;
            this->f0x58_32 = v1;
            if (a2->f0x131_8 == 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48d0, 4, __noarg, 260, 0x66bfa99a, 2, v1);
                sub_1441f30a0(this);
            } else if ((uint8_t)sub_1441f2b80(a2->f0x118_64, a2->f0x120_32) == 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48d0, 4, __noarg, 262, 0xeceb8d70, 568, a2->f0x131_8 != 0 ? (uint64_t)"True" : (uint64_t)"False", a2->f0x120_32, this->f0x58_32);
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb48d0)), 1, 262, 0xbf0f77ae);
                sub_1441f30a0(this);
            } else {
                this->f0x5d_8 = 1;
                this->f0x40_64 = 0;
                this->f0x4c_32 = 0;
            }
            this->f0x54_32 = 0xffffffff;
            this->f0x5c_8 = 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a61160))); return;
        }
        v2 = ((struct s_140374e20_38 *)(*(ptr_u *)&g_149a61180));
        if (v2 == NULL) {
            return;
        }
    } else {
        v2 = ((struct s_140374e20_38 *)(*(ptr_u *)&g_149a61180));
        if (((v2 != NULL) & a2->f0x8_8) != 1) {
            return;
        }
    }
    if (v2->f0x5d_8 != 0) {
        return;
    }
    sub_145b949a0(((struct class_1465b5740 *)(v2))); return;
}
