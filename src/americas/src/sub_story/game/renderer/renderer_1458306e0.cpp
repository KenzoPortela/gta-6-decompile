#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1458306e0.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/audio/audio_141ae5250.h"

int32_t class_1463985b0::vf11(uint64_t a2, uint64_t a3, struct s_141ae5250_0 *a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    void *v1;
    uint32_t v2;
    uint8_t local_b9;
    uint8_t local_b8[40];
    uint8_t local_88[16];
    uint8_t local_78[72];

    v1 = (void *)a5;
    ((struct class_146398cb0 *)((struct class_146398cb0 *)local_b8))->ctor();
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf5)(this, a4, *(uint32_u *)v1, local_b8, a3)   == 0) {
        v2 = 0xffffffff;
    } else if ((uint8_t)sub_141ae5250(a4, *(uint32_u *)v1, ((struct class_146398cb0 *)(local_b8)), 1, 0, ((uint64_t)(local_78)), ((uint64_t)(&local_b9))) == 0) {
        v2 = 0xffffffff;
    } else {
        v2 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf12)(this, a2, a3, v1, a6, a7, local_78, *(uint32_u *)&local_b8[32], *(uint32_u *)&local_b8[36], local_b9);
    }
    *(ptr_u *)local_b8 = (void *)&g_146398cb0;
    sub_1409a5150(local_88);
    return v2;
}
