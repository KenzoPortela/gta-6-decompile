#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1413cb800.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"

int32_t sub_1413cb800(struct class_14632faf0 *a1, struct s_1413cb800_1 *a2)
{
    if (a2 == NULL) {
        return 0;
    }
    return sub_1413cb810(a1, a2->f0x8_32);
}

int8_t sub_1413cb810(struct class_14632faf0 *a1, uint32_t a2)
{
    void *v1, *v5;
    struct s_1413cb810_32 *v2;
    uint8_t v3;
    uint16_t v4;
    uint64_t v6;
    struct s_1413cb810_33 *v7;
    uint32_t v8;

    v1 = (void *)a1->f0x248_64;
    if (((v1 == NULL) | (a2 == 0)) != 0) {
        return 0;
    }
    v2 = (struct s_1413cb810_32 *)sub_141317700(a1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = 1;
    if (v2->f0x8_32 == a2) {
        return v3;
    }
    v4 = v2->f0xb8_16;
    if (v4 == 0) {
        return 0;
    }
    v5 = (void *)v2->f0xb0_64;
    v6 = 0;
    do {
        v7 = *(ptr_u *)(v5 + (v6 << 3));
        if (v7 == NULL || v7->f0x0_32 != a2) goto continue_1413cb874;
        v8 = v7->f0x4_32;
        if (v8 == 0 || v8 == *(uint32_u *)v1) {
            return v3;
        }
    continue_1413cb874:
        v6 = v6 + 1;
    } while (v4 != v6);
    return 0;
}
