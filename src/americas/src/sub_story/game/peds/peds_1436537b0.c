#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1436537b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"

int8_t sub_1436537b0(struct s_1436537b0_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2, *v5, *v7, *v8;
    uint64_t v3, v4;
    struct s_1436537b0_32 *v6;
    uint8_t local_39;
    uint8_t local_38[16];
    uint8_t local_28[32];

    v1 = a1->f0xfc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x100_64;
        v3 = *(uint64_u *)a2;
        v4 = (uint64_t)v1 << 3;
        v5 = v2 + v4;
        do {
            v6 = *(ptr_u *)v2;
            if (v6 == NULL) goto continue_1436537e1;
            if (v6->f0x8_64 == v3) {
                v7 = v2 + 8;
                memmove(v2, v7, v5 - (uint64_t)v7);
                a1->f0xfc_32 = a1->f0xfc_32 - 1;
                return 1;
            }
        continue_1436537e1:
            v2 = v2 + 8;
            v4 = v4 - 8;
        } while (v4 != 0);
    }
    v8 = (void *)a1->f0x108_64;
    if (v8 == NULL) {
        return 0;
    }
    *(ptr_u *)local_38 = &local_39;
    *(ptr_u *)&local_38[8] = a2;
    local_39 = 0;
    *(ptr_u *)local_28 = local_38;
    *(ptr_u *)&local_28[8] = (void *)sub_143653870;
    *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    VCALL(v8, 6)(v8, local_28, sub_140004380, sub_1408d04c0);
    return local_39;
}

int8_t sub_143653870(struct s_143653870_0 *a1, struct s_143653870_1 *a2)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = VCALL(a2, 5)(a2, 0xcb4d43a7);
    if ((uint8_t)v1 == 0) {
        v2 = __clobbered_rcx;
    } else {
        v3 = sub_1436537b0(a2, a1->f0x8_64);
        *(uint8_t *)a1->f0x0_64 = v3;
        v1 = (uint32_t)v1;
        v2 = (uint8_t)v3 ^ 1;
    }
    return (~(uint8_t)v1 | v2) & 1;
}
