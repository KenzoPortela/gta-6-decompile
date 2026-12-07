#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143065960.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/peds/peds_140a34eb0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/camera/camera_1430527d0.h"

uint64_t class_1463c0030::sub_143065960(void *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_140a35080_2 *v2;
    uint32_t local_1c;

    v1 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(this->f0x58_64)), this->f0x60_16, a3)));
    if (v1 == 0) {
        v2 = (struct s_140a35080_2 *)sub_1400ff260(((struct s_1400262f0_0 *)(this->f0x88_64)), this->f0x90_16, a3);
        if (v2 != NULL) {
            sub_14305b330(&local_1c, ((uint64_t)(a2)), 0, v2);
            v1 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(this->f0x58_64)), this->f0x60_16, local_1c)));
            if (v1 != 0) {
                return v1;
            }
        }
        v1 = 0;
    }
    return v1;
}
