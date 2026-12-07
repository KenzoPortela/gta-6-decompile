#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141ba1fb0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/camera/camera_1451cca70.h"

uint64_t sub_141ba1fb0(struct s_141ba1fb0_0 *a1, struct class_1466279e0 *a2)
{
    struct s_141ba1fb0_32 *v1, *v4;
    uint64_t v2, v3;
    uint32_t v5;

    if (a1->f0x554_32 == 0) {
        v1 = NULL;
    } else {
        v2 = 0;
        v1 = NULL;
        do {
            v3 = v2 << 3;
            v4 = *(ptr_u *)(a1->f0x558_64 + v3);
            v5 = v4->f0x54_32;
            if (v5 != 5) {
                if (v5 != 4) goto continue_b7;
                if ((uint8_t)sub_1451cca70(v4->f0x50_16) == 0) goto continue_b7;
                v4 = *(ptr_u *)(a1->f0x558_64 + v3);
            }
            if (v4->f0x228_64 != a2->f0x228_64 || (void *)v4 == a2 || v4->f0x210_64 != a2->f0x210_64) goto continue_b7;
            if (v1 != NULL) {
                if (!(v4->f0x258_f64 > v1->f0x258_f64)) goto continue_b7;
            }
            v1 = v4;
        continue_b7:
            v2 = v2 + 1;
        } while (v2 < a1->f0x554_32);
    }
    return (uint64_t)v1;
}
