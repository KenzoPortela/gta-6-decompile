#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bedf90.h"
#include "americas/src/sub_story/game/scene/scene_140c42200.h"
#include "americas/src/sub_story/game/audio/audio_141e7ee40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145bedf90(void)
{
    void *v1, *v4, *v6, *v7, *v8, *v9;
    uint32_t v2;
    uint64_t v3, v5;

    v1 = *(ptr_u *)&g_14a4acad8;
    v2 = *(uint32_u *)&g_14a4acad0;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 1552 + (uint64_t)v1;
        v4 = v1 + 40;
        do {
            v5 = 0;
            v6 = v4;
            do {
                v7 = v1 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b8;
                *(uint8_t *)v7 = 128;
                *(uint32_u *)(v6 - 12) = 0;
                v8 = v6 - 8;
                v9 = *(ptr_u *)v8;
                if (v6 != v9 && v9 != NULL) {
                    sub_144d9c130(v9);
                }
                *(uint32_u *)(v6 - 16) = 2;
                *(uint64_u *)v8 = 0;
            continue_b8:
                v5 = v5 + 1;
                v6 = v6 + 96;
            } while (v5 != 16);
            v1 = v1 + 1552;
            v4 = v4 + 1552;
        } while ((uint64_t)v1 != v3);
        v1 = *(ptr_u *)&g_14a4acad8;
    }
    *(uint32_u *)&g_14a4acad4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14a4acad8 = 0;
    *(uint32_u *)&g_14a4acad0 = 0;
    return;
}
