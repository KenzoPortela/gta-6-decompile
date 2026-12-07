#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142095400.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea70.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a290.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e29d60.h"
#include "americas/src/sub_story/game/renderer/renderer_144f37d70.h"
#include "americas/src/sub_story/game/physics/physics_145447430.h"

void sub_142095400(void *a1)
{
    void *v1, *v4;
    uint64_t v2, v7, v10, v11;
    struct s_142095400_32 *v3;
    struct s_145447430_0 *v5;
    uint32_t v6, v8;
    struct s_142095400_33 *v9;
    uint8_t local_148[16];
    uint8_t local_138[256];

    v1 = a1 + 96;
    v2 = 0;
    do {
        v3 = *(ptr_u *)&g_14ab7ee48;
        v4 = v1 + v2 * 112;
        v5 = (struct s_145447430_0 *)sub_144f37d70(v3->f0x0_32, v3->f0x8_64, *(uint32_u *)(v4 + 36), *(uint32_u *)(v4 + 40));
        if (v5 == NULL) goto continue_b2;
        *(ptr_u *)&local_148[8] = local_138;
        *(uint64_u *)local_148 = 32;
        sub_145447430(v5, local_148);
        v6 = *(uint32_u *)&local_148[4];
        if (v6 != 0) {
            v7 = 0;
            v8 = v6;
            do {
                v9 = *(ptr_u *)(*(uint64_u *)&local_148[8] + (v7 << 3));
                if (v9 == NULL || !(((uint32_t)28 >> (v9->f0x30_32 & 0x1f)) & 1)) goto continue_b10;
                v10 = sub_144e29d60(v9->f0x9c_32);
                if (v10 != 0) {
                    sub_14128acf0(v10 + 16, 1);
                    v8 = *(uint32_u *)&local_148[4];
                }
            continue_b10:
                v7 = v7 + 1;
            } while (v7 < v8);
        }
        *(uint32_u *)&local_148[4] = 0;
        v11 = *(uint64_u *)&local_148[8];
        if ((uint64_t)local_138 != v11 && v11 != 0) {
            sub_144d9c130(v11);
        }
    continue_b2:
        v2 = v2 + 1;
    } while (v2 != 8);
    return;
}
