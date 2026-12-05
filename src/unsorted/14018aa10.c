#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14018aa10.h"
#include "unsorted/140162d80.h"
#include "unsorted/144da3550.h"
#include "unsorted/144da3570.h"
#include "unsorted/145044160.h"

int32_t class_1461ddc20__vf10(struct class_1461ddc20 *self)
{
    uint64_t v1;
    uint8_t local_20[16];

    sub_144da3570(local_20);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_20[8]) != 0) {
        v1 = self->f0x64_32;
    } else {
        v1 = class_1461dd960__vf10((struct class_1461dd960 *)self);
    }
    return v1;
}
