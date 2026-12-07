#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d94180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/animation/animation_143796010.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1cf0.h"

int8_t class_14650cae0::vf5(struct s_140086830_43 *a2)
{
    struct s_145d94180_32 *v1;
    uint64_t v2, v7, v8;
    uint8_t v3;
    uint32_t v4;
    uint16_t v5;
    void *v6;
    uint8_t local_18[14];

    v1 = (struct s_145d94180_32 *)sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8);
    *(uint64_u *)&local_18[6] = 0;
    *(uint64_u *)local_18 = 0;
    v2 = sub_1451d1cf0(v1->f0x9c_32, local_18);
    v3 = 2;
    if ((uint8_t)v2 == 0) {
        return v3;
    }
    v4 = *(uint32_u *)local_18;
    if (v4 == 0) {
        return v3;
    }
    v5 = this->f0x18_16;
    if (v5 == 0) {
        return v3;
    }
    v6 = (void *)this->f0x10_64;
    v7 = (uint32_t)v5 << 2;
    v8 = 0;
    while (v4 != *(uint32_u *)(((char *)(v6)) + v8)) {
        v8 = v8 + 4;
        if (v7 == v8) {
            return v3;
        }
    }
    return 1;
}
