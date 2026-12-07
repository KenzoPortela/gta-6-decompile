#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141e00330.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb6b00.h"
#include "americas/src/sub_story/game/weapons/weapons_140fb6c20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_14582dfa0.h"
#include "americas/src/sub_story/game/network/network_14585f530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b17ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce0630.h"

int32_t sub_141e00330(struct s_141e00330_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v5;
    uint32_t v3, v7, v9, v10;
    uint64_t v4, v6, v11, v12;
    struct s_141e00330_32 *v8;

    if (a2 != 2) {
        v1 = (void *)sub_144f97130(4);
        *(uint32_u *)v1 = 0;
        v2 = ((char *)(v1)) + ((uint64_t)(a2 >> 5) << 2);
        *(uint32_u *)v2 = *(uint32_u *)v2 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
        if ((uint8_t)sub_145b17ea0(a1, v1, 2) == 0) {
            v3 = 0;
            sub_144d9c130(((uint64_t)(v1)));
            return v3;
        }
        v4 = a1->f0x170_64;
        v5 = ((char *)((void *)a1)) + 344;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        a1->f0x178_32 = 0x20001;
        v6 = sub_144f97130(4);
        a1->f0x170_64 = v6;
        *(uint32_u *)v6 = *(uint32_u *)v1;
        ((struct class_1466836d0 *)((struct class_1466836d0 *)v5))->vf3();
        v7 = a1->f0x160_32;
        if (v7 == 0x1ffff) {
            v3 = 0;
            sub_144d9c130(((uint64_t)(v1)));
            return v3;
        }
        v8 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149eddc80));
        v9 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)(v7 & 0x1ffff) << 2));
        if ((v7 ^ v9) > 0x1ffff) {
            v3 = 0;
            sub_144d9c130(((uint64_t)(v1)));
            return v3;
        }
        v10 = v8->f0x30_32;
        if ((v9 & v10) != v10) {
            v3 = 0;
            sub_144d9c130(((uint64_t)(v1)));
            return v3;
        }
        if (v8->f0x0_64 == 0) {
            v3 = 0;
            sub_144d9c130(((uint64_t)(v1)));
            return v3;
        }
        if (a1->f0x30_16 != 0) {
            v11 = 0;
            v12 = 0;
            do {
                sub_145ce0630(((struct s_1402249b0_0 *)(a1->f0x28_64 + v11)));
                v12 = v12 + 1;
                v11 = v11 + 224;
            } while (v12 < a1->f0x30_16);
        }
        sub_14585f530(((struct class_1466836d0 *)(v5)));
        v3 = 1;
        sub_144d9c130(((uint64_t)(v1)));
        return v3;
    }
    return 0;
}
