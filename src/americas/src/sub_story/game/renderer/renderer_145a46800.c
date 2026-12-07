#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a46800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/peds/peds_140962fb0.h"
#include "americas/src/sub_story/game/camera/camera_140b2ce50.h"
#include "americas/src/sub_story/game/streaming/streaming_141ceabd0.h"

void sub_145a46800(struct s_145a46800_0 *a1, struct s_1401331f0_1 *a2, uint8_t a3)
{
    uint64_t v1;
    uint32_t local_1c;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        sub_1401331f0(&local_1c, a2);
        v1 = local_1c;
    }
    sub_141ceabd0(a1->f0x8_64, v1, a3); return;
}
