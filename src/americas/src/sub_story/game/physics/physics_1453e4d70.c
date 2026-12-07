#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453e4d70.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_1400ea7f0.h"
#include "americas/src/sub_story/game/audio/audio_1401cd0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ec8070.h"
#include "americas/src/sub_story/game/physics/physics_1453e4e20.h"

void *sub_1453e4d70(void *a1, int32_t a2)
{
    struct s_1453e4d70_32 *v1;
    uint16_t v2, v7;
    struct s_1453e4d70_35 *v3;
    void *v4, *v8, *v9;
    uint64_t v5, v10;
    struct s_1453e4d70_33 *v6;

    v1 = *(ptr_u *)(a1 + ((int64_t)a2 << 3) + 80);
    v2 = v1->f0x8_16;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = NULL;
    } else {
        v4 = (void *)v1->f0x0_64;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v4 + (v5 << 3));
            v7 = v6->f0x36_16;
            if (v7 == 0) goto continue_b9;
            v8 = (void *)v6->f0x20_64;
            v9 = *(ptr_u *)(*(uint64_u *)(a1 + 16) + 16);
            v10 = 0;
            do {
                v3 = *(ptr_u *)(v9 + ((uint64_t)*(uint16_u *)(v8 + (v10 << 1)) << 3));
                if ((uint32_t)sub_1453e4e20(*(uint32_u *)(v3->f0x0_64 + 3344)) != 6) {
                    if (__builtin_expect(!!((uint8_t)sub_144ec8110(v3) == 0), 1)) {
                        return (void *)v3;
                    }
                }
                v10 = v10 + 1;
            } while (v7 != v10);
        continue_b9:
            v5 = v5 + 1;
        } while (v5 != v2);
        v3 = NULL;
    }
    return (void *)v3;
}
