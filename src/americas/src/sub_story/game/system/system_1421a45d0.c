#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1421a45d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_141852b70.h"

int32_t sub_1421a45d0(void *a1, uint32_t a2, struct s_1421a45d0_2 *a3, uint32_t a4)
{
    void *v1;
    uint64_t v2;

    if (((a1 == NULL) | (a3 == NULL)) != 0) {
        return 0xffffff53;
    }
    if (a2 != 32) {
        return 0xffffff56;
    }
    v1 = (void *)a3 + 16;
    if (a4 != 1) {
        *(v256_u *)v1 = *(v256_u *)a1;
    } else {
        v2 = 32;
        do {
            *(uint8_t *)v1 = *(uint8_t *)(a1 + v2 - 1);
            v2 = v2 - 1;
            v1 = v1 + 1;
        } while (v2 != 0);
    }
    a3->f0x70_8 = a3->f0x70_8 | 1;
    a3->f0x8_64 = (uint64_t)&g_14614eed0;
    return 0;
}

int32_t sub_1421a4630(void *a1, uint32_t a2, uint32_t a3)
{
    int32_t v1, v3, v8;
    int8_t v2, v6;
    bool v4;
    uint64_t v5, v7;

    if (a1 == NULL) {
        return 0xffffff53;
    }
    if (a2 == 0) {
        return 0xffffff7c;
    }
    if (a2 != 32) {
        return 0xffffff56;
    }
    if (a3 == 0) {
        v1 = 31;
        for (;;) {
            if (*(uint8_t *)(a1 + v1) != 0) break;
            if (v1 == 1) {
                if (*(uint8_t *)a1 >= 2) break;
                return 0xffffff56;
            }
            v1 = v1 - 1;
        }
        v2 = *(uint8_t *)(a1 + 31);
        if (v2 < 0) {
            return 0xffffff27;
        }
        if (v2 != 127) {
            return 0;
        }
        v3 = 30;
        do {
            if (*(uint8_t *)(a1 + v3) != 255) {
                return 0;
            }
            v3 = v3 - 1;
        } while (v3 != 0);
        v4 = *(uint8_t *)a1 < 236;
    } else {
        v5 = 0;
        for (;;) {
            if (*(uint8_t *)(a1 + v5) != 0) break;
            if (__builtin_expect(!!(v5 == 30), 0)) {
                if (*(uint8_t *)(a1 + 31) >= 2) break;
                return 0xffffff56;
            }
            v5 = v5 + 1;
        }
        v6 = *(uint8_t *)a1;
        if (v6 < 0) {
            return 0xffffff27;
        }
        if (v6 != 127) {
            return 0;
        }
        v7 = 1;
        do {
            if (*(uint8_t *)(a1 + v7) != 0) {
                return 0;
            }
            v7 = v7 + 1;
        } while (v7 != 31);
        v4 = *(uint8_t *)(a1 + 31) < 236;
    }
    if (v4) {
        v8 = 0;
    } else {
        v8 = 0xffffff56;
    }
    return v8;
}

int32_t sub_1421a46df(struct s_1421a46df_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1;

    if (a1 == NULL) {
        v1 = 0xffffff53;
    } else {
        *(v256_u *)a1 = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
        a1->f0x8_64 = (uint64_t)&g_14614eed0;
        sub_140004380();
        v1 = 0;
    }
    return v1;
}
