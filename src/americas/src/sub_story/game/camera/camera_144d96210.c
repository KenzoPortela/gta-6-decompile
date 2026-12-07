#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144d96210.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9cf50.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb90e0.h"
#include "americas/src/sub_story/game/peds/peds_1424a4780.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/audio/audio_145c0d3e0.h"

void sub_144d96210(void *a1, struct s_144d96210_1 *a2)
{
    void *v1, *v3, *v4, *v7;
    uint16_t v2, v9;
    uint64_t v5, v6, v8, v10, v12, v14, v15, v16, v17;
    struct s_144d96210_32 *v11, *v13;

    v1 = (void *)sub_144fb5bf0(a1, 0xffffffff);
    v2 = a2->f0x8_16;
    if (v2 == 0) {
        sub_144fb0750(v1); return;
    }
    v3 = (void *)a2->f0x0_64;
    if (v1 == NULL) {
        v4 = v3;
        v5 = (uint64_t)v2 << 3;
        while (*(uint64_u *)v4 != 0) {
            if (v5 == 8) {
                sub_144fb0750(v1); return;
            }
            v4 = v4 + 8;
            v5 = v5 - 8;
        }
    } else {
        v4 = v3;
        v6 = (uint64_t)v2 << 3;
        for (;;) {
            v7 = *(ptr_u *)v4;
            if (v7 == v1) break;
            if (v7 != NULL) {
                if ((uint32_t)strcmp(v7, v1) == 0) break;
            }
            if (v6 == 8) {
                sub_144fb0750(v1); return;
            }
            v4 = v4 + 8;
            v6 = v6 - 8;
        }
    }
    v8 = (uint64_t)v4 - (uint64_t)v3;
    if ((uint32_t)(~v8 >> 3) == 0) {
        sub_144fb0750(v1); return;
    }
    v9 = a2->f0xa_16;
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    v10 = (uint16_t)(v2 - 1);
    sub_140c1b970(v3 + ((uint32_t)v8 & 0x7fff8), *(uint64_u *)(v3 + (v10 << 3)));
    v11 = *(ptr_u *)&g_147c2ee68;
    v12 = v11->f0x0_64;
    if (v12 == 0) {
        v13 = v11;
    } else {
        sub_144d9c130(v12);
        v13 = *(ptr_u *)&g_147c2ee68;
    }
    v11->f0x0_64 = 0;
    v11->f0x8_32 = 0;
    v14 = v13->f0x18_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    v13->f0x18_64 = 0;
    v13->f0x20_32 = 0;
    v13->f0x10_8 = 1;
    if (v2 != 1) {
        v15 = 0;
        do {
            sub_145c0d3e0(*(uint64_u *)(v3 + (v15 << 3)));
            v15 = v15 + 1;
        } while (v10 != v15);
    }
    if (v9 == 0) {
        sub_144fb0750(v1); return;
    }
    v16 = (uint32_t)v9 << 3;
    v17 = 0;
    do {
        sub_144fb0750(*(uint64_u *)(v3 + v17));
        v17 = v17 + 8;
    } while (v16 != v17);
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    sub_144fb0750(v1); return;
}
