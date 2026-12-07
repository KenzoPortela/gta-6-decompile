#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14044b1c0.h"
#include "americas/src/sub_story/game/audio/audio_14439db90.h"
#include "americas/src/sub_story/game/audio/audio_14439dbf0.h"

int8_t sub_14044b1c0(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint64_t v1, v2, v3, v6;
    void *v4;
    uint32_t v5;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1;
    v2 = (v1 << 3) + (v1 << 4);
    v3 = 0;
    do {
        v4 = a2 + v3;
        v5 = *(uint32_u *)(v4 + 16);
        if (v5 > 3) {
            v6 = v5;
            goto continue_b10;
        }
        switch ((uint64_t)v5) {
        case 0:
            v6 = sub_14439db90(a3, a4, *(uint64_u *)(v4 + 8), *(uint32_u *)(v4 + 4));
            goto L_b9;
        case 1:
            v6 = sub_14439dbf0(a3, a4, *(uint64_u *)(v4 + 8), *(uint32_u *)(v4 + 4));
            goto L_b9;
        case 2:
            v6 = sub_14439db90(a3, a4, *(uint64_u *)(v4 + 8), *(uint32_u *)(v4 + 4));
            break;
        case 3:
            v6 = sub_14439dbf0(a3, a4, *(uint64_u *)(v4 + 8), *(uint32_u *)(v4 + 4));
            break;
        default:
            __unreachable();
        }
        if ((uint8_t)v6 == 0) goto continue_b10;
        return 0;
    L_b9:
        if ((uint8_t)v6 == 0) {
            return 0;
        }
    continue_b10:
        v3 = v3 + 24;
    } while (v2 != v3);
    return 1;
}
