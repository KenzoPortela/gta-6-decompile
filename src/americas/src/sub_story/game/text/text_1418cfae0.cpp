#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1418cfae0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146324420 *sub_1418cfae0(void)
{
    struct class_146324420 *v1;

    v1 = (struct class_146324420 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        ((struct class_146324420 *)(v1))->ctor();
    }
    return v1;
}

struct class_146324420 *class_146324420::ctor()
{
    this->vt = ((struct class_146324420_vtbl *)((void *)&g_146324420));
    this->f0x8_32 = 0;
    this->f0xc_64 = 0x3fcccccd3fc00000;
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_64 = 0xe4df46d53fcccccd;
    this->f0x38_32 = 0;
    return this;
}
