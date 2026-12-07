#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d51600.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a48b0.h"
#include "americas/src/sub_story/game/network/network_143306580.h"
#include "americas/src/sub_story/game/camera/camera_140a0ef30.h"

void class_1463f50d0::vf1(struct s_140004ce0_1 *a2)
{
    int32_t v1;
    void *v2;
    int64_t v3, v6;
    struct s_145d51600_32 *v4;
    struct s_145d51600_33 *v5;

    v1 = a2->f0x8_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a2->f0x0_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_145d51600_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return;
        }
    }
    for (;;) {
        v5 = (struct s_145d51600_33 *)v4->f0x8_64;
        if (v5 != NULL && v5->f0xc_8 == 1) break;
        v4 = (struct s_145d51600_32 *)v4->f0x10_64;
        if (v4 != NULL) continue;
        v6 = (int32_t)v3;
        do {
            v3 = v6 + 1;
            if (v3 >= v1) {
                return;
            }
            v4 = ((struct s_145d51600_32 *)(*(ptr_u *)(((char *)(v2)) + (v6 << 3) + 8)));
            v6 = v3;
        } while (v4 == NULL);
    }
    ((struct class_1463f31c0 *)(this))->sub_1413a48b0(((struct s_140001550_33 *)(v5))); return;
}
