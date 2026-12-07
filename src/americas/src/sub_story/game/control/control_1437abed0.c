#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1437abed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/system/system_143789ca0.h"
#include "americas/src/sub_story/game/control/control_1437abe10.h"
#include "americas/src/sub_story/game/control/control_1437abe80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1437abed0(struct s_1437abed0_0 *a1)
{
    uint32_t v1;
    void *v2, *v3, *v5, *v6;
    uint64_t v4;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = v2 + ((uint64_t)v1 << 3);
    v4 = v1;
    v5 = v3 - 8;
    do {
        if (*(uint32_u *)(v3 - 4) != 0) goto continue_b6;
        v4 = (uint32_t)v4 - 1;
        v6 = v2 + (v4 << 3);
        if (v6 != v5) {
            *(uint32_u *)v5 = *(uint32_u *)v6;
            *(uint32_u *)(v5 + 4) = *(uint32_u *)(v6 + 4);
            v4 = a1->f0x4_32 - 1;
            v2 = (void *)a1->f0x8_64;
        }
        a1->f0x4_32 = v4;
    continue_b6:
        v3 = v3 - 8;
        v5 = v5 - 8;
    } while (v3 != v2);
    return;
}

int8_t sub_1437abf20(struct s_14378ae90_0 *a1, void *a2)
{
    struct s_1437abf20_32 *v1;
    uint8_t v2;

    v1 = (struct s_1437abf20_32 *)sub_14378ae90(a1, a2, 1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x4_8 & 0x10) >> 4;
    }
    return v2;
}

void sub_1437abf50(struct s_1437abf50_0 *a1)
{
    uint32_t v1;
    void *v2;
    struct s_1437abe80_0 *v3, *v4;
    uint32_t local_1c;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_1c = 6;
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        sub_1437abed0(a1); return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = v2 + ((uint64_t)v1 << 3);
    do {
        v4 = (void *)v3 - 8;
        if ((*(uint32_u *)((void *)v3 - 4) & 0xc) == 4) {
            sub_1437abe80(v4, &local_1c);
            v2 = (void *)a1->f0x8_64;
        }
        v3 = v4;
    } while (v3 != v2);
    sub_1437abed0(a1); return;
}

void sub_1437abfd0(struct s_1437abfd0_0 *a1)
{
    uint32_t v1;
    void *v2;
    struct s_1437abe80_0 *v3, *v4;
    uint32_t local_1c;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_1c = 16;
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        sub_1437abed0(a1); return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = v2 + ((uint64_t)v1 << 3);
    do {
        v4 = (void *)v3 - 8;
        if ((*(uint32_u *)((void *)v3 - 4) & 0x18) == 16) {
            sub_1437abe80(v4, &local_1c);
            v2 = (void *)a1->f0x8_64;
        }
        v3 = v4;
    } while (v3 != v2);
    sub_1437abed0(a1); return;
}
