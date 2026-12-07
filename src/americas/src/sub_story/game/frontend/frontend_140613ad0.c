#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140613ad0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"

void sub_140613ad0(void *a1)
{
    sub_140613ae0(a1 + 24); return;
}

void sub_140613ae0(struct s_140613ae0_0 *a1)
{
    int64_t v1;
    uint64_t v2;
    void *v3, *v4;

    if ((int32_t)a1->f0xac_32 < 1) {
        return;
    }
    v1 = 0;
    do {
        v2 = (uint64_t)a1 + (v1 << 3) + 64;
        v3 = *(ptr_u *)v2;
        if (v3 == NULL) goto continue_b5;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 18))(v3)   != 0) {
            v4 = *(ptr_u *)v2;
            VCALL(v4, 22)(v4);
        }
    continue_b5:
        v1 = v1 + 1;
    } while (v1 < (int32_t)a1->f0xac_32);
    return;
}
