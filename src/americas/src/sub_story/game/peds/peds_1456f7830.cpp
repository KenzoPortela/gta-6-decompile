#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456f7830.h"
#include "americas/src/sub_story/game/peds/peds_1402156a0.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"

void class_1463d5a10::vf1()
{
    void *v1;

    v1 = (void *)this->f0x60_64;
    sub_140c30ba0(v1, ((struct s_140c30ba0_1 *)(((char *)((void *)this)) + 136)));
    sub_140c30ba0(v1, ((struct s_140c30ba0_1 *)(((char *)((void *)this)) + 148)));
    if (this->f0x80_64 != 0) {
        this->f0x80_64 = 0;
    }
    return;
}
