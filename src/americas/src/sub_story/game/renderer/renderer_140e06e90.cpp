#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140e06e90.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"

void class_14637d140::sub_140e06e90(uint64_t a2)
{
    this->f0x18_64 = a2;
    this->sub_140e06ea0(); return;
}

void class_14637d140::sub_140e06ea0()
{
    struct s_140e06ea0_32 *v1;

    v1 = (struct s_140e06ea0_32 *)this->f0x18_64;
    if (v1 != NULL) {
        this->f0x68_32 = v1->f0x68_8;
    }
    return;
}
