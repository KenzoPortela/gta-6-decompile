#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b8350.h"
#include "americas/src/sub_story/game/task/ai_140863090.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146476bf0 *sub_1415b8350(void)
{
    struct class_146476bf0 *v1;

    v1 = (struct class_146476bf0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_146476bf0 *)(v1))->ctor();
    }
    return v1;
}

struct class_146476bf0 *class_146476bf0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146476bf0_vtbl *)((void *)&g_146476bf0));
    this->f0x28_64 = 0x100000000;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0;
    this->f0x30_8 = 1;
    return this;
}
