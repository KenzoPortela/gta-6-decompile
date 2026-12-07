#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16390.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/streaming/streaming_140604e10.h"
#include "americas/src/sub_story/game/streaming/streaming_140b7c840.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"

void *sub_141b16390(struct s_141b16390_0 *a1, uint32_t a2)
{
    uint32_t v1, v5;
    void *v2;
    uint64_t v3, v4, v6;

    if ((uint8_t)sub_140b7cb70(a2) != 0) {
        v1 = a1->f0x14_32;
        if (v1 != 0) {
            v2 = (void *)a1 + 32;
            v3 = (uint64_t)v1 * 1328;
            do {
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2)   == a2) {
                    return v2;
                }
                v2 = v2 + 1328;
                v3 = v3 - 1328;
            } while (v3 != 0);
        }
    }
    v4 = sub_142ec0be0(a1, *(uint64_u *)&g_14ab56e38);
    if ((uint8_t)sub_140604e10(a1, (uint32_t)v4) == 0) {
        return *(ptr_u *)&g_147ed1698;
    }
    v5 = a1->f0x14_32;
    if (v5 != 0) {
        v2 = (void *)a1 + 32;
        v6 = (uint64_t)v5 * 1328;
        do {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2)   == (uint32_t)v4) {
                return v2;
            }
            v2 = v2 + 1328;
            v6 = v6 - 1328;
        } while (v6 != 0);
    }
    return *(ptr_u *)&g_147ed1698;
}
