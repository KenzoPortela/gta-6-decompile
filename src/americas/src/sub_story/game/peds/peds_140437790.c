#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140437790.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/peds/peds_140437720.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb70a0.h"
#include "americas/src/sub_story/game/peds/peds_14526e570.h"
#include "americas/src/sub_story/game/physics/physics_1452a3bb0.h"

int8_t sub_140437790(struct s_140437790_0 *a1)
{
    struct s_140437790_32 *v1;
    struct s_140437790_33 *v2;

    v1 = (struct s_140437790_32 *)sub_1452a3bb0(a1, a1->f0x18c4_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14526e570(v1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144fb7750(v1->f0x255_8, v1->f0x256_8) == 0) {
        if ((uint8_t)sub_144fb75c0(a1, v1) == 0) {
            v2 = (struct s_140437790_33 *)v1->f0x160_64;
            if (v2 != NULL) {
                return (v2->f0xc_8 & 0x20) >> 5;
            }
        }
    }
    return 0;
}
