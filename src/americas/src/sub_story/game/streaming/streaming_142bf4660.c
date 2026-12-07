#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf4660.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/peds/peds_140e77600.h"

int32_t sub_142bf4660(struct s_142bf4660_0 *a1)
{
    void *v1;

    if (sub_140b961d0(a1->f0x0_32) != 0 && (int32_t)a1->f0x4_32 >= 0) {
        v1 = (void *)sub_140e77fd0(a1);
        if (v1 != NULL) {
            return sub_142bf46a0(v1);
        }
    }
    return 0;
}

int8_t sub_142bf46a0(void *a1)
{
    uint8_t v1;

    v1 = 1;
    if (*(uint8_t *)(a1 + 65) == 1) {
        if (*(uint8_t *)(a1 + 67) == 1) {
            v1 = 3;
            if (__builtin_expect(!!(*(uint8_t *)(a1 + 68) != 1), 1)) {
                return v1;
            }
        }
        v1 = 2;
    }
    return v1;
}
