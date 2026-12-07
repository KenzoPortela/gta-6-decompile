#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1406ee0b0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"

int8_t sub_1406ee0b0(struct s_1406ee0b0_0 *a1, int32_t a2, void *a3, uint16_t a4, uint8_t a5)
{
    uint8_t v1;
    void *v2;

    v1 = a5;
    a1->f0x11c_64 = 0;
    a1->f0x124_32 = 0x7f7fffff;
    a1->f0x12c_32 = 0xffffffff;
    v2 = (void *)a1 + ((int64_t)a2 << 3);
    *(uint32_u *)v2 = *(uint32_u *)a3;
    *(uint16_u *)(v2 + 4) = a4;
    *(uint8_t *)(v2 + 6) = v1;
    return v1;
}
