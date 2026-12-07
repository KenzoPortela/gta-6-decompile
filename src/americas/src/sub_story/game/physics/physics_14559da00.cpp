#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14559da00.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"

int8_t class_14667aca0::vf2()
{
    struct s_14559da00_32 *v1;
    struct s_14559da00_33 *v2, *v5;
    uint64_t v3, v7, v8, v9, v13;
    void *v4, *v12, *v14;
    uint32_t v6, v11;
    uint16_t v10;

    v1 = (struct s_14559da00_32 *)this->f0x8_64;
    v2 = ((struct s_14559da00_33 *)(*(ptr_u *)this->f0x30_64));
    for (v3 = 0; v2 != NULL; v3 = (uint32_t)v3 + v2->f0x30_32, v2 = ((struct s_14559da00_33 *)(v2->f0x50_64))) {
    }
    v4 = (void *)sub_144db97c0(v1, v3, 1);
    v5 = ((struct s_14559da00_33 *)(*(ptr_u *)this->f0x30_64));
    for (; v5 != NULL; v5 = ((struct s_14559da00_33 *)(v5->f0x50_64))) {
        v6 = v5->f0x30_32;
        if (v6 == 0) continue;
        v7 = ((uint64_t)v6 << 2) + ((uint64_t)v6 << 3);
        v8 = 0;
        do {
            v9 = v5->f0x0_64 + v8;
            v10 = *(uint16_u *)(v9 + 8);
            v11 = v1->f0x30_32;
            v12 = (void *)v1->f0x0_64;
            v13 = *(uint64_u *)v9;
            v8 = v8 + 12;
            v1->f0x30_32 = v11 + 1;
            v14 = ((char *)(v12)) + (uint64_t)v11 * 12;
            *(uint64_u *)v14 = v13;
            *(uint16_u *)(((char *)(v14)) + 8) = v10;
        } while (v7 != v8);
    }
    sub_144db9ca0(v1);
    sub_144db9100(v1);
    sub_144db96e0(v1);
    sub_144db90a0(v1, v4);
    return 1;
}
