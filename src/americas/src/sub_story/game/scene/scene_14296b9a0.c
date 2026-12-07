#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14296b9a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eabc0.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"
#include "americas/src/sub_story/game/scene/scene_142dbcae0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

void *sub_14296b9a0(uint64_t a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v2;
    struct s_14296b9a0_33 *v3;
    uint32_t v4, v5;
    struct s_14296b9a0_32 *v6;
    struct s_142dbcaf0_0 *v7;

    v1 = a1 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return NULL;
    }
    if (a4 == 0) {
        v2 = sub_144eb3780(*(uint32_u *)(v1 + 156));
        if (v2 != 0) {
            return sub_144db6390(v2 + 64, a3);
        }
    } else if (a3 == 0) {
        if (a2 != 0x1ffff) {
            v3 = *(ptr_u *)&g_14abb6918;
            v4 = a2 & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
            if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (a2 & 0xfffe0000)) {
                return (void *)(v4 * v3->f0x8_32 + v3->f0x0_64);
            }
        }
    } else {
        v6 = (struct s_14296b9a0_32 *)sub_1410eabc0(*(uint32_u *)(v1 + 156), a3, 0, 0);
        if (v6 != NULL) {
            v7 = (struct s_142dbcaf0_0 *)sub_144dd7540(v6->f0x9c_32);
            if (v7 != NULL) {
                if ((uint8_t)sub_142dbcaf0(v7) != 0) {
                    return (void *)v6;
                }
            }
        }
    }
    return NULL;
}
