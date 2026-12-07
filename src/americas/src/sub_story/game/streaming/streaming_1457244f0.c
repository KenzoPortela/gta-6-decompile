#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1457244f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140f620a0.h"
#include "americas/src/sub_story/game/camera/camera_144f8cb60.h"
#include "americas/src/sub_story/game/streaming/streaming_145724440.h"

int32_t sub_1457244f0(struct s_1457244f0_0 *a1, void *a2)
{
    uint64_t rbx;
    uint32_t v1;
    uint64_t v2, v3;
    struct s_145724440_0 *v4;

    *(uint8_t *)a2 = 0;
    v1 = a1->f0x44_32;
    if (v1 == 0) {
        return (rbx & 0xffffffffffffff00) | 1;
    }
    v2 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    v3 = 0;
    do {
        v4 = (struct s_145724440_0 *)sub_144f8cb60(*(uint32_u *)((void *)a1 + v3 + 88));
        if (v4 != NULL) {
            *(uint8_t *)a2 = 1;
            if ((uint8_t)sub_145724440(v4, 0) == 0) {
                return 0;
            }
        }
        v3 = v3 + 24;
    } while (v2 != v3);
    rbx = 0;
    return (rbx & 0xffffffffffffff00) | 1;
}
