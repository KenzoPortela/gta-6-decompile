#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145594650.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fb90.h"

int32_t sub_145594650(struct s_145594650_0 *a1)
{
    uint64_t rbx;
    void *v1;
    uint64_t v2;
    uint32_t v3, v5, v6, v7;
    struct s_145594650_32 *v4;

    sub_140004b40(a1);
    if (a1->f0x52c_32 != 0) {
        v1 = (void *)a1 + 1384;
        v2 = 0;
        for (;;) {
            v3 = *(uint32_u *)(v1 - 44);
            v4 = (struct s_145594650_32 *)sub_144d9fb90(*(uint32_u *)(v1 - 4), *(uint64_u *)v1, 0);
            if (v4 == NULL) {
                v5 = 0;
            } else {
                v5 = v4->f0x8_32;
            }
            v6 = v3 - v5;
            v7 = ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)(v6 > 1023);
            if (v6 < 1024) {
                sub_144d9dab0(a1);
                return v7;
            }
            v2 = v2 + 1;
            if (v2 >= a1->f0x52c_32) {
                sub_144d9dab0(a1);
                return v7;
            }
            v1 = v1 + 88;
        }
    }
    v7 = (rbx & 0xffffffffffffff00) | 1;
    sub_144d9dab0(a1);
    return v7;
}
