#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14240cfc0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_140198950.h"

uint64_t sub_14240cfc0(struct s_140198950_0 *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint8_t local_40[24];

    if (a2 < 682491878) {
        if (a2 > -777760467) {
            if (a2 == -777760466) {
                *(uint32_u *)a3 = 13;
                return (uint64_t)a1 + 12;
            }
            if (a2 != -38908005) {
                return 0;
            }
            v1 = (uint64_t)a1 + 20;
        } else {
            if (a2 == -1980241518) {
                *(uint64_u *)&local_40[16] = 0;
                sub_140198950(a1, local_40);
                *(uint32_u *)a3 = 17;
                return *(uint64_u *)&local_40[16];
            }
            if (a2 != -1117342459) {
                return 0;
            }
            v1 = (uint64_t)a1 + 28;
        }
    } else {
        if (a2 >= 1381646723) {
            if (a2 == 1381646723) {
                v1 = (uint64_t)a1 + 36;
            } else {
                if (a2 != 1402225690) {
                    if (a2 != 1706957221) {
                        return 0;
                    }
                    v1 = (uint64_t)a1 + 24;
                    *(uint32_u *)a3 = 12;
                    return v1;
                }
                v1 = (uint64_t)a1 + 32;
            }
            *(uint32_u *)a3 = 3;
            return v1;
        }
        if (a2 == 682491878) {
            *(uint64_u *)local_40 = 0;
            sub_140198950(a1, local_40);
            *(uint32_u *)a3 = 17;
            return *(uint64_u *)local_40;
        }
        if (a2 != 866996157) {
            return 0;
        }
        v1 = (uint64_t)a1 + 8;
    }
    *(uint32_u *)a3 = 12;
    return v1;
}
