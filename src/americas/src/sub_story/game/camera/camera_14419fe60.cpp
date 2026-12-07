#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14419fe60.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/camera/camera_14080a5a0.h"

int32_t class_1465b14e0::vf6()
{
    struct s_14419fe60_32 *v1;

    v1 = (struct s_14419fe60_32 *)this->f0x50_64;
    if (v1 == NULL) {
        return 100;
    }
    return v1->f0x20_32 + 100;
}
