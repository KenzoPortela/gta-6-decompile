#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14165e610.h"
#include "americas/src/sub_story/game/audio/audio_140154070.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/audio/audio_140af4c40.h"

void sub_14165e610(void *a1, struct s_14165e610_1 *a2)
{
    struct s_14165e680_0 *v1;

    v1 = (struct s_14165e680_0 *)sub_14165e650(a1, a2->f0x84_32, a2->f0x40_32);
    if (v1 == NULL) {
        return;
    }
    sub_14165e680(v1, a2); return;
}

void *sub_14165e650(void *a1, int32_t a2, uint32_t a3)
{
    void *v1, *v3;
    uint16_t v2;
    uint64_t v4;

    v1 = a1 + ((int64_t)a2 << 4);
    v2 = *(uint16_u *)(v1 + 24);
    if (v2 != 0) {
        v3 = *(ptr_u *)(v1 + 16);
        v4 = v2;
        do {
            if (*(uint32_u *)(v3 + 40) == a3) {
                return v3;
            }
            v3 = v3 + 80;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    return NULL;
}

void sub_14165e680(struct s_14165e680_0 *a1, struct s_14165e680_1 *a2)
{
    uint64_t v1;

    a1->f0x36_8 = a1->f0x36_8 - 1;
    v1 = (uint64_t)a1 + ((uint64_t)((a2->f0xa6_8 & 0x40) >> 6) << 1) + 61;
    *(uint8_t *)v1 = *(uint8_t *)v1 + 1;
    return;
}
