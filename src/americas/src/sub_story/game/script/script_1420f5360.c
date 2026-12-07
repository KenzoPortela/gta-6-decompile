#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1420f5360.h"
#include "americas/src/sub_story/game/peds/peds_140392950.h"
#include "americas/src/sub_story/game/camera/camera_1407e92d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2abf0.h"

uint64_t sub_1420f5360(struct s_1420f5360_0 *a1)
{
    struct s_140d2abf0_0 *v1;

    v1 = (struct s_140d2abf0_0 *)a1->f0x4b8_64;
    if (v1 != NULL) {
        return sub_140d2abf0(v1);
    }
    return 2;
}
