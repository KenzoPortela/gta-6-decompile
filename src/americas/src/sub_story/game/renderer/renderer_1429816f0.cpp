#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1429816f0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb2500.h"
#include "americas/src/sub_story/game/animation/animation_1417f9980.h"
#include "americas/src/sub_story/game/renderer/renderer_1418c7e00.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/audio/audio_1450f7570.h"
#include "americas/src/sub_story/game/audio/audio_1450f7620.h"
#include "americas/src/sub_story/game/renderer/renderer_14528d8a0.h"

void class_146306520::vf7(uint32_t a2)
{
    struct s_1429816f0_32 *v1;
    struct s_1418c7e00_0 *v2;
    uint8_t local_c0[24];
    uint8_t local_a0[112];

    v1 = (struct s_1429816f0_32 *)sub_144da24a0(((struct class_1461ced80 *)(this)), a2);
    v2 = (struct s_1418c7e00_0 *)v1->f0x0_64;
    this->vt->vf14(this, local_a0, a2);
    sub_1450f7620(((struct s_1401cbc20_1 *)(local_c0)), local_a0, 0, 0);
    sub_1417f9980(this, ((struct s_140040120_33 *)(v1->f0x8_64)), v2);
    sub_1450f7570(*(uint64_u *)&local_c0[16]);
    if ((uint32_t)sub_1418c7e00(v2) != 0) {
        sub_14528d8a0(this->f0x8_32, a2, 2);
    }
    return;
}
