#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c92b90.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140a21470.h"
#include "unsorted/140c92be0.h"
#include "unsorted/14544ed30.h"

int32_t class_146700860::vf44()
{
    uint64_t v1, v2, v3;

    sub_140a21bd0(((char *)((void *)this)) + 80);
    sub_140c92be0(((struct class_146707380 *)(this)), 1);
    v1 = sub_14544ed30(2, 4);
    v2 = sub_14544ed30((uint32_t)v1, 8);
    v3 = sub_14544ed30((uint32_t)v2, 32);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v3;
    return v3;
}
