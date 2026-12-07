#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144aa9990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5900.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/camera/camera_142533ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1454164a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb2730.h"

void sub_144aa9990(struct s_1402a6520_1 *a1, struct s_144aa9990_1 *a2)
{
    uint32_t v1, v5, v7;
    uint64_t v2;
    struct s_144aa9990_33 *v3;
    struct s_144aa9990_34 *v4;
    struct s_144aa9990_35 *v6;
    void *v8;
    struct s_1454164a0_2 *v9;
    struct s_141215fe0_0 *v10;
    uint8_t local_29;
    uint128_t local_28;

    *(uint128_u *)a1 = 0;
    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = sub_1451cada0(v1);
    v3 = (struct s_144aa9990_33 *)sub_1450e1520(v1);
    if (v2 == 0 || v3 == NULL) {
        return;
    }
    v4 = (struct s_144aa9990_34 *)v3->f0x88_64;
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x18_32;
    if (v5 == 0x1ffff) {
        return;
    }
    v6 = *(ptr_u *)&g_14abbe2e8;
    v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v5 & 0x1ffff) << 2));
    if ((~v7 & v6->f0x30_32) != 0) {
        return;
    }
    if ((v7 & 0x7fe0000) != (v5 & 0xfffe0000) || v6->f0x0_64 == 0) {
        return;
    }
    local_29 = 0;
    local_28 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = (void *)(v2 + 5136);
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_29 = 0;
    }
    v9 = (struct s_1454164a0_2 *)sub_142533ce0(v8, 0);
    v10 = (struct s_141215fe0_0 *)sub_145bb2730(v8, v9, &local_29, &local_28, 0, 1, 0);
    if (v10 != NULL) {
        if ((uint8_t)sub_144ef4040(v10) == 0) {
            sub_140cb5900(v10, 0, 0, 0, 0, 0);
            sub_141215fe0(v10, 5);
            sub_1402a6520(v10, a1, 2); return;
        }
    }
    return;
}
