#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a31440.h"
#include "unsorted/140001000.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1403d4210.h"
#include "unsorted/140494be0.h"
#include "unsorted/140a31520.h"
#include "unsorted/140bc0b90.h"
#include "unsorted/1450d8ed0.h"

int32_t class_1464c0ad0::vf50(void *a2)
{
    uint32_t v1;
    struct s_140a31440_32 *v2;
    struct s_140a31440_33 *v3;
    struct s_140a31440_35 *v4;

    if ((uint8_t)sub_140a31520(0x3cf23439) != 0) {
        v1 = 936;
    } else {
        if ((this->f0x980_8 & 1) != 0) {
            return 539;
        }
        v2 = ((struct s_140001200_32 *)(*(ptr_u *)&g_14a9b3e18));
        if ((uint8_t)sub_140bc3240(v2->f0xbf4_32, ((void *)(v2->f0xbf8_64)), 0xe7298c29) != 0) {
            return 539;
        }
        v3 = ((struct s_140001200_32 *)(*(ptr_u *)&g_14a9b3e18));
        if ((uint8_t)sub_140494be0(((struct s_140494be0_0 *)(v3)), 0xe7298c29) != 0) {
            return 539;
        }
        if ((uint8_t)sub_140bc3240(v3->f0xbf4_32, ((void *)(v3->f0xbf8_64)), 0x1a3d21d8) != 0) {
            return 539;
        }
        if ((uint8_t)sub_140494be0(((struct s_140494be0_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x1a3d21d8) != 0) {
            return 539;
        }
        v4 = (struct s_140a31440_35 *)sub_1450da490(*(uint32_u *)(*(uint64_u *)a2 + 156));
        if (v4 == NULL || (v4->f0x5a_8 & 4) == 0) {
            v1 = 1;
        } else {
            v1 = 55;
        }
    }
    return v1;
}
