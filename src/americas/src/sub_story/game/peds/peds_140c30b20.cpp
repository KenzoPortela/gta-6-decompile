#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c30b20.h"
#include "americas/src/sub_story/game/peds/peds_140215510.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"

void class_1463d5980::vf1()
{
    void *v1;

    v1 = (void *)this->f0x60_64;
    sub_140c30ba0(v1, ((struct s_140c30ba0_1 *)(((char *)((void *)this)) + 216)));
    sub_140c30ba0(v1, ((struct s_140c30ba0_1 *)(((char *)((void *)this)) + 228)));
    if (this->f0x80_64 != 0) {
        this->f0x80_64 = 0;
    }
    if (this->f0xc8_64 != 0) {
        sub_140c31030(((char *)((void *)this)) + 200);
    }
    if (this->f0xd0_64 != 0) {
        sub_140c31030(((char *)((void *)this)) + 208); return;
    }
    return;
}
