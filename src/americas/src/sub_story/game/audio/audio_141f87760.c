#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f87760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/network/network_145268650.h"

int8_t sub_141f87760(struct s_141f87760_0 *a1)
{
    uint64_t v1, v9, v10;
    uint8_t v2;
    void *v3, *v5, *v7;
    struct s_141f87760_32 *v4;
    uint32_t v6, v8, v11, v12, v13;
    uint32_t local_2c;
    uint8_t local_28[16];

    v1 = sub_145268800(a1);
    if ((uint8_t)v1 != 0) {
        v2 = 1;
    } else {
        v3 = (void *)sub_144f3a1d0(a1->f0x9c_32);
        if (v3 == NULL) {
            return 0;
        }
        v4 = (struct s_141f87760_32 *)sub_144f3a0a0(v3);
        if (v4 == NULL) {
            return 0;
        }
        v5 = (void *)v4->f0x28_64;
        if (v5 == NULL) {
            return 0;
        }
        v6 = *(uint32_u *)&g_149fefaf8;
        local_2c = 0x6bc4afe8;
        if (v6 == 0) {
            return 0;
        }
        v7 = *(ptr_u *)&g_149fefb00;
        v8 = v6 - 1;
        v9 = v8 & 0x6bc4afe8;
        for (;;) {
            v10 = v9 << 3;
            v11 = *(uint32_u *)(v7 + v10);
            if (v11 == 0) break;
            if (v11 != 0x6bc4afe8) goto continue_141f877dd;
            sub_14013dc10(&g_149fefaf8, local_28, &local_2c);
            v12 = *(uint32_u *)(*(uint64_u *)local_28 + ((uint64_t)*(uint32_u *)&local_28[12] << 3) + 4);
            if ((int32_t)v12 < 0 || !((*(uint32_u *)(v5 + ((uint64_t)(v12 >> 5) << 2) + 24) >> (v12 & 0x1f)) & 1)) break;
            v13 = *(uint32_u *)(v5 + 4) - 1;
            return (v13 & 0xfffffff7) == 0;
        continue_141f877dd:
            v9 = (uint32_t)((v10 + 8) >> 3) & v8;
        }
        v2 = 0;
    }
    return v2;
}
