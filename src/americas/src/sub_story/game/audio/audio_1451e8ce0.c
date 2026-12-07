#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451e8ce0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140193ed0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e62ef0.h"
#include "americas/src/sub_story/game/audio/audio_144e62f00.h"

int32_t sub_1451e8ce0(struct s_1451e8ce0_0 *a1)
{
    struct s_1451e8ce0_32 *v1, *v5;
    uint64_t v2, v6, v7, v8;
    struct s_144e25cf0_0 *v3;
    uint32_t v4;

    v1 = (struct s_1451e8ce0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)(v1->f0x0_64 + 128);
    if (v2 != (uint64_t)sub_144e62ef0) {
        v3 = (struct s_144e25cf0_0 *)((fn_t)v2)(v1, sub_144e62ef0);
    } else {
        v3 = (struct s_144e25cf0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144e62f00)(*(uint64_u *)(v1->f0x3b30_64 + 16), 240);
    }
    v4 = a1->f0x8_32;
    v5 = (struct s_1451e8ce0_32 *)a1->f0x0_64;
    v6 = sub_144e05fa0(v5->f0x8_64);
    if (v3 == NULL || v4 == (uint32_t)v6) {
        return 0;
    }
    v7 = *(uint64_u *)(v5->f0x0_64 + 240);
    if (v7 != (uint64_t)sub_144e05fe0) {
        v8 = ((fn_t)v7)(v5, v4);
    } else {
        v8 = sub_144e05fe0(v5, v4);
    }
    return sub_144e25cf0(v3, (uint32_t)v8);
}
