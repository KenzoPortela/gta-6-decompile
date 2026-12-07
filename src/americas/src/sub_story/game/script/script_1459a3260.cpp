#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459a3260.h"
#include "americas/src/sub_story/game/renderer/renderer_140203c40.h"
#include "americas/src/sub_story/game/system/system_143318d70.h"

uint64_t class_1463f0480::vf1()
{
    ((struct class_1463efe40 *)((struct class_1463efe40 *)this))->vf1();
    this->f0x1b4_32 = 0;
    this->f0x1a8_32 = 0;
    sub_1459a32a0(this);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1459a3290)(this)));
}

void sub_1459a3290(struct s_1459a3290_0 *a1)
{
    a1->f0x1c4_8 = a1->f0x1c4_8 & 0xf7;
    return;
}

void sub_1459a32a0(struct s_1459a32a0_0 *a1)
{
    a1->f0x1c0_32 = 0;
    a1->f0x1c4_8 = a1->f0x1c4_8 & 0xf8;
    return;
}

void class_1463efe40::vf1()
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = this->f0x18_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x10_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(((char *)(v2)) + v4);
        if (v5 != NULL) {
            VCALL(v5, 1)(v5);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}
