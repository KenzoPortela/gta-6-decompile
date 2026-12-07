#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142822360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/control/control_14074f330.h"
#include "americas/src/sub_story/game/network/network_140d631d0.h"
#include "americas/src/sub_story/game/peds/peds_141fae4f0.h"

void *sub_142822360(struct s_142822360_0 *a1, uint8_t a2)
{
    struct s_142822360_32 *v1;
    int32_t v2;
    struct s_140d631d0_1 *v3;
    int64_t v4;
    struct s_142822360_33 *v5;
    uint8_t v6;
    struct s_142822360_34 *v7;
    uint32_t v8;
    void *v9;
    uint64_t local_40;
    uint64_t local_38;

    local_40 = 0;
    local_38 = 0;
    sub_141fae4f0(a1, &local_38, &local_40);
    v1 = (struct s_142822360_32 *)local_38;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x4_32 - 1;
    if (v2 < 0) {
        return NULL;
    }
    v3 = (struct s_140d631d0_1 *)local_40;
    v4 = (uint64_t)(uint32_t)v2 + 1;
    for (;;) {
        v5 = *(ptr_u *)((void *)v1 + (v4 << 3));
        if (v5 == NULL) goto continue_b11;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 5))(v5)   == 0) goto continue_b11;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5, a1->f0x110_64)   == 0) goto continue_b11;
        v6 = v5->f0x8_8;
        if (v6 == a2) {
            return (void *)v5;
        }
        v7 = (struct s_142822360_34 *)sub_140d631d0(a1, v3, v6);
        if (v7 == NULL) goto continue_b11;
        v8 = v7->f0x14_32;
        if (v8 == 0) goto continue_b11;
        v9 = (void *)v7->f0x18_64;
        if (*(uint8_t *)v9 <= a2 && *(uint8_t *)(v9 + (uint64_t)(v8 - 1) * 12) >= a2) {
            return (void *)v5;
        }
    continue_b11:
        if (v4 > 1) {
            v4 = v4 - 1;
        } else {
            break;
        }
    }
    return NULL;
}
