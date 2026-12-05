#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403005b0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/14003f420.h"
#include "unsorted/140151a80.h"
#include "unsorted/1402b5780.h"
#include "unsorted/140300650.h"
#include "unsorted/140698100.h"
#include "unsorted/144f4b5f0.h"
#include "unsorted/1451c3d00.h"

void class_1461867f0::sub_1403005b0(struct s_1402b5780_2 *a2)
{
    uint16_t v1;

    if (__builtin_expect(!!((uint8_t)sub_140698270(((struct s_140698270_0 *)(*(uint64_u *)&g_1499aad30))) != 0), 0)) {
        sub_144f4b5f0(((struct class_146186550 *)(this)), this->f0x5d4_32);
        sub_1402b5780(((struct class_146186550 *)(this)), this->f0x5d4_32, a2); return;
    }
    v1 = this->f0x5a8_16;
    this->f0x5a8_16 = v1 - 1;
    if (v1 == 1) {
        sub_140300650();
    }
    sub_140300630();
    this->sub_1451c3d00(5);
    this->sub_1451c3d00(6);
    this->sub_1451c3d00(7); return;
}

void sub_140300630(void)
{
    struct s_140300630_32 *v1;

    v1 = ((struct s_140300630_32 *)(*(ptr_u *)&g_1499aad40));
    if (__builtin_expect(!!((v1->f0x6f8_8 & 1) == 0), 0)) {
        return;
    }
    sub_1402b5780(((struct class_146186550 *)(v1)), v1->f0x5d8_32, 0); return;
}
