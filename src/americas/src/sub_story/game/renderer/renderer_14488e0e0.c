#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14488e0e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_140250010.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb4ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_141789040.h"
#include "americas/src/sub_story/game/audio/audio_144520360.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_145469660.h"
#include "americas/src/sub_story/game/vfx/vfx_145e75ef0.h"

void sub_14488e0e0(struct s_14488e0e0_0 *a1, void *a2)
{
    struct s_141789040_0 *v1;
    uint32_t v2;
    int32_t v3;
    struct s_14488e0e0_32 *v4;
    struct s_14488e0e0_33 *v5;
    uint32_t local_24;

    *(uint32_u *)a2 = 0xffffffff;
    v1 = (struct s_141789040_0 *)a1->f0x1d8_64;
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v3 = (uint32_t)sub_145e75ef0(v1, 0x7e2bdcf6);
        if (v3 < 0) {
            v2 = 0xffffffff;
        } else {
            sub_144520360(&local_24, v1, (uint32_t)v3);
            v2 = local_24;
        }
        *(uint32_u *)a2 = v2;
    }
    v4 = (struct s_14488e0e0_32 *)a1->f0x48_64;
    if (v4 == NULL) {
        return;
    }
    if (v2 + 2 <= 2) {
        v5 = (struct s_14488e0e0_33 *)v4->f0x8_64;
        if (v5 != NULL && (v5->f0x158_8 & 1) != 0) {
            sub_145469660(sub_144ddb100(2), a2, 0xf7b52789); return;
        }
    }
    return;
}

void sub_14488e190(struct s_141789040_0 *a1, void *a2)
{
    int32_t v1;
    uint32_t v2;
    uint32_t local_1c;

    *(uint32_u *)a2 = 0xffffffff;
    if (a1 == NULL) {
        return;
    }
    v1 = (uint32_t)sub_145e75ef0(a1, 0xf0632b4a);
    if (v1 < 0) {
        v2 = 0xffffffff;
    } else {
        sub_144520360(&local_1c, a1, (uint32_t)v1);
        v2 = local_1c;
    }
    *(uint32_u *)a2 = v2;
    return;
}

void sub_14488e1e0(void *a1, struct s_140662c00_0 *a2)
{
    struct s_14488e0e0_0 *v1;
    uint64_t local_20;

    *(uint32_u *)a1 = 0xffffffff;
    if (a2 != NULL) {
        sub_140662c00(a2, &local_20);
        sub_140cb5060(&local_20, a2, local_20);
        v1 = (struct s_14488e0e0_0 *)local_20;
        if (v1 != NULL) {
            sub_14488e0e0(v1, a1); return;
        }
    }
    return;
}

void sub_14488e240(void *a1, struct s_140662c00_0 *a2)
{
    struct s_14488e240_32 *v1;
    uint64_t local_20;

    *(uint32_u *)a1 = 0xffffffff;
    if (a2 != NULL) {
        sub_140662c00(a2, &local_20);
        sub_140cb5060(&local_20, a2, local_20);
        v1 = (struct s_14488e240_32 *)local_20;
        if (v1 != NULL) {
            sub_14488e190(v1->f0x1d8_64, a1); return;
        }
    }
    return;
}
