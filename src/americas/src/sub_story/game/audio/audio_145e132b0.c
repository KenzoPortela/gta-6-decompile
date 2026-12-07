#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e132b0.h"
#include "americas/src/sub_story/game/audio/audio_14000f250.h"
#include "americas/src/sub_story/game/audio/audio_1417a95b0.h"
#include "americas/src/sub_story/game/audio/audio_1443a6850.h"
#include "americas/src/sub_story/game/audio/audio_1443ad360.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_14520f7f0.h"

void sub_145e132b0(struct s_145e132b0_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v6, v9, v10, v11, v12, v13, v14, v15, v17;
    struct s_1443a6850_0 *v2, *v4;
    uint32_t v3;
    void *v7, *v8;
    v256_t v16;
    uint64_t local_48;

    v1 = a2;
    v2 = (struct s_1443a6850_0 *)sub_144d9c140(16, (v1 << 9) + (v1 << 10));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        local_48 = (uint64_t)v2;
        v4 = (struct s_1443a6850_0 *)a1->f0x8_64;
        v5 = ((uint64_t)v3 << 9) + ((uint64_t)v3 << 10);
        v6 = 0;
        do {
            v7 = (void *)v2 + v6;
            if (v7 != NULL) {
                v8 = (void *)v4 + v6;
                *(ptr_u *)v7 = (void *)&g_146682388;
                v9 = *(uint64_u *)(v8 + 15);
                *(uint64_u *)(v7 + 8) = *(uint64_u *)(v8 + 8);
                *(uint64_u *)(v7 + 15) = v9;
                *(ptr_u *)(v7 + 24) = (void *)&g_146682388;
                v10 = *(uint64_u *)(v8 + 39);
                *(uint64_u *)(v7 + 32) = *(uint64_u *)(v8 + 32);
                *(uint64_u *)(v7 + 39) = v10;
                *(ptr_u *)(v7 + 48) = (void *)&g_146682388;
                v11 = *(uint64_u *)(v8 + 63);
                *(uint64_u *)(v7 + 56) = *(uint64_u *)(v8 + 56);
                *(uint64_u *)(v7 + 63) = v11;
                *(ptr_u *)(v7 + 72) = (void *)&g_146682388;
                v12 = *(uint64_u *)(v8 + 87);
                *(uint64_u *)(v7 + 80) = *(uint64_u *)(v8 + 80);
                *(uint64_u *)(v7 + 87) = v12;
                *(ptr_u *)(v7 + 96) = (void *)&g_146682388;
                v13 = *(uint64_u *)(v8 + 111);
                *(uint64_u *)(v7 + 104) = *(uint64_u *)(v8 + 104);
                *(uint64_u *)(v7 + 111) = v13;
                *(ptr_u *)(v7 + 120) = (void *)&g_146682388;
                v14 = *(uint64_u *)(v8 + 128);
                *(uint64_u *)(v7 + 135) = *(uint64_u *)(v8 + 135);
                *(uint64_u *)(v7 + 128) = v14;
                *(ptr_u *)(v7 + 144) = (void *)&g_146682388;
                v15 = *(uint64_u *)(v8 + 152);
                *(uint64_u *)(v7 + 159) = *(uint64_u *)(v8 + 159);
                *(uint64_u *)(v7 + 152) = v15;
                memcpy(v7 + 168, v8 + 168, 392);
                sub_1443ad360(v7 + 560, v8 + 560);
                v16 = *(v256_u *)(v8 + 1488);
                *(v256_u *)(v7 + 1456) = *(v256_u *)(v8 + 1456);
                *(v256_u *)(v7 + 1488) = v16;
                *(uint64_u *)(v7 + 1520) = *(uint64_u *)(v8 + 1520);
                sub_14520fcb0(v7 + 1528, v8 + 1528);
                *(uint16_u *)(v7 + 1530) = *(uint16_u *)(v8 + 1530);
                *(uint8_t *)(v7 + 1532) = *(uint8_t *)(v8 + 1532);
            }
            v6 = v6 + 1536;
        } while (v5 != v6);
        do {
            sub_1443a6850(v4);
            v4 = (void *)v4 + 1536;
            v5 = v5 - 1536;
        } while (v5 != 0);
    }
    v17 = a1->f0x8_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}
