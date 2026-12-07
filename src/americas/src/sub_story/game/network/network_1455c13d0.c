#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c13d0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"

uint64_t sub_1455c13d0(struct s_1455c13d0_0 *a1, uint32_t a2, void *a3, void *a4)
{
    struct s_1455c13d0_32 *v1;
    uint16_t v2, v3;
    uint64_t v4, v5;

    v1 = (struct s_1455c13d0_32 *)a1->f0xd8_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_16;
        if (v2 <= a2) {
            v1 = (struct s_1455c13d0_32 *)(uint64_t)v2;
        } else {
            v3 = a1->f0x210_16;
            if (v3 <= a2) {
                v1 = (struct s_1455c13d0_32 *)(uint64_t)v3;
            } else {
                v4 = a2;
                v5 = (v4 << 3) + (v4 << 4);
                *(uint64_u *)a3 = *(uint64_u *)(a1->f0x208_64 + v5 + 8);
                v1 = *(ptr_u *)(a1->f0x208_64 + v5 + 16);
                *(ptr_u *)a4 = v1;
            }
        }
    }
    return (uint64_t)v1;
}
