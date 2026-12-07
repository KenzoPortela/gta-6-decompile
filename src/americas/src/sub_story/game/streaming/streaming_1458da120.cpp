#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458da120.h"
#include "americas/src/sub_story/game/script/script_142ac3490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146327c70 *sub_1458da120(void)
{
    struct class_146327c70 *v1;

    v1 = (struct class_146327c70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146327c70 *)(v1))->ctor();
    }
    return v1;
}

struct class_146327c70 *class_146327c70::ctor()
{
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_146327c70_vtbl *)((void *)&g_146327c70));
    this->f0x16_64 = 0;
    return this;
}
