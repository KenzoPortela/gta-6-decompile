#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140572a00.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140004380.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14025f410.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140471330.h"
#include "unsorted/140572b80.h"
#include "unsorted/1409ea7e0.h"
#include "unsorted/1413b3f10.h"
#include "unsorted/1430ecc70.h"
#include "unsorted/144eae470.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/1456de4b0.h"

void sub_140572a00(struct s_140572a00_0 *a1)
{
    struct s_140572a00_32 *v1;
    uint32_t v2, v3, v10;
    uint8_t v4, v5, v8;
    struct s_140572a00_33 *v6;
    bool v7;
    struct s_140572a00_34 *v9;
    uint32_t local_4c;
    uint8_t local_48[32];

    sub_140572b80(a1, 0, 0);
    v1 = (struct s_140572a00_32 *)sub_144eae890(a1->f0x4_32);
    if (v1 == NULL) {
        sub_14025f410(a1, 0); return;
    }
    v2 = v1->f0xe8_32;
    v3 = v2 & 0x380000;
    if (v3 == 0x180000) {
        sub_14025f410(a1, 0); return;
    }
    v4 = ((v2 & 0x3c0000) == 0x100000) | (v3 == 0x180000);
    v5 = a1->f0x18_8;
    v6 = (struct s_140572a00_33 *)sub_144eb34d0(v1->f0x9c_32);
    v7 = v5 == 1;
    if (v7) {
        v8 = 1;
    } else {
        if (v6 == NULL) {
            if (v4 != 0) {
                sub_14025f410(a1, 0); return;
            }
            sub_1430eebf0(a1);
            *(uint8_t *)local_48 = 2;
            sub_140471330(a1, local_48);
            return;
        }
        v8 = (v6->f0x10_8 & 2) >> 1;
    }
    if (v4 == 0) {
        sub_1430eebf0(a1);
        *(uint8_t *)local_48 = 2;
        sub_140471330(a1, local_48);
    } else {
        sub_14025f410(a1, 0);
    }
    if (v8 == 0) {
        return;
    }
    if (v7) {
        if ((uint8_t)sub_1456de4b0(v1) == 0) {
            v9 = *(ptr_u *)&g_14abbe8c8;
            v10 = (uint32_t)(((uint64_t)v1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
            local_4c = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
            *(ptr_u *)local_48 = &local_4c;
            *(ptr_u *)&local_48[8] = (void *)sub_1430eec10;
            *(ptr_u *)&local_48[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_48[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_48);
            return;
        }
    }
    sub_1409ea7e0(v1); return;
}
