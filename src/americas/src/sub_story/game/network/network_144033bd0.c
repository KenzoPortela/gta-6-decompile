#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144033bd0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_140274950.h"
#include "americas/src/sub_story/game/renderer/renderer_1414e7eb0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/renderer/renderer_145a99bd0.h"
#include "americas/src/sub_story/game/network/network_145f00d80.h"

uint64_t sub_144033bd0(struct s_144033bd0_0 *a1, uint32_t a2, void *a3)
{
    struct s_144033bd0_32 *v1;
    uint32_t v2, v3;
    struct s_144033bd0_33 *v4;
    void *v5, *v7;
    struct s_144033bd0_34 *v6;
    uint32_t local_12c;
    uint8_t local_128[256];

    v1 = (struct s_144033bd0_32 *)sub_14003b530(a1, a2);
    if (v1 != NULL) {
        if (v1->f0x0_64 != 0) {
            sub_144d9edb0(a1->f0x8_32, &local_12c, a2);
            v2 = local_12c & 0xfffffff;
            v3 = a2 & 0x3fffff;
            sub_144e4cc20(local_128, "str:%05d(%d)", v3 == 0x3fffff ? 0xffffffff : v3, v2 == 0xfffffff ? 0xffffffff : v2);
            v4 = *(ptr_u *)a3;
            v5 = (void *)v1 + 20;
            sub_1414e7eb0(v5, 256, v4->f0x8_64, v4->f0x20_64, 0, local_128);
            v6 = (struct s_144033bd0_34 *)a1->f0xb8_64;
            v7 = (void *)sub_145f00d80((void *)v1 + 8, sub_145a99d30(v6->f0x8_64, v6->f0x18_32, v5));
            if (v1->f0x8_64 == 0) {
                __trap("bp");
            }
            v1 = (struct s_144033bd0_32 *)v7;
        }
        return (uint64_t)v1;
    }
    __trap("bp");
}
