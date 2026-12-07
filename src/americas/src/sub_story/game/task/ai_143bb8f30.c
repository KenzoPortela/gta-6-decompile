#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bb8f30.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/audio/audio_1413ac620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143bb8f30(void)
{
    struct s_143bb8f30_32 *v1;
    struct s_143bb8f30_33 *v2;
    void *v3, *v7;
    uint32_t v4, v6, v8, v9, v10;
    uint64_t v5, v12;
    struct s_1413ac620_0 *v11;

    v1 = *(ptr_u *)&g_149975a58;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143bb8f30_33 *)v1->f0x8_64;
    if (v2 != NULL) {
        v3 = (void *)v2->f0x78268_64;
        v4 = v2->f0x78264_32;
        if (v4 != 0) {
            v5 = (uint64_t)v4 * 0xaa00;
            do {
                VCALL(v3, 0)(v3, 0);
                v3 = v3 + 0xaa00;
                v5 = v5 - 0xaa00;
            } while (v5 != 0);
            v3 = (void *)v2->f0x78268_64;
        }
        v2->f0x78264_32 = 0;
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
        v2->f0x78260_32 = 0;
        v2->f0x78268_64 = 0;
        v6 = v2->f0x7723c_32;
        v7 = (void *)v2 + 0x77240;
        v8 = v6;
        while (v8 != 0) {
            if (*(uint32_u *)v7 != -1) {
                *(uint32_u *)v7 = 0xffffffff;
                v9 = v2->f0x7723c_32 - 1;
                v2->f0x7723c_32 = v9;
                v8 = v9;
            }
            v7 = v7 + 8;
        }
        v2->f0x77238_32 = 512;
        v2->f0x77010_64 = 272;
        v10 = v2->f0x4_32;
        if (v10 != 0) {
            v11 = (void *)v2 + 16;
            v12 = (uint64_t)v10 * 1792;
            do {
                sub_1413ac620(v11);
                v11 = (void *)v11 + 1792;
                v12 = v12 - 1792;
            } while (v12 != 0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 128);
        v1 = *(ptr_u *)&g_149975a58;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    *(uint64_u *)&g_149975a58 = 0;
    return;
}
