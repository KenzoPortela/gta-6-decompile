#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14461b310.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_142f39b80.h"
#include "americas/src/sub_story/game/renderer/renderer_145049d20.h"

void *sub_14461b310(struct s_14461b310_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_68[44];
    uint8_t local_3c[8];

    v1 = (void *)sub_14461b380(a2, 1, a1->f0xa8_32);
    if (v1 != NULL) {
        return v1;
    }
    *(uint64_u *)local_3c = 7;
    VCALL(a1, 21)(a1, local_3c);
    v2 = *(uint32_u *)&local_3c[4];
    if (v2 != 0) {
        v3 = 0;
        do {
            v1 = (void *)sub_14461b380(a2, 0, *(uint32_u *)(local_68 + (v3 << 2) + 52));
            if (v1 != NULL) {
                return v1;
            }
            v3 = v3 + 1;
        } while (v2 != v3);
    }
    return NULL;
}

uint64_t sub_14461b380(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_14461b380_32 *v1;
    uint32_t v2;
    struct s_14461b380_33 *v3;

    v1 = (struct s_14461b380_32 *)sub_14504a020(a2, a3);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x8_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(ptr_u *)(v1->f0x0_64 + ((uint64_t)(a1 % v2) << 3));
    if (v3 == NULL) {
        return 0;
    }
    while (v3->f0x0_32 != a1) {
        v3 = (struct s_14461b380_33 *)v3->f0x8_64;
        if (v3 == NULL) {
            return 0;
        }
    }
    return (uint64_t)v3 + 4;
}
