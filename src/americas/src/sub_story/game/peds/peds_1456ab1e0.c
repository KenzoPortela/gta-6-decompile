#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456ab1e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/network/network_145086550.h"

int8_t sub_1456ab1e0(void *a1, struct s_1456ab1e0_1 *a2)
{
    struct s_1456ab1e0_32 *v1, *v3;
    struct s_1456ab1e0_33 *v2;
    uint16_t v4;
    uint64_t v5, v6;
    uint32_t v7, v8, v10;
    struct s_1456ab1e0_34 *v9;
    uint8_t local_24[4];
    uint8_t local_20[4];
    uint32_t local_1c;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return 0;
    }
    sub_144dd3330(v1->f0x44_32, &local_1c);
    v2 = (struct s_1456ab1e0_33 *)sub_145086550(local_1c);
    if (v2 == NULL) {
        v3 = *(ptr_u *)a1;
        v4 = v3->f0x48_16;
        if (v4 == 0) {
            return 0;
        }
        v5 = (uint64_t)v3 + ((uint64_t)v4 << 2) + 72;
        v6 = (uint64_t)local_24;
    } else {
        v7 = v2->f0x8_32;
        if (v7 == 0) {
            return 0;
        }
        v5 = (uint64_t)v2 + ((uint64_t)(v7 - 1) << 2) + 12;
        v6 = (uint64_t)local_20;
    }
    sub_144dd3330(*(uint32_u *)v5, v6);
    v8 = *(uint32_u *)v6;
    v9 = (struct s_1456ab1e0_34 *)sub_144dd3550(sub_144ddb100(2), v8, 15);
    if (a2 == NULL || v9 == NULL) {
        return 0;
    }
    v10 = v9->f0x8_32;
    return v10 == a2->f0x8_32;
}
