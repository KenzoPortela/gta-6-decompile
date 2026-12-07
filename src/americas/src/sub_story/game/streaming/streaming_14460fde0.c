#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14460fde0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

int8_t class_14664b190__vf4(void)
{
    struct s_14460fde0_32 *v1;
    uint64_t v2;

    v1 = (struct s_14460fde0_32 *)sub_14520d610();
    if (v1 != NULL) {
        v2 = sub_144f3e9a0(v1->f0x9c_32, 0, 0xffffffff);
        if (v2 != 0) {
            return 1;
        }
    }
    return 0;
}
