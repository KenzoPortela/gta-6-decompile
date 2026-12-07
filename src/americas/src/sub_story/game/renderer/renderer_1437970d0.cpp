#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1437970d0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/renderer/renderer_143796f80.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

int8_t class_14650c6c0::vf5(struct s_140086830_43 *a2)
{
    uint32_t v1, v7;
    struct s_1437970d0_33 *v2;
    uint8_t v3;
    void *v4, *v6;
    uint16_t v5;
    uint64_t v8, v9;

    v1 = *(uint32_u *)(((char *)(sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8))) + 156);
    v2 = (struct s_1437970d0_33 *)sub_144fab120(v1);
    v3 = 2;
    if (v2 == NULL) {
        return v3;
    }
    v4 = (void *)v2->f0x1a0_64;
    if (v4 == NULL) {
        return v3;
    }
    v5 = this->f0x18_16;
    if (v5 == 0) {
        return v3;
    }
    v6 = (void *)this->f0x10_64;
    v7 = *(uint32_u *)v4;
    v8 = (uint32_t)v5 << 2;
    v9 = 0;
    while (*(uint32_u *)(((char *)(v6)) + v9) != v7) {
        v9 = v9 + 4;
        if (v8 == v9) {
            return v3;
        }
    }
    return 1;
}
