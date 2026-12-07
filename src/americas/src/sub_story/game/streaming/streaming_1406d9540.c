#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1406d9540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

int32_t sub_1406d9540(struct s_1406d9540_0 *a1)
{
    struct s_1406d9570_0 *v1;

    v1 = (struct s_1406d9570_0 *)sub_144eda390(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1406d9570(v1);
}

int32_t sub_1406d9570(struct s_1406d9570_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1->f0x24_32 != 0 || a1->f0x101_8 != 0), 0)) {
        v1 = 0;
    } else {
        v1 = (int8_t)a1->f0x140_8 > -1;
    }
    return v1;
}
