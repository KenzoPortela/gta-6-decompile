#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1443fc9b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/task/ai_1443fc940.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

uint64_t class_1466176d0::vf4(struct s_140096f50_160 *a2)
{
    void *v1, *v5;
    struct s_1443fc9b0_32 *v2;
    struct s_1443fc9b0_33 *v3;
    uint64_t v4, v6;
    uint8_t local_118[264];

    if (this->f0x10_64 == 0) {
        return 0;
    }
    v1 = (void *)a2->f0xa8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((struct s_1443fc9b0_32 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        return 0;
    }
    memcpy(local_118, a2, 264);
    v3 = (struct s_1443fc9b0_33 *)v2->f0xd0_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x8_64;
    }
    sub_144ed0120(local_118, this->f0x18_32, ((void *)(v4)));
    v5 = (void *)this->f0x10_64;
    v6 = VCALL(v5, 4)(v5, local_118, v4);
    return v6;
}
