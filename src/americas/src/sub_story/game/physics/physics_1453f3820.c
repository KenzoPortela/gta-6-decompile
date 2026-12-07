#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453f3820.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/physics/physics_1408319a0.h"
#include "americas/src/sub_story/game/physics/physics_140831a00.h"
#include "americas/src/sub_story/game/scene/scene_14159daa0.h"
#include "americas/src/sub_story/game/camera/camera_143b66fe0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

void sub_1453f3820(void)
{
    struct s_1453f3820_32 *v1;
    uint32_t v2, v4, v6;
    int32_t v3;
    void *v5, *v7, *v8;
    struct s_140831a00_0 *v9;

    v1 = *(ptr_u *)&g_1492c7420;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = v2 - 1;
        do {
            v5 = (void *)v1->f0x0_64;
            v6 = v4 & 0x1ffff;
            if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b3;
            v7 = v5 + v6 * v1->f0x8_32;
            v8 = v7 + 16;
            sub_1453085a0(v8);
            if ((uint8_t)sub_1408319a0(v8) != 0) {
                sub_140831a00(v7);
            }
        continue_b3:
            v4 = v4 - 1;
        } while (v4 != -1);
        v3 = f32_to_i32_trunc((float)(int32_t)v1->f0xc_32 * 0.75f);
    }
    if (__builtin_expect(!!((int32_t)v1->f0x10_32 > v3), 0)) {
        v9 = (struct s_140831a00_0 *)sub_143b67090();
        if (v9 != NULL) {
            sub_140831a00(v9); return;
        }
    }
    return;
}
