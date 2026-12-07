#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571e410.h"
#include "americas/src/sub_story/game/renderer/renderer_1413d46b0.h"
#include "americas/src/sub_story/game/audio/audio_142a84160.h"

int32_t sub_14571e410(struct s_14571e410_0 *a1)
{
    uint64_t rdx;
    uint32_t v1, v3, v4;
    uint64_t v2;
    void *v5;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = 0;
        v4 = v1;
        for (;;) {
            v5 = *(ptr_u *)(a1->f0x8_64 + (v2 << 3));
            if (v5 != NULL) {
                ((fn_t)*(uint64_u *)(*(uint64_u *)v5 + 16))(v5, rdx);
                v4 = a1->f0x4_32;
                rdx = rdx + 32;
                v3 = v3 + 1;
            }
            v2 = v2 + 1;
            if (v2 >= (v4 < 8 ? v4 : 8)) {
                return v3;
            }
        }
    }
    return 0;
}
