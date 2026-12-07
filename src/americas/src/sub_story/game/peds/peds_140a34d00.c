#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a34d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_140a34eb0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

void *sub_140a34d00(uint16_t a1, uint32_t a2, struct s_140a34d00_2 *a3)
{
    struct s_140a34d00_32 *v1;
    uint16_t v2;
    struct s_1400ff260_0 *v3;
    void *v4;
    uint64_t v5;

    v1 = *(ptr_u *)&g_14ab7f988;
    v2 = v1->f0x10_16;
    v3 = (struct s_1400ff260_0 *)v1->f0x8_64;
    v4 = (void *)sub_1400ff260(v3, v2, a2);
    if (v4 != NULL) {
        return v4;
    }
    if ((int8_t)a1 > -1) {
        return sub_140a34eb0(v1, a3, 1);
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a3->f0x20_64 + 612)) == 0) {
        return sub_140a34eb0(v1, a3, 1);
    }
    if ((a1 >> 8) & 1) {
        v5 = 0xdc10a2bd;
    } else {
        v5 = 0xd1ac017e;
    }
    return sub_1400ff260(v3, v2, v5);
}
