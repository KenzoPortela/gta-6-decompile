#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141bffb50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/animation/animation_1410ff3c0.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"

uint64_t sub_141bffb50(struct s_141bffb50_0 *a1)
{
    struct s_141bffb50_32 *v1;
    uint64_t v2, v3;

    if ((a1->f0x10_8 & 1) == 0) {
        v1 = (struct s_141bffb50_32 *)sub_14134d000(a1);
    } else {
        v1 = (struct s_141bffb50_32 *)a1->f0x28_64;
    }
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (a1->f0x2248_32 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_141bffb50_32 *)sub_140890620(v1->f0x9c_32);
    if (v1 != NULL) {
        v2 = 0;
        do {
            sub_1410ff3c0(v1, *(uint32_u *)((void *)a1 + (v2 << 3) + 8780), 1, 0);
            v3 = a1->f0x2248_32;
            v2 = v2 + 1;
        } while (v2 < v3);
        v1 = (struct s_141bffb50_32 *)v3;
    }
    a1->f0x2244_64 = 8;
    return (uint64_t)v1;
}
