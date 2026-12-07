#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14094d800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_14094d880.h"
#include "americas/src/sub_story/game/peds/peds_140dd4cc0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

int8_t sub_14094d800(struct s_14094d800_0 *a1)
{
    struct s_14094d800_32 *v1;
    struct s_140dd58e0_0 *v2;
    struct s_140dd58e0_0 *v3;
    struct s_14094d800_33 *v4;

    if ((uint8_t)sub_14094d880() == 0) {
        return 0;
    }
    v1 = (struct s_14094d800_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140dd58e0_0 *)a1->f0x4e0_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_140dd58e0(v2, v1) != 0) {
            return 0;
        }
    }
    v3 = (struct s_140dd58e0_0 *)a1->f0xf80_64;
    if (v3 != NULL) {
        if ((uint8_t)sub_140dd58e0(v3, v1) != 0) {
            return 0;
        }
    }
    v4 = (struct s_14094d800_33 *)sub_144da6540(v1->f0x9c_32);
    if (v4 != NULL) {
        v4 = (struct s_14094d800_33 *)v4->f0x10b8_64;
        if (v4 != NULL && v4->f0xe38_8 != 0) {
            return 0;
        }
    }
    return 1;
}
