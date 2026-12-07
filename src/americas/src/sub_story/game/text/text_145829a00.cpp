#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145829a00.h"
#include "americas/src/sub_story/game/script/script_142c285f0.h"
#include "americas/src/sub_story/game/stats/stats_142c28600.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463470a0 *sub_145829a00(void)
{
    struct class_1463470a0 *v1;

    v1 = (struct class_1463470a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 8);
    if (v1 != NULL) {
        ((struct class_1463470a0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463470a0 *class_1463470a0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463470a0_vtbl *)((void *)&g_1463470a0));
    this->f0x38_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    this->f0x30_32 = 0;
    this->f0x40_64 = 0x3f800000;
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    return this;
}
