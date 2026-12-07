#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1414a5a00.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/task/ai_1405e5710.h"
#include "americas/src/sub_story/game/system/system_140a080f0.h"

uint64_t class_1466d1a20::vf11(struct s_1405e5710_1 *a2, struct s_140a082c0_2 *a3)
{
    return sub_1414a5a10(this, a2, a3);
}

uint64_t sub_1414a5a10(struct class_1466d1a20 *a1, struct s_1414a5a10_1 *a2, struct s_140a082c0_2 *a3)
{
    struct s_1414a5a10_32 *v1;
    struct s_1414a5a10_34 *v2;
    uint8_t local_88[104];

    v1 = (struct s_1414a5a10_32 *)a2->f0x8_64;
    if (v1->f0xb0_64 != 0) {
        v2 = ((struct class_1466d1380 *)(*(ptr_u *)(v1->f0x88_64 + 64)));
        if (v2 != NULL && v2->f0x18c_32 == 3) {
            sub_140a08190(((void *)(a2->f0x0_64)), v1, local_88);
            v1 = (struct s_1414a5a10_32 *)sub_140a082c0(a1, a2, a3, local_88);
        }
    }
    return (uint64_t)v1;
}
