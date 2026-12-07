#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cfe00.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"

void sub_1457cfe00(void *a1, struct s_1457cfe00_1 *a2)
{
    struct s_1457cfe00_32 *v1, *v6;
    uint64_t v2, v3, v4, v9, v11;
    uint16_t v5;
    void *v7;
    uint32_t v8, v10;

    v1 = (struct s_1457cfe00_32 *)sub_140aeb590(a2->f0x10_16, 0, &g_14abc4288);
    *(ptr_u *)a1 = v1;
    v2 = *(uint64_u *)&g_14abce178;
    if (v2 <= (uint64_t)v1 && v2 + 0x1fffff >= (uint64_t)v1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)a1 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)a1 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    v5 = a2->f0x10_16;
    if (v5 != 0) {
        v6 = *(ptr_u *)a1;
        v7 = (void *)a2->f0x8_64;
        v8 = v6->f0x10_32;
        v9 = 0;
        v10 = 0;
        do {
            v11 = v9 + 1;
            *(uint32_u *)((void *)v6 + v10 + 40) = *(uint32_u *)(v7 + (v9 << 2));
            v9 = v11;
            v10 = v10 + v8;
        } while (v5 != v9);
    }
    return;
}
