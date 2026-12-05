#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b26860.h"
#include "unsorted/14051ab40.h"
#include "unsorted/144e24670.h"
#include "unsorted/1458b3ee0.h"

void class_1466cda00::vf5()
{
    if ((uint8_t)sub_140b26890(*(uint32_u *)(this->f0x8_64 + 156)) != 0) {
        sub_1458b3ee0(((void *)(this->f0x10_64))); return;
    }
    return;
}

int8_t sub_140b26890(uint32_t a1)
{
    struct s_140b26890_32 *v1;
    uint8_t v2;

    v1 = (struct s_140b26890_32 *)sub_144e24670(a1);
    if (v1 == NULL) {
        v2 = 1;
    } else if (v1->f0x998_32 != 0) {
        v2 = 0;
    } else {
        v2 = v1->f0x9b4_16 == 0xffff;
    }
    return v2;
}
