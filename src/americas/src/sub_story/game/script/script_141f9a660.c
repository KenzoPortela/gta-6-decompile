#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f9a660.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/camera/camera_140f5dea0.h"
#include "americas/src/sub_story/game/camera/camera_14542c280.h"

void sub_141f9a660(struct s_141f9a660_0 *a1, void *a2, struct s_141f9a660_2 *a3)
{
    uint32_t v1, v4, v6;
    struct s_141f9a660_32 *v2;
    uint64_t v3, v5, v7;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 16;
        v3 = (uint64_t)v1 << 7;
        do {
            if (v2->f0x8_64 == (uint64_t)a2) goto L_b13;
            v2 = (void *)v2 + 128;
            v3 = v3 - 128;
        } while (v3 != 0);
    }
    v4 = a1->f0x1014_32;
    if (v4 != 0) {
        v2 = (void *)a1 + 4128;
        v5 = (uint64_t)v4 << 7;
        do {
            if (v2->f0x8_64 == (uint64_t)a2) goto L_b13;
            v2 = (void *)v2 + 128;
            v5 = v5 - 128;
        } while (v5 != 0);
    }
    v6 = a1->f0x2024_32;
    if (v6 == 0) {
        return;
    }
    v2 = (void *)a1 + 8240;
    v7 = (uint64_t)v6 << 7;
    while (v2->f0x8_64 != (uint64_t)a2) {
        if (v7 == 128) {
            return;
        }
        v2 = (void *)v2 + 128;
        v7 = v7 - 128;
    }
L_b13:
    sub_14542c280(v2, a3);
    a3->f0x70_32 = *(uint32_u *)&g_14abbef44;
    return;
}
