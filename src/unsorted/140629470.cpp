#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140629470.h"
#include "unsorted/140001000.h"
#include "unsorted/14011bb20.h"
#include "unsorted/140424110.h"
#include "unsorted/1406294e0.h"
#include "unsorted/14413bc00.h"
#include "unsorted/144f39a00.h"
#include "unsorted/145264c40.h"
#include "unsorted/14534b430.h"

void class_1465ad3a0::vf13()
{
    struct s_140629470_32 *v1;
    struct s_140629470_33 *v2;
    struct s_1406295d0_1 *v3;

    v1 = (struct s_140629470_32 *)this->f0x3d0_64;
    v2 = (struct s_140629470_33 *)sub_144f3a220(v1->f0xe80_32);
    if ((uint8_t)sub_14534b430(v2) != 0) {
        return;
    }
    v3 = (struct s_1406295d0_1 *)sub_145264c40(((struct class_1465ad8c0 *)(((char *)((void *)v1)) + 32)), 0);
    if (v3 == NULL) {
        sub_14413c610(v2->f0x9c_32); return;
    }
    sub_1406294e0(v2, v3); return;
}
