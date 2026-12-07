#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa61c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140087ad0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5900.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ff6f0.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/streaming/streaming_1454164a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb2730.h"

void sub_144aa61c0(void *a1, struct s_144aa61c0_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint32_t v1, v6;
    void *v2, *v5;
    uint64_t v3, v4;
    uint8_t v7;
    uint128_t v8;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[48];

    *(uint128_u *)a1 = 0;
    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = (void *)sub_1451cada0(v1);
    v3 = sub_1450e1520(v1);
    if (v2 == NULL) {
        return;
    }
    if (a4 > 17 || v3 == 0) {
        return;
    }
    v4 = sub_140087ad0(v2 + 5136, a4);
    if (v4 == 0) {
        return;
    }
    v5 = (void *)(v4 + 8);
    v6 = *(uint32_u *)(*(uint64_u *)v4 + 156);
    local_88 = *(uint128_u *)v5;
    if ((uint8_t)sub_140533930(v6, &local_88) != 0) {
        return;
    }
    v7 = a6;
    local_78 = *(uint128_u *)v5;
    sub_144aa6320(local_68, v2, &local_78, a3, v7);
    v8 = *(uint128_t *)local_68;
    *(uint128_u *)a1 = v8;
    if (a4 == 0 && a5 != 0) {
        if ((uint8_t)(movemask32x4(v_eq32x4(v8, 0)) ^ 0xf) != 0) {
            *(uint64_u *)local_68 = 0x300000002;
            *(uint8_t *)&local_68[12] = 0;
            *(uint32_u *)&local_68[8] = 0;
            *(uint16_u *)&local_68[13] = 257;
            *(uint32_u *)&local_68[15] = 0;
            *(uint16_u *)&local_68[19] = 0;
            *(uint128_u *)&local_68[24] = 0;
            *(uint64_u *)&local_68[40] = 0;
            sub_141463af0(v3 + 16, 1, local_68);
        }
    }
    return;
}

void sub_144aa6320(struct s_1402a6520_1 *a1, void *a2, struct s_1454164a0_2 *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    void *v2;
    struct s_144aa6320_34 *v3;
    struct s_145353380_0 *v4;
    uint8_t local_49;
    uint128_t local_48;

    v1 = a5;
    *(uint128_u *)a1 = 0;
    v2 = a2 + 5136;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_48 = 0;
    local_49 = ((uint8_t)a4 << 4) | 8;
    v3 = (struct s_144aa6320_34 *)sub_145bb2730(v2, a3, &local_49, &local_48, 0, 1, 0);
    if (v3 == NULL) {
        return;
    }
    if (v1 != 0) {
        sub_140cb5900(v3, 0, 0, 0, 0, 0);
        sub_141215fe0(v3, 5);
    }
    v4 = (struct s_145353380_0 *)sub_140adfb80(v3->f0x9c_32);
    if (v4 != NULL) {
        sub_145353380(v4, 1);
    }
    sub_1402a6520(v3, a1, 2); return;
}

void sub_144aa6440(void *a1, struct s_144aa6440_1 *a2, struct s_1410ff7b0_0 *a3, uint32_t a4, uint8_t a5)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    uint8_t v4;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_40;

    *(uint128_u *)a1 = 0;
    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = (void *)sub_1451cada0(v1);
    v3 = sub_1450e1520(v1);
    if (a3 != NULL && v2 != NULL && v3 != 0) {
        v4 = a5;
        sub_1450e1440(&local_40, 0);
        sub_1410ff7b0(a3, &local_40);
        local_68 = local_40;
        sub_144aa6320(&local_58, v2, &local_68, a4, v4);
        *(uint128_u *)a1 = local_58;
    }
    return;
}
