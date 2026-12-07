#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d85520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/physics/physics_140051bc0.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140137420.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a80.h"
#include "americas/src/sub_story/game/peds/peds_141fab580.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cc460.h"
#include "americas/src/sub_story/game/peds/peds_1427c23b0.h"
#include "americas/src/sub_story/game/peds/peds_1427c23c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14359a680.h"
#include "americas/src/sub_story/game/renderer/renderer_14359a6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14359aa90.h"
#include "americas/src/sub_story/game/renderer/renderer_144e55d80.h"
#include "americas/src/sub_story/game/audio/audio_144eace20.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed7e40.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fc6c00.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4760.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4a70.h"
#include "americas/src/sub_story/game/renderer/renderer_145003da0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/task/ai_1452ed610.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140d85520(struct s_140d85530_0 *a1)
{
    sub_140d85530(a1); return;
}

void sub_140d85530(struct s_140d85530_0 *a1)
{
    bool v1;
    void *v2;
    uint64_t v3, v4, v5, v6;
    uint8_t local_88[16];

    sub_1425d01b0(6);
    v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1451005c0)(1)   == 0;
    if (!v1) {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1452ed8f0)(1)   != 0) {
            sub_14359aa90(68);
            sub_14359a680();
        }
    }
    sub_1452151f0(a1, 68, 0);
    sub_1400c4de0(0);
    sub_144fc6c00();
    sub_144ed7e40(3);
    sub_14013a8c0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    v3 = *(uint64_u *)v2 + 4776;
    sub_1452d22e0(*(uint64_u *)v3, 0);
    sub_144ff4a70(local_88);
    *(ptr_u *)&local_88[8] = (void *)sub_141fab580;
    v4 = (uint32_t)sub_1450e52e0(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312), 35);
    v5 = a1->f0xc_32;
    v6 = (int64_t)*(int32_u *)&g_14a210d14 * 1352 + (uint64_t)g_1497dfe58;
    sub_1427c23b0(sub_144eace20());
    sub_144ff4760(*(uint64_u *)(v6 + v5 * 24 + 528) + 288, 0, 1, v4, 1, 0xffffffff, local_88, 0);
    sub_1427c23c0(sub_144eace20());
    if (*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(*(uint64_u *)v3);
    sub_144e55d80(1.0f);
    sub_1401399d0();
    if ((((uint8_t)sub_1452ed8f0() ^ 1) | v1) == 0) {
        sub_14359aa90(0xffffffff);
        sub_14359a6b0();
    }
    sub_1400c4de0(1);
    sub_145003da0();
    sub_1425d0250();
    return;
}
