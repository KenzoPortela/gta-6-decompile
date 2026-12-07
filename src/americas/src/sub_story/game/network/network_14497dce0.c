#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14497dce0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

int32_t sub_14497dce0(struct s_14497dce0_0 *a1, void *a2, void *a3, uint64_t a4, uint32_t a5)
{
    int32_t v1;
    uint32_t v2;
    uint64_t v3, v4, v7, v8;
    void *v5, *v6;

    v1 = a5;
    if (v1 < 1) {
        return (uint64_t)(uint32_t)v1;
    }
    v2 = a1->f0x30_32;
    if (v2 == 0) {
        return (uint64_t)(uint32_t)v1;
    }
    v3 = (int32_t)a1->f0x38_32;
    v4 = (uint32_t)v1;
    for (;;) {
        v5 = *(ptr_u *)(*(uint64_u *)a3 + ((uint64_t)(uint32_t)a4 << 3));
        v6 = *(ptr_u *)a2;
        v7 = 0;
        do {
            *(uint8_t *)(v5 + v7) = *(uint8_t *)v6;
            v7 = v7 + 1;
            v6 = v6 + v3;
        } while (v2 != v7);
        v8 = (uint32_t)(v4 - 1);
        if ((int32_t)v4 > 1) {
            a2 = a2 + 8;
            a4 = (uint32_t)a4 + 1;
            v4 = v8;
        } else {
            break;
        }
    }
    return v8;
}
