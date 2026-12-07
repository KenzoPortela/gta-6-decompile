#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14180dee0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"

int32_t sub_14180dee0(struct s_14180dee0_0 *a1, void *a2, int32_t a3)
{
    uint16_t v1;
    uint32_t v2;
    int32_t v3, v9;
    uint64_t v4, v5, v7;
    void *v6, *v8;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        return 0;
    }
    if (a3 < 1) {
        v2 = 0;
    } else {
        v3 = 0;
        v4 = 1;
        for (;;) {
            v5 = v3;
            v6 = a2 + (v5 << 3);
            v7 = v4 << 3;
            *(uint64_u *)v6 = *(uint64_u *)(a1->f0x0_64 + v7 - 8);
            v8 = *(ptr_u *)(a1->f0x0_64 + v7 - 8);
            v9 = VCALL(v8, 2)(v8, v6 + 8, (uint32_t)(a3 - (v3 + 1)))   + v5 + 1;
            if (v4 >= v1) {
                v2 = v9;
                break;
            }
            if (v9 >= a3) {
                v2 = v9;
                break;
            }
            v3 = v9;
            v4 = v4 + 1;
        }
    }
    return v2;
}
