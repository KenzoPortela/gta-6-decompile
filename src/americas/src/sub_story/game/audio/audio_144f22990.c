#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f22990.h"
#include "americas/src/sub_story/game/audio/audio_140093560.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"

int8_t sub_144f22990(struct s_144f22990_0 *a1)
{
    int32_t v1, v5;
    void *v2, *v8;
    int64_t v3, v9;
    struct s_144f22990_32 *v4;
    struct s_140093560_0 *v6;
    uint64_t v7;
    uint32_t local_24;

    v1 = a1->f0x3c0_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (void *)a1->f0x3b8_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return 0;
        }
    }
    v5 = v1;
    for (;;) {
        v6 = (struct s_140093560_0 *)v4->f0x8_64;
        if (v6 != NULL) {
            local_24 = 0;
            v7 = sub_140093560(v6, &local_24);
            if ((uint8_t)v7 != 0) {
                return 1;
            }
            v5 = a1->f0x3c0_32;
        }
        v4 = (struct s_144f22990_32 *)v4->f0x10_64;
        if (v4 != NULL) continue;
        v8 = (void *)a1->f0x3b8_64;
        v9 = (int32_t)v3;
        do {
            v3 = v9 + 1;
            if (v3 >= v5) {
                return 0;
            }
            v4 = *(ptr_u *)(v8 + (v9 << 3) + 8);
            v9 = v3;
        } while (v4 == NULL);
    }
}
