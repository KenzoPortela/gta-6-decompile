#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1436458e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1436458e0(struct s_1436458f0_0 *a1)
{
    sub_1436458f0(a1); return;
}

void sub_1436458f0(struct s_1436458f0_0 *a1)
{
    void *v1;
    uint64_t v2, v4;
    uint8_t v3;

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = VCALL(v1, 36)(v1);
        v3 = *(uint8_t *)(v2 + *(uint8_t *)&g_14abc3b50 + 192);
        if (v3 != 255) {
            v4 = *(uint64_u *)(v2 + ((uint64_t)v3 << 3) + 16);
            if (v4 != 0) {
                sub_143645940(a1, v4); return;
            }
        }
    }
    return;
}

void sub_143645940(struct s_143645940_0 *a1, uint64_t a2)
{
    struct s_143645940_32 *v1;
    void *v2, *v4;
    uint64_t v3;
    struct s_143645940_33 *v5;
    uint32_t v6;

    if ((uint8_t)sub_1436459b0(a1->f0x8_64) == 0) {
        return;
    }
    v1 = (struct s_143645940_32 *)a1->f0x8_64;
    v2 = (void *)v1->f0x40_64;
    v3 = VCALL(v2, 2)(v2, v1, a2);
    v4 = (void *)a1->f0x0_64;
    a1->f0x0_64 = v3;
    if (v4 == NULL) {
        return;
    }
    v5 = *(ptr_u *)v4;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v5, 0)(v5, 1);
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 8); return;
}

uint64_t sub_1436459b0(struct s_1436459b0_0 *a1)
{
    void *v1;

    if (a1->f0x30_8 != 1 || a1->f0x38_32 != 0) {
        v1 = (void *)a1->f0x40_64;
        if (v1 != NULL) {
            return VCALL(v1, 1)(v1);
        }
    }
    return 0;
}
