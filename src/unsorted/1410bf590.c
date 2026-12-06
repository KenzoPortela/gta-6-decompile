#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410bf590.h"
#include "unsorted/140001000.h"
#include "unsorted/1403097b0.h"
#include "unsorted/1407393d0.h"
#include "unsorted/140739650.h"
#include "unsorted/140d20ef0.h"
#include "unsorted/1410bee90.h"
#include "unsorted/1416a4a50.h"
#include "unsorted/1417773b0.h"
#include "unsorted/142f828a0.h"
#include "unsorted/1450d8ed0.h"

void sub_1410bf590(struct class_1463b0070 *a1, uint8_t a2)
{
    struct s_1410bf590_32 *v1;
    struct s_1410bf590_33 *v2;
    struct s_1410bf590_34 *v3;
    struct s_140739650_0 *v4;
    void *v5;
    uint64_t v6, v7;
    uint64_t local_28;
    uint64_t local_20;

    local_20 = 0;
    local_28 = 0;
    sub_141778e60(a1, &local_20, &local_28);
    v1 = (struct s_1410bf590_32 *)local_20;
    if (((v1 == NULL) | a2) != 0 || (v1->f0x102_8 & 2) == 0) {
        v2 = (struct s_1410bf590_33 *)local_28;
        if (v2 == NULL || (int32_t)v2->f0x144_32 >= 0) {
            return;
        }
    }
    v3 = (struct s_1410bf590_34 *)sub_1416a4a50(a1);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_140739650_0 *)sub_1450da490(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = (void *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = ((uint32_t (*)(FD_ANYARGS))VCALL(v5, 6))(v5);
    }
    v7 = sub_142f87dd0(v6);
    sub_1407393d0(v4, (uint32_t)v7, 0, 1); return;
}
