#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145be0270.h"
#include "americas/src/sub_story/game/animation/animation_143153db0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145be0270(void)
{
    struct class_1463cdea8 *v1;

    if (*(uint64_u *)&g_14ab73120 == 0) {
        v1 = (struct class_1463cdea8 *)sub_144f97130(1304);
        if (v1 != NULL) {
            ((struct class_1463cdea8 *)(v1))->ctor();
        }
        *(ptr_u *)&g_14ab73120 = v1;
    }
    return;
}

struct class_1463cdea8 *class_1463cdea8::ctor()
{
    this->vt = ((struct class_1463cdea8_vtbl *)((void *)&g_1463cdea8));
    memset(((char *)((void *)this)) + 8, 0, 384);
    this->f0x188_64 = 127;
    this->f0x190_32 = 0;
    this->f0x1b0_64 = 127;
    this->f0x1a8_32 = 0;
    this->f0x1a4_32 = this->f0x1a8_32;
    this->f0x1a0_32 = this->f0x1a4_32;
    memset(((char *)((void *)this)) + 440, 0, 384);
    this->f0x338_64 = 127;
    this->f0x340_32 = 0;
    this->f0x360_64 = 127;
    this->f0x358_32 = 0;
    this->f0x354_32 = this->f0x358_32;
    this->f0x350_32 = this->f0x354_32;
    memset(((char *)((void *)this)) + 872, 0, 384);
    this->f0x4e8_64 = 127;
    this->f0x4f0_32 = 0;
    this->f0x510_64 = 127;
    this->f0x508_32 = 0;
    this->f0x504_32 = this->f0x508_32;
    this->f0x500_32 = this->f0x504_32;
    return this;
}
