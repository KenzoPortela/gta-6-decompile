#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a89670.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_1400f6360.h"
#include "americas/src/sub_story/game/task/ai_1402b7ec0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140968410.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"

void sub_142a89670(void *a1, void *a2, void *a3, uint8_t a4, uint64_t a5)
{
    struct s_14056eb30_0 *v1;
    void *v2;
    struct class_14631cdd0 *v3;
    uint64_t v4;
    uint32_t v5;
    uint64_t local_130;
    uint8_t local_128[264];

    local_130 = (uint64_t)a2;
    if (a4 == 0) {
        sub_144dac8f0(local_128, &local_130, 256);
    } else {
        v1 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb30(v1, local_128, a2, &g_14678d1bb) == 0) {
            *(uint32_u *)a1 = 0xffffffff;
            return;
        }
    }
    v2 = (void *)a5;
    if (v2 == NULL) {
        v2 = (void *)sub_140968480(local_128, 1);
    }
    sub_140004b40(&g_147bc7f20);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 58))(v2)   == 0) {
        v3 = *(ptr_u *)&g_147bc7fc0;
    } else {
        v3 = (struct class_14631cdd0 *)VCALL(v2, 60)(v2);
    }
    v4 = v3->vt->vf85(v3, local_128);
    v5 = (uint16_t)v4 | (((uint32_t (*)(FD_ANYARGS))v3->vt->vf122)(v3)   << 16);
    if (a3 != NULL) {
        *(uint64_u *)a3 = v3->vt->vf93(v3, v5);
    }
    *(uint32_u *)a1 = v5;
    sub_144d9dab0(&g_147bc7f20);
    return;
}
