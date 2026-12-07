#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140daf010.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_140b2df40.h"
#include "americas/src/sub_story/game/streaming/streaming_140daefd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4c8e0.h"

int32_t class_1462fe540::vf1(uint64_t a2)
{
    struct s_140daf010_32 *v1;

    v1 = (struct s_140daf010_32 *)sub_140e4c8e0((a2 << 32) + 0x5000000);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140b2df40(((struct s_140001140_32 *)(((char *)((void *)this)) + 8)), v1->f0x0_64, v1->f0x8_64);
}
