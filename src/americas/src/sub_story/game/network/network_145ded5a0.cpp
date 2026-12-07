#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ded5a0.h"
#include "americas/src/sub_story/game/task/ai_1420b2bd0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

int8_t class_1465ab680::vf8()
{
    void *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (void *)this->f0x28_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 1;
    } else {
        v3 = sub_144da31b0(((struct s_140837590_37 *)(((char *)(v1)) + ((int64_t)(int32_t)this->f0x30_32 << 3) + 692)));
        v2 = v3 == 0;
    }
    return v2;
}
