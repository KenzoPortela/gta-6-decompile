#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1442e7b20.h"
#include "americas/src/sub_story/game/scene/scene_140a7ba40.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"

int32_t class_1465d6830__vf4(uint64_t a1, struct s_1442e7b20_1 *a2)
{
    struct s_1442e7b20_32 *v1;
    struct s_1442e7b20_33 *v2;

    v1 = (struct s_1442e7b20_32 *)sub_140a7bac0(a2->f0x90_64);
    if (v1 != NULL) {
        v2 = (struct s_1442e7b20_33 *)v1->f0x38_64;
        if (v2 != NULL) {
            return (uint32_t)(-3.4028235e38f != v2->f0xf8_f32);
        }
    }
    return 0;
}
