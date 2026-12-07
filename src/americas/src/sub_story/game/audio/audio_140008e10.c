#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140008e10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/camera/camera_14198c900.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_140008e10(struct s_140008e10_0 *a1, void *a2)
{
    void *v1;
    uint32_t v2;
    struct s_14198c900_1 *v3;
    uint64_t v4;

    v1 = (void *)a1 + 8;
    sub_140004b40(v1);
    v2 = a1->f0x44_32;
    if (v2 != 0) {
        v3 = (struct s_14198c900_1 *)a1->f0x48_64;
        v4 = (uint64_t)v2 * 352;
        do {
            sub_14198c900(a1, v3, a2, 0);
            v3 = (void *)v3 + 352;
            v4 = v4 - 352;
        } while (v4 != 0);
    }
    sub_144d9dab0(v1); return;
}
