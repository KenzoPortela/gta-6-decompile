#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c89350.h"
#include "unsorted/140796ea0.h"
#include "unsorted/1407f2800.h"
#include "unsorted/1408af940.h"
#include "unsorted/140b0af50.h"

uint64_t sub_140c89350(void)
{
    struct class_14669fa10 *v1;

    if (*(uint64_u *)&g_149fedd68 != 0) {
        return ((uint64_t (*)(FD_ANYARGS))sub_140c893d0)();
    }
    v1 = (struct class_14669fa10 *)sub_1407f2880(160);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14669fae0;
        v1->f0x8_64 = 0;
        v1->f0x18_64 = 127;
        v1->f0x10_64 = 0xffffffff00000000;
        v1->f0x20_32 = 0;
        v1->f0x2c_32 = 1000;
        v1->vt = (void *)&g_14669fa10;
        v1->f0x30_64 = 0;
    }
    return (uint64_t)v1;
}

void sub_140c893d0(void)
{
    struct class_1463d2150 *v1;

    v1 = (struct class_1463d2150 *)sub_1407f2880(160);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14669fae0;
        v1->f0x8_64 = 0;
        v1->f0x18_64 = 127;
        v1->f0x10_64 = 0xffffffff00000000;
        v1->f0x20_32 = 0;
        v1->f0x2c_32 = 1000;
        v1->f0x30_64 = 0;
        v1->vt = (void *)&g_1463d2150;
    }
    return;
}
