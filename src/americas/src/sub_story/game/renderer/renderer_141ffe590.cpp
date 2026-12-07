#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffe590.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_1400f0ea0.h"

int8_t class_14671d770::vf3(uint64_t a2, void *a3)
{
    uint32_t v1;
    uint8_t v2, v6, v9;
    void *v3;
    uint64_t v4, v5, v8;
    struct s_1400f0ea0_0 *v7;
    uint8_t local_39;

    v1 = this->f0xc_32;
    if (v1 == 0) {
        v2 = 1;
    } else {
        v3 = (void *)this->f0x10_64;
        v4 = (uint64_t)v1 << 3;
        v5 = 0;
        v6 = 1;
        do {
            v7 = ((struct s_140086830_43 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v7 == NULL) goto continue_b5;
            local_39 = 0;
            v8 = sub_1400f0ea0(v7, a2, ((uint64_t)(&local_39)));
            v9 = local_39;
            if ((uint8_t)v8 != 0) {
                *(uint8_t *)a3 = v9;
                return 1;
            }
            v6 = v6 & v9;
        continue_b5:
            v5 = v5 + 8;
        } while (v4 != v5);
        v2 = v6 & 1;
    }
    *(uint8_t *)a3 = *(uint8_t *)a3 | v2;
    return 0;
}
