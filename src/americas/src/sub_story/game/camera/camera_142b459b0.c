#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142b459b0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"

uint64_t sub_142b459b0(struct s_142b459b0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = a1->f0x68_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = 0;
        do {
            if (v3 >= a1->f0x68_32) {
                v2 = 0;
            } else {
                v4 = *(ptr_u *)((void *)a1 + (v3 << 3) + 32);
                if (v4 == NULL) {
                    v2 = 0;
                } else {
                    v2 = VCALL(v4, 72)(v4);
                }
            }
            if ((uint8_t)v2 != 0) {
                return v2;
            }
            v3 = v3 + 1;
        } while (v3 < (uint64_t)v1);
    }
    return v2;
}
