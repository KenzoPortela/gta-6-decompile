#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142019590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/network/network_140d5fbf0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"

uint64_t class_1463fac10::vf13(struct s_140481a60_1 *a2)
{
    struct s_142019590_32 *v1;

    v1 = (struct s_142019590_32 *)this->f0x8_64;
    if (v1 != NULL) {
        *(uint8_t *)(sub_144fe39f0(v1->f0x9c_32) + 1412) = 1;
    }
    return ((struct class_1465293f0 *)((struct class_1465293f0 *)this))->vf13(a2);
}
