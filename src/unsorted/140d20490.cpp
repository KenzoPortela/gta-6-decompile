#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d20490.h"
#include "unsorted/144d9a260.h"

void sub_140d20490(void)
{
    struct class_1464846e0 *v1;

    v1 = (struct class_1464846e0 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_1464846e0 *)(v1))->ctor();
    }
    return;
}

struct class_1464846e0 *class_1464846e0::ctor()
{
    this->vt = ((struct class_1464846e0_vtbl *)((void *)&g_1464846e0));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x8_8 = 1;
    this->f0x20_32 = 0;
    this->f0x24_8 = 0;
    return this;
}
