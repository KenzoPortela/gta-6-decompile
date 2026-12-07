#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f084b0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/script/script_142f04300.h"
#include "americas/src/sub_story/game/script/script_142f083b0.h"

int8_t class_1463a1d60::vf4()
{
    struct s_142f084b0_32 *v1;
    uint32_t v2, v4, v5, v10;
    struct s_142f084b0_33 *v3;
    void *v6, *v7, *v9;
    uint64_t v8, v11;

    v1 = (struct s_142f084b0_32 *)sub_142f04fe0(this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0x14_32;
    if (v2 >= v1->f0x4c_32) {
        return 0;
    }
    v3 = ((struct s_1400095e0_32 *)(*(ptr_u *)(v1->f0x50_64 + ((uint64_t)v2 << 6) + 16)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x4_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = this->f0x1c_32;
    if (v5 == 0) {
        return 0;
    }
    v6 = (void *)v3->f0x8_64;
    v7 = (void *)this->f0x20_64;
    v8 = (uint64_t)v5 << 2;
    v9 = ((char *)(v6)) + ((uint64_t)v4 << 2);
    do {
        v10 = *(uint32_u *)v6;
        v11 = 0;
        do {
            if (v10 == *(uint32_u *)(((char *)(v7)) + v11)) {
                return 1;
            }
            v11 = v11 + 4;
        } while (v8 != v11);
        v6 = ((char *)(v6)) + 4;
    } while (v6 != v9);
    return 0;
}
