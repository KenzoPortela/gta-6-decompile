#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14208d8a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/network/network_141b572a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee5150.h"
#include "americas/src/sub_story/game/peds/peds_144e70fe0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"

void sub_14208d8a0(struct s_14208d8a0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v2, v3, v5;
    uint32_t v4;
    void *v6;
    struct s_14208d8a0_32 *v7;

    if (a1 == NULL) {
        return;
    }
    if (a2 > 162) {
        return;
    }
    v1 = sub_1452da260(a1);
    if (a3 == 0) {
        if (v1 != 0) {
            v2 = v1 + ((uint64_t)(a2 >> 5) << 2) + 5576;
            *(uint32_u *)v2 = *(uint32_u *)v2 & rol32(0xfffffffe, (uint8_t)a2 & 0x1f);
        }
    } else {
        if (v1 != 0) {
            v3 = v1 + ((uint64_t)(a2 >> 5) << 2) + 5576;
            *(uint32_u *)v3 = *(uint32_u *)v3 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
        }
        v4 = a1->f0x9c_32;
        if (((a2 != 107) | (uint8_t)sub_144e70fe0(v4)) == 0) {
            v5 = sub_1404dd470(v4);
            if (v5 == 0) {
                return;
            }
            v6 = (void *)(v5 + 400);
            sub_142ee5150(v6, 1); return;
        }
    }
    if ((a2 & 0xfe) == 136) {
        v7 = (struct s_14208d8a0_32 *)sub_1451cada0(a1->f0x9c_32);
        if (v7 != NULL) {
            v7->f0x180c_8 = 1;
        }
    }
    return;
}
