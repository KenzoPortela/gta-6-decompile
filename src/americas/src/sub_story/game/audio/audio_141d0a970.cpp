#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d0a970.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/peds/peds_1407bab10.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/physics/physics_140c00c80.h"
#include "americas/src/sub_story/game/streaming/streaming_141046ed0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a84be0.h"

void class_146396e20::vf1(struct s_141d0a970_1 *a2)
{
    struct s_141d0a970_32 *v1, *v2;
    void *v3;
    uint32_t v4;
    uint32_t local_24;

    v1 = (struct s_141d0a970_32 *)a2->f0x8_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0xc5cafb2c)   == 0) {
        return;
    }
    v2 = (struct s_141d0a970_32 *)a2->f0x8_64;
    sub_1408fa480(v2, &local_24);
    if ((uint8_t)sub_141046ed0(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), local_24) != 0) {
        v3 = (void *)this->f0x8_64;
        v4 = a2->f0x10_32;
        if (v4 != ((uint32_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3)) {
            return;
        }
        v2 = (struct s_141d0a970_32 *)a2->f0x8_64;
    }
    sub_145a84be0(this, v2);
    return;
}
