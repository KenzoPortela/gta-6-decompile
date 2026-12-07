#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1411e1390.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1370.h"

int32_t sub_1411e1390(struct s_1411e1390_0 *a1, struct s_1411e1390_1 *a2, void *a3)
{
    uint8_t v1;
    uint8_t local_1d;
    uint32_t local_1c;

    VCALL(a1, 22)(a1, &local_1c);
    sub_1411e13f0(a1->f0x8_8, &local_1d, a3);
    v1 = local_1d;
    if ((v1 & 8) != 0) {
        a2->f0x30_32 = local_1c;
    }
    if ((v1 & 0x10) != 0) {
        a2->f0x34_32 = local_1c;
    }
    return (uint32_t)(*(uint8_t *)a3 == 0) << 1;
}

void sub_1411e13f0(uint8_t a1, void *a2, void *a3)
{
    uint8_t v1, v2;

    v1 = *(uint8_t *)a3;
    v2 = (-(int32_t)(a1 == 0) | a1) & v1;
    *(uint8_t *)a2 = v2;
    *(uint8_t *)a3 = v2 ^ v1;
    return;
}
