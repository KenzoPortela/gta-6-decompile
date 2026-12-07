#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14202fdb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ba0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd3b40.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14202fdb0(void)
{
    struct s_14202fdb0_35 *v1;
    uint64_t v2, v13;
    struct s_14202fdb0_36 *v3;
    struct s_14202fdb0_37 *v4;
    struct s_14202fdb0_38 *v5;
    struct s_14202fdb0_39 *v6;
    struct s_14202fdb0_40 *v7;
    struct s_14202fdb0_41 *v8;
    struct s_14202fdb0_42 *v9;
    struct s_14202fdb0_43 *v10;
    struct s_14202fdb0_44 *v11;
    struct s_14202fdb0_45 *v12;
    struct s_14202fdb0_46 *v14;
    struct s_14202fdb0_47 *v15;
    struct s_14202fdb0_48 *v16;
    struct s_14202fdb0_49 *v17;
    uint8_t local_28[6];

    if (*(uint8_t *)&g_14876d283 != 1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v2 = 1 - (uint64_t)*(uint32_u *)&g_14876aa0c;
    v3 = *(ptr_u *)(g_14876cda0 + (v2 << 3));
    if (v3 != NULL) {
        v4 = (struct s_14202fdb0_37 *)v3->f0x8_64;
        if ((uint16_t)((uint32_t)v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v3->f0x16_16;
            *(uint32_u *)local_28 = v3->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v4, local_28, 259);
            v2 = 1 - (uint64_t)*(uint32_u *)&g_14876aa0c;
        }
    }
    v5 = *(ptr_u *)(g_14876cde0 + (v2 << 3));
    if (v5 != NULL) {
        v6 = (struct s_14202fdb0_39 *)v5->f0x8_64;
        if ((uint16_t)(v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v5->f0x16_16;
            *(uint32_u *)local_28 = v5->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v6, local_28, 259);
        }
    }
    v7 = *(ptr_u *)&g_14876cdf8;
    if (v7 != NULL) {
        if ((uint16_t)(v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1->f0x121a4_8 = 1;
            *(uint32_u *)local_28 = 0xffffffff;
            *(uint16_u *)&local_28[4] = 0xffff;
            sub_144dbce00(v1, 0, v7, local_28, 259);
        }
    }
    v8 = *(ptr_u *)&g_14876ce08;
    if (v8 != NULL) {
        v9 = (struct s_14202fdb0_42 *)v8->f0x8_64;
        if ((uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v8->f0x1c_16;
            *(uint32_u *)local_28 = v8->f0x18_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v9, local_28, 259);
        }
    }
    v10 = *(ptr_u *)&g_14876ce48;
    if (v10 != NULL) {
        if ((uint16_t)(v10->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1->f0x121a4_8 = 1;
            *(uint32_u *)local_28 = 0xffffffff;
            *(uint16_u *)&local_28[4] = 0xffff;
            sub_144dbce00(v1, 0, v10, local_28, 259);
        }
    }
    v11 = *(ptr_u *)(g_14876cb10 + ((uint64_t)*(uint32_u *)&g_14876aa30 << 3));
    if (v11 != NULL) {
        v12 = (struct s_14202fdb0_45 *)v11->f0x8_64;
        if ((uint16_t)(v12->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v11->f0x16_16;
            *(uint32_u *)local_28 = v11->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v12, local_28, 261);
        }
    }
    v13 = (uint64_t)*(uint32_u *)&g_14876aa0c << 3;
    v14 = *(ptr_u *)(g_14876cda0 + v13);
    if (v14 != NULL) {
        v15 = (struct s_14202fdb0_47 *)v14->f0x8_64;
        if ((uint16_t)(v15->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v14->f0x16_16;
            *(uint32_u *)local_28 = v14->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v15, local_28, 261);
        }
    }
    v16 = *(ptr_u *)(g_14876cde0 + v13);
    if (v16 != NULL) {
        v17 = (struct s_14202fdb0_49 *)v16->f0x8_64;
        if ((uint16_t)(v17->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v16->f0x16_16;
            *(uint32_u *)local_28 = v16->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v17, local_28, 261);
        }
    }
    return;
}
