#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14599c840.h"
#include "americas/src/sub_story/game/script/script_141b46aa0.h"

void sub_14599c840(uint64_t a1, struct class_1463e5330 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e5330 *)(a2))->ctor(); return;
}

struct class_1463e5330 *class_1463e5330::ctor()
{
    this->vt = ((struct class_1463e5330_vtbl *)((void *)&g_1463e5330));
    this->f0x8_64 = 0;
    this->f0xf_32 = 0;
    return this;
}
