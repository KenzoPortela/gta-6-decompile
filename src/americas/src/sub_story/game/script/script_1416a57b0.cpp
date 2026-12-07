#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416a57b0.h"
#include "americas/src/sub_story/game/script/script_1416a8550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146324270 *class_146324270::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

void class_146324270::dtor()
{
    void *v1;
    struct s_1416a8550_0 *v2;
    uint64_t v3, v4;

    this->vt = ((struct class_146324270_vtbl *)((void *)&g_146324270));
    v1 = (void *)this->f0x28_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (struct s_1416a8550_0 *)this->f0x48_64;
    if (v2 != NULL) {
        sub_1416a8550(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 32);
    }
    this->f0x3c_32 = 0;
    v3 = this->f0x40_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x14_32 = 0;
    v4 = this->f0x18_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}
