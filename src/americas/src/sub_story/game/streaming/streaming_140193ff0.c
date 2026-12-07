#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140193ff0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/streaming/streaming_140194110.h"
#include "americas/src/sub_story/game/streaming/streaming_144f8ea40.h"

void sub_140193ff0(uint64_t a1, uint64_t a2, uint32_t a3, struct s_140193ff0_3 *a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    struct s_140193ff0_33 *v2;
    uint32_t v3, v6;
    struct s_140193ff0_32 *v4;
    void *v5, *v7;
    uint64_t v8, v9, v10, v11;

    v1 = a6;
    v2 = (struct s_140193ff0_33 *)a5;
    v3 = v2->f0x8_32 - a3;
    if (*(uint32_u *)&g_149c3e0b0 + v3 >= *(uint32_u *)&g_149c3e0b8) {
        sub_140194110(0);
    }
    v4 = (struct s_140193ff0_32 *)sub_144f8eca0();
    v5 = (void *)v4->f0x10_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 70))(v5, v4, a1, a2, a3, a4, v2, v1)   == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_149c3e0b0 = *(uint32_u *)&g_149c3e0b0 + v3;
    v6 = a4->f0x8_32;
    if (v6 != 0) {
        v7 = (void *)a4->f0x0_64;
        v8 = (uint64_t)v6 << 4;
        v9 = *(uint64_u *)&g_149c3e070 + ((uint64_t)*(uint8_t *)&g_149c3e0bc << 3);
        v10 = *(uint64_u *)v9;
        v11 = 0;
        do {
            v10 = v10 + *(uint64_u *)(v7 + v11 + 8);
            v11 = v11 + 16;
            *(uint64_u *)v9 = v10;
        } while (v8 != v11);
    }
    return;
}
