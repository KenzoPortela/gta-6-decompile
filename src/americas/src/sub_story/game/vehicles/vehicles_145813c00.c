#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145813c00.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb4ca0.h"
#include "americas/src/sub_story/game/network/network_141a60e60.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void sub_145813c00(struct s_145813c00_0 *a1, uint32_t a2)
{
    void *v1, *v8;
    uint64_t v2;
    uint32_t v3, v4, v7;
    struct s_145100c20_0 *v5;
    struct s_141a60e60_0 *v6;
    uint64_t local_38;
    uint64_t local_30;

    v1 = (void *)a1 + 320;
    v2 = a2;
    sub_1400fd6e0(v1);
    v3 = a1->f0x134_32;
    if (v3 != 1) {
        v4 = v3;
    } else {
        v5 = *(ptr_u *)(*(uint64_u *)a1->f0x138_64 + 72);
        sub_145100c20(v5, &local_30);
        if (local_30 == 0) {
            v4 = 1;
        } else {
            sub_145100c20(v5, &local_38);
            v6 = *(ptr_u *)(local_38 + 24);
            if (v6 == NULL) {
                v4 = 1;
            } else {
                sub_141a60e60(v6, a1->f0x84_32);
                v4 = a1->f0x134_32;
            }
        }
    }
    v7 = v4 - 1;
    if (v7 != a2) {
        v8 = (void *)a1->f0x138_64;
        *(uint64_u *)(v8 + (v2 << 3)) = *(uint64_u *)(v8 + ((uint64_t)v7 << 3));
        v2 = a1->f0x134_32 - 1;
    }
    a1->f0x134_32 = v2;
    sub_140522430(v1); return;
}
