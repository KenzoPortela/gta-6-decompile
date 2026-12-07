#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14501d5c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400792d0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_140154250.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/streaming/streaming_141490600.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_14501d5c0(struct s_14501d5c0_0 *a1, uint8_t a2)
{
    struct s_14501d5c0_32 *v1;
    struct s_14501d5c0_33 *v2;
    struct s_14501d5c0_34 *v3;
    uint16_t v4;
    void *v5;
    struct s_1400b87b0_0 *v6;

    if (a1 == NULL || a1->f0x30_8 != 4) {
        return;
    }
    v1 = (struct s_14501d5c0_32 *)a1->f0x80_64;
    if (v1 == NULL || v1->f0x28_64 == 0) {
        return;
    }
    if ((v1->f0x94_8 & 1) == 0 || a1->f0x92_16 == 0xffff) {
        return;
    }
    v2 = (struct s_14501d5c0_33 *)VCALL(a1, 82)(a1);
    v3 = (struct s_14501d5c0_34 *)VCALL(v1, 82)(v1);
    if (((v2 == NULL) | (v3 == NULL)) != 0) {
        return;
    }
    v4 = v2->f0x6c_16;
    if (v4 == 0 || v4 != v3->f0x6c_16) {
        return;
    }
    v5 = (void *)sub_144e3bfa0(v1);
    v6 = (struct s_1400b87b0_0 *)sub_144e8f430(v5, *(uint32_u *)&g_14999af8c);
    if (((v6 != NULL) | a2) == 0) {
        v6 = (struct s_1400b87b0_0 *)sub_141490600(v1);
    }
    if (v6 != NULL) {
        sub_1400b87b0(v6, v1);
        sub_140154250(v6, a1, a2); return;
    }
    return;
}
