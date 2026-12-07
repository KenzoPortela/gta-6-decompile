#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1415448e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_145229680.h"

void sub_1415448e0(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)a1;
    if (v1 <= 0xfffffffd) {
        sub_141544910(*(uint64_u *)&g_14a02d008, v1);
        *(uint32_u *)a1 = 0xfffffffe;
    }
    return;
}

void sub_141544910(struct s_141544910_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v4, *v10;
    uint32_t v3, v9;
    uint64_t v5, v6, v7, v8;

    v1 = (void *)a1 + 64;
    sub_140004b40(v1);
    sub_145229680(a1, a2);
    v2 = (void *)a1->f0x20_64;
    v3 = a1->f0x1c_32;
    if (v3 == 0) {
        v4 = v2;
    } else {
        v5 = (uint64_t)v3 << 2;
        v6 = v5 - 4;
        v7 = 0;
        for (;;) {
            v4 = v2 + v7;
            if (*(uint32_u *)v4 == a2) break;
            v7 = v7 + 4;
            if (v5 == v7) {
                sub_144d9dab0(v1); return;
            }
        }
        if (v6 != v7) {
            v8 = v7 + 4;
            do {
                v9 = *(uint32_u *)(v2 + v8);
                if (v9 != a2) {
                    *(uint32_u *)v4 = v9;
                    v4 = v4 + 4;
                }
                v8 = v8 + 4;
            } while (v5 != v8);
        }
    }
    v10 = v2 + ((uint64_t)v3 << 2);
    if (v4 == v10) {
        sub_144d9dab0(v1); return;
    }
    memmove(v4, v10, (a1->f0x1c_32 - (uint64_t)v3) << 2);
    a1->f0x1c_32 = a1->f0x1c_32 - (uint32_t)(((uint64_t)v10 - (uint64_t)v4) >> 2);
    sub_144d9dab0(v1); return;
}
