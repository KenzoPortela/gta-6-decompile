#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436c0520.h"
#include "americas/src/sub_story/game/audio/audio_1411d2f50.h"
#include "americas/src/sub_story/game/task/ai_143694060.h"
#include "americas/src/sub_story/game/task/ai_14501be50.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14570ffe0.h"

void class_14649e920::vf46(void *a2)
{
    uint64_t v1;
    uint16_t v2;
    uint8_t v3;
    uint8_t local_c[4];

    if (sub_1450718b0(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), 1) != 0) {
        v1 = (uint64_t)(uint32_t)sub_14501be50() << 2;
        v2 = *(uint16_u *)(g_14ab7a320 + v1);
        v3 = *(uint8_t *)(g_14ab7a322 + v1);
        if (v2 != this->f0x2e8_16 || v3 != this->f0x2ea_8) {
            *(uint16_u *)local_c = v2;
            *(uint8_t *)&local_c[2] = v3;
            *(uint8_t *)&local_c[3] = 0;
            sub_14570ffe0(((struct class_1464de9c0 *)(this)), ((struct s_140143bb0_42 *)(local_c)));
        }
    }
    return;
}
