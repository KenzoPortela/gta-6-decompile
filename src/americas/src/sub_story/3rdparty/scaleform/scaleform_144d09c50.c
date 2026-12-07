#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d09c50.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/renderer/renderer_140b57090.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0abc0.h"

uint64_t sub_144d09c50(uint64_t a1, struct s_144d09c50_1 *a2, struct s_144d09c50_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d09c50_32 *v1;
    void *v2;
    struct s_144d09c50_34 *v3;
    struct s_144d09c50_35 *v4, *v7;
    uint8_t v5;
    uint64_t v6;
    uint32_t v8, v11;
    struct s_144d09c50_36 *v9;
    struct s_144d09c50_37 *v10;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    v1 = (struct s_144d09c50_32 *)a6;
    v2 = (void *)a3->f0x10_64;
    local_30 = (uint64_t)a2;
    local_28 = a4;
    v3 = *(ptr_u *)(a2->f0x10_64 + 536);
    local_20 = (uint64_t)v3 + 72;
    v3->f0x60_32 = v3->f0x60_32 + 1;
    v4 = (struct s_144d09c50_35 *)v1->f0x10_64;
    v5 = ((v1->f0x0_32 & 0x1f) == 12) & (v4 == NULL);
    v6 = v5 != 0 ? (uint64_t)v3 + 152 : (uint64_t)&v4->f0x18_32;
    v7 = (struct s_144d09c50_35 *)(v5 == 0 ? (uint64_t)v4 : (uint64_t)v3 + 128);
    *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
    local_18 = (uint64_t)v7;
    if (a2->f0xb8_8 == 0) {
        sub_144d0f4d0(v2, &local_20, &local_18);
        v7 = (struct s_144d09c50_35 *)local_18;
        a2 = (struct s_144d09c50_1 *)__clobbered_rdx;
    }
    v8 = v7->f0x18_32;
    v7->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_140d0a190(v7, a2);
        a2 = (struct s_144d09c50_1 *)__clobbered_rdx;
    }
    v9 = (struct s_144d09c50_36 *)local_30;
    if (v9->f0xb8_8 == 0) {
        v9 = (struct s_144d09c50_36 *)sub_1412c7770(local_28, &local_20);
        a2 = (struct s_144d09c50_1 *)__clobbered_rdx;
    }
    v10 = (struct s_144d09c50_37 *)local_20;
    v11 = v10->f0x18_32;
    v10->f0x18_32 = v11 - 1;
    if (v11 == 1) {
        return sub_140d0a190(v10, a2);
    }
    return (uint64_t)v9;
}
