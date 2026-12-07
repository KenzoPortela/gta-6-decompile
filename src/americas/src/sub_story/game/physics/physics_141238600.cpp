#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141238600.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65930.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65b00.h"
#include "americas/src/sub_story/game/camera/camera_141b713d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"

int8_t class_1463163c0::vf17()
{
    struct s_1422fd830_0 *v1;

    if (__builtin_expect(!!(this->f0x14_8 != 0), 0)) {
        return 1;
    }
    v1 = (struct s_1422fd830_0 *)sub_140c65b00();
    return sub_141238630(v1, this->f0x10_32);
}

int8_t sub_141238630(struct s_1422fd830_0 *a1, uint32_t a2)
{
    uint8_t local_4[4];

    return sub_1422fd830(a1, a2, local_4);
}
