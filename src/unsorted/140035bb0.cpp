#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140035bb0.h"
#include "unsorted/140034eb0.h"
#include "unsorted/144d9f670.h"

void class_1465f5050::sub_140035bb0()
{
    uint8_t v1, v3;
    uint64_t v2;
    uint16_t v4;

    v1 = this->f0x2c5_8;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(uint16_u *)(((char *)((void *)this)) + (v2 << 1) + 8);
        if (v4 != 0xffff) {
            sub_144d9f670(*(uint64_u *)(*(uint64_u *)&g_14a923120 + 40), v4);
            v3 = this->f0x2c5_8;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}
