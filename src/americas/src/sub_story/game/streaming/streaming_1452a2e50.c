#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1452a2e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140080ae0.h"

int32_t sub_1452a2e50(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v11;
    uint32_t v3, v4, v6, v7, v8;
    struct s_1452a2e50_32 *v5;
    void *v9, *v10;
    uint8_t v12;

    v1 = a2 >> 5;
    v2 = (uint64_t)a1 + (v1 << 2) + 8;
    v3 = *(uint32_u *)v2;
    if (__builtin_expect(!!((v3 >> (a2 & 0x1f)) & 1), 0)) {
        return v1;
    }
    *(uint32_u *)v2 = ((uint32_t)1 << ((uint8_t)a2 & 0x1f)) | v3;
    v4 = *(uint32_u *)(a1 + 12);
    if (v4 == 0x1ffff) {
        return v1;
    }
    v5 = *(ptr_u *)&g_149e407e0;
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((v4 ^ v7) > 0x1ffff || (v8 = v5->f0x30_32, (v7 & v8) != v8)) {
        v1 = v6;
    } else {
        v9 = (void *)v5->f0x0_64;
        if (v9 == NULL) {
            v1 = v6;
        } else {
            v1 = (int32_t)a2;
            v10 = v9 + v6 * v5->f0x8_32;
            v11 = (uint64_t)v10 + v1 + 540;
            v12 = atomic_add8(v11, 1);
            if (v12 == 0) {
                *(uint8_t *)(v10 + 575) = 1;
                *(uint8_t *)(v10 + 573) = 1;
            }
        }
    }
    return v1;
}
