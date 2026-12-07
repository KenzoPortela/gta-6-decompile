#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14586bc70.h"
#include "americas/src/sub_story/game/peds/peds_14086aad0.h"
#include "americas/src/sub_story/game/audio/audio_140ad6180.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65930.h"
#include "americas/src/sub_story/game/peds/peds_141435ad0.h"

uint64_t class_146319dd0::vf7(uint64_t a2)
{
    uint64_t v1;
    struct s_14586bca0_0 *v2;

    v1 = ((struct class_1463163c0 *)((struct class_1463163c0 *)this))->vf7(a2);
    v2 = (struct s_14586bca0_0 *)this->f0x18_64;
    if (v2 == NULL) {
        return v1;
    }
    return sub_14586bca0(v2);
}

int32_t sub_14586bca0(struct s_14586bca0_0 *a1)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&a1->f0x20_32, 1);
    if (v1 != 0 || a1->f0x4_32 <= 1) {
        return v1;
    }
    return sub_14586bcc0(((struct s_140ad6180_0 *)(a1)));
}

int8_t sub_14586bcc0(struct s_14586bcc0_0 *a1)
{
    a1->f0x1c_32 = 0;
    return sub_140ad63d0(a1);
}
