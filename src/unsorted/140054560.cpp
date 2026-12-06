#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140054560.h"
#include "unsorted/14000a040.h"
#include "unsorted/14001c8c0.h"
#include "unsorted/1400546e0.h"
#include "unsorted/144f7b6a0.h"

int32_t class_1463d1380::vf2()
{
    struct class_1463d19b0 *v1;
    uint64_t v2;

    v1 = (struct class_1463d19b0 *)this->f0x10_64;
    if (v1 != NULL) {
        v1->vt->vf2(v1);
    }
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        v2 = sub_144f7b6a0();
        if ((uint8_t)v2 == 0 && *(uint8_t *)&g_14abbe2e1 != 1) {
            return v2;
        }
    }
    return sub_1400546e0();
}
