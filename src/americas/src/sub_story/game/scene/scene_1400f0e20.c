#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1400f0e20.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/scene/scene_1400f0ea0.h"

int32_t sub_1400f0e20(struct s_1400f0e20_0 *a1, void *a2, void *a3)
{
    uint64_t rbx;
    uint64_t v1, v4, v5;
    uint32_t v2;
    void *v3;
    struct s_1400f0ea0_0 *v6;
    uint8_t v7;
    uint8_t local_39;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (a1 == NULL) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v3 = (void *)a1->f0x8_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v3 + v5);
        if (v6 == NULL) goto continue_b6;
        local_39 = 0;
        if ((uint8_t)sub_1400f0ea0(v6, *(uint64_u *)a2, &local_39)   == 0) {
            v7 = *(uint8_t *)a3 | local_39;
            *(uint8_t *)a3 = v7;
            if (v7 != 0) {
                v1 = 0;
                break;
            }
            v1 = 0;
        }
    continue_b6:
        v5 = v5 + 8;
    } while (v4 != v5);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
