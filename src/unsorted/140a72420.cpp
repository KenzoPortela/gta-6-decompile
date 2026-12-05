#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a72420.h"
#include "unsorted/140215840.h"
#include "unsorted/14044cb70.h"
#include "unsorted/1408e1950.h"
#include "unsorted/1452f06f0.h"

struct class_1466712d0 *class_1466712d0::ctor()
{
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1466712d0_vtbl *)((void *)&g_1466712d0));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 256)));
    this->f0x110_32 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x59;
    if ((*(uint8_t *)&g_14a95501b & 2) == 0) {
        *(uint64_u *)&g_14a955018 = *(uint64_u *)&g_14a955018 | 0x2000000;
    }
    if ((*(uint8_t *)&g_14a95509b & 2) == 0) {
        *(uint64_u *)&g_14a955098 = *(uint64_u *)&g_14a955098 | 0x2000000;
    }
    this->f0xc5_8 = this->f0xc5_8 | 1;
    return this;
}
