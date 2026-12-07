#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a533d0.h"
#include "americas/src/sub_story/game/system/system_140014650.h"

float sub_144a533d0(struct s_144a533d0_0 *a1)
{
    struct s_144a533d0_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint32_t v7, v10;
    uint8_t v8;
    void *v9;

    if (a1 == NULL) {
        return 1.0f;
    }
    v1 = (struct s_144a533d0_32 *)a1->f0x40_64;
    v2 = (uint64_t)v1->f0x1c_32 & 0x7fffffff;
    if (v2 == 0) {
        return 1.0f;
    }
    v3 = v1->f0x20_64;
    v4 = v3 == 1 ? 0 : v3 + (uint64_t)v1 + 32;
    v5 = (v2 << 4) + (v2 << 6);
    v6 = 0;
    v7 = 0;
    v8 = 0;
    do {
        v9 = (void *)(v4 + v6);
        v10 = *(uint32_u *)(v9 + 64);
        if (v10 == 0xfd9b2e61 || v10 == 0x90ba25f1) {
            v7 = as_u32(f32_max_x86(as_f32(v7), *(float_u *)(v9 + 76)));
            v8 = 1;
        }
        v6 = v6 + 80;
    } while (v5 != v6);
    if ((v8 & 1) == 0) {
        v7 = 0x3f800000;
    }
    return as_f32(v7);
}
