#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14221f3f0.h"

void *sub_14221f3f0(void *a1, void *a2)
{
    uint64_t v1, v3;
    int32_t v2;
    uint8_t local_128[32];
    uint8_t local_108[256];

    sub_14221f440(local_108, a2);
    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (uint32_t)strlen(a1);
        if (v2 <= -1) {
            return NULL;
        }
        v1 = v2;
    }
    v3 = v1 + (uint64_t)a1;
    for (;;) {
        if (*(uint8_t *)(local_128 + *(uint8_t *)v3 + 32) != 0) {
            return (void *)v3;
        }
        v3 = v3 - 1;
        if (v3 < (uint64_t)a1) {
            return NULL;
        }
    }
}

void sub_14221f440(void *a1, void *a2)
{
    uint8_t v1, v2, v4;
    void *v3;

    *(v256_u *)(a1 + 224) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 192) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    v1 = *(uint8_t *)a2;
    v2 = v1;
    if (v1 != 0) {
        v3 = a2 + 1;
        do {
            *(uint8_t *)(a1 + v2) = 1;
            v4 = *(uint8_t *)v3;
            v2 = v4;
            v3 = v3 + 1;
        } while (v2 != 0);
    }
    return;
}
