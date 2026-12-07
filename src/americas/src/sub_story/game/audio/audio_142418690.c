#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142418690.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a0d0.h"

void *sub_142418690(void *a1, int32_t a2, void *a3)
{
    void *v1;

    if (a2 > 863265436) {
        if (a2 < 1403691063) {
            if (a2 == 863265437) {
                *(uint32_u *)a3 = 13;
                v1 = a1 + 60;
            } else if (a2 == 1360163604) {
                *(uint32_u *)a3 = 13;
                v1 = a1 + 76;
            } else {
                if (a2 != 1365540488) {
                    return sub_14240a0d0(a1, (uint32_t)a2, a3);
                }
                *(uint32_u *)a3 = 13;
                v1 = a1 + 28;
            }
        } else if (a2 > 1939208565) {
            if (a2 == 1939208566) {
                *(uint32_u *)a3 = 13;
                v1 = a1 + 92;
            } else {
                if (a2 != 1995305334) {
                    return sub_14240a0d0(a1, (uint32_t)a2, a3);
                }
                *(uint32_u *)a3 = 13;
                v1 = a1 + 36;
            }
        } else if (a2 == 1403691063) {
            *(uint32_u *)a3 = 12;
            v1 = a1 + 100;
        } else {
            if (a2 != 1571256329) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = a1 + 52;
        }
    } else if (a2 < -117254665) {
        if (a2 == -1780198345) {
            *(uint32_u *)a3 = 13;
            v1 = a1 + 20;
        } else if (a2 == -1066564766) {
            *(uint32_u *)a3 = 12;
            v1 = a1 + 112;
        } else {
            if (a2 != -1012745728) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = a1 + 12;
        }
    } else if (a2 > 136009105) {
        if (a2 == 136009106) {
            *(uint32_u *)a3 = 13;
            v1 = a1 + 104;
        } else {
            if (a2 != 343897265) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = a1 + 44;
        }
    } else if (a2 == -117254665) {
        *(uint32_u *)a3 = 13;
        v1 = a1 + 84;
    } else {
        if (a2 != -22906097) {
            return sub_14240a0d0(a1, (uint32_t)a2, a3);
        }
        *(uint32_u *)a3 = 13;
        v1 = a1 + 68;
    }
    return v1;
}
