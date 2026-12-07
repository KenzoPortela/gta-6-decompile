#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143d45f30.h"

int8_t sub_143d45f30(struct s_143d45f30_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint32_t v1, v9;
    void *v2, *v6;
    uint64_t v3, v4, v7, v8, v10, v11, v12;
    uint8_t v5;

    v1 = a1->f0x47c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x480_64;
        v3 = 16;
        v4 = 0;
        v5 = 1;
        for (;;) {
            v6 = v2 + v3;
            if (*(uint32_u *)v6 == a2 && *(uint32_u *)(v6 - 8) == a3) break;
            v4 = v4 + 1;
            v5 = v4 < v1;
            if (v1 == v4) {
                *(uint64_u *)a4 = 0;
                return v5 & 1;
            }
            v3 = v3 + 24;
        }
        *(uint64_u *)a4 = *(uint64_u *)(v6 - 16);
        v7 = a1->f0x480_64;
        v8 = (uint64_t)v1 * 24;
        if (v7 + v4 * 24 + 24 == v7 + v8) {
            v9 = v1;
        } else {
            v10 = v8 - 24;
            v11 = v3 - 16;
            do {
                v12 = v7 + v11;
                *(uint32_u *)(v12 + 16) = *(uint32_u *)(v12 + 40);
                *(uint32_u *)(v12 + 8) = *(uint32_u *)(v12 + 32);
                *(uint64_u *)v12 = *(uint64_u *)(v12 + 24);
                v11 = v11 + 24;
            } while (v10 != v11);
            v9 = a1->f0x47c_32;
        }
        a1->f0x47c_32 = v9 - 1;
        return v5 & 1;
    }
    v5 = 0;
    *(uint64_u *)a4 = 0;
    return v5 & 1;
}
