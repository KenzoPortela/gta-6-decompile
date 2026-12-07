#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144d92180.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"

int32_t sub_144d92180(struct s_144d92180_0 *a1, void *a2, uint64_t a3, void *a4, uint32_t a5)
{
    int32_t v1;
    uint32_t v2;
    uint64_t v3, v5, v8;
    void *v4, *v6;
    uint8_t v7;

    v1 = a5;
    v2 = a1->f0x74_32;
    if (((v2 == 0) | (v1 < 1)) != 0) {
        return (uint64_t)(uint32_t)v1;
    }
    v3 = (uint32_t)v1;
    for (;;) {
        v4 = *(ptr_u *)(*(uint64_u *)a2 + ((uint64_t)(uint32_t)a3 << 3));
        v5 = 0;
        v6 = (void *)(*(uint64_u *)a4 + 2);
        do {
            v7 = *(uint8_t *)(v4 + v5);
            v5 = v5 + 1;
            *(uint8_t *)v6 = v7;
            *(uint8_t *)(v6 - 1) = v7;
            *(uint8_t *)(v6 - 2) = v7;
            v6 = v6 + 3;
        } while (v2 != v5);
        v8 = (uint32_t)(v3 - 1);
        if ((int32_t)v3 > 1) {
            a3 = (uint32_t)a3 + 1;
            a4 = a4 + 8;
            v3 = v8;
        } else {
            break;
        }
    }
    return v8;
}
