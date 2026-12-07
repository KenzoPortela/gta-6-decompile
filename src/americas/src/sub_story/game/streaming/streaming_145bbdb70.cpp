#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bbdb70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_141785aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc4710.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad78e0.h"

int16_t class_14632dad0::vf1(void *a2)
{
    struct s_141785aa0_1 *v1;
    uint64_t v2;

    v1 = ((struct s_1400010f0_32 *)(*(ptr_u *)a2));
    v2 = sub_141785aa0(this->f0x8_8, v1);
    if ((uint8_t)v2 != 0) {
        return v2;
    }
    return sub_141dc4710(((struct s_1401467f0_0 *)(v1)), ((char *)((void *)this)) + 16);
}
