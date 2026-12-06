#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402029a0.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140018bd0.h"
#include "unsorted/140018d40.h"
#include "unsorted/1408050b0.h"

struct class_14653d610 *class_14653d610::ctor()
{
    ((struct class_14633ab50 *)((struct class_14633ab50 *)this))->ctor();
    this->vt = ((struct class_14653d610_vtbl *)((void *)&g_14653d610));
    this->f0x60_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    this->f0x90_8 = this->f0x90_8 & 0xfe;
    this->f0x94_8 = this->f0x94_8 & 0xfc;
    return this;
}
