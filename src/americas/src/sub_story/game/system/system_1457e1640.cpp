#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1457e1640.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140126df0.h"
#include "americas/src/sub_story/game/control/control_140deb150.h"
#include "americas/src/sub_story/game/system/system_141945be0.h"
#include "americas/src/sub_story/game/peds/peds_141b28650.h"
#include "americas/src/sub_story/game/network/network_141b2aba0.h"
#include "americas/src/sub_story/game/peds/peds_14584cd90.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"

void *sub_1457e1640(struct class_146333ee0 *a1, uint8_t a2)
{
    uint32_t v1, v5;
    struct s_1457e1640_32 *v2;
    uint64_t v3, v4, v6;
    struct s_14584f250_1 *v7;
    void *v8;

    v1 = a1->f0x278_32;
    v2 = (struct s_1457e1640_32 *)sub_141b29050(v1, a1->f0x2d8_64);
    if (v2 == NULL) {
        return *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)(a2 ^ 1) << 3) + 784);
    }
    if ((v2->f0x101_8 & 8) == 0) {
        return *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)(a2 ^ 1) << 3) + 784);
    }
    if (a1->f0x310_64 != 0) {
        return *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)(a2 ^ 1) << 3) + 784);
    }
    if (a1->f0x318_64 == 0) {
        v3 = a1->f0x2e8_64;
        if (v3 != 0) {
            v4 = ((uint64_t)(sub_140debde0(v1, a1->f0x2e0_64)));
            v5 = a1->f0x278_32;
            v6 = sub_140ded9a0(v5);
            v7 = (struct s_14584f250_1 *)sub_141945be0(v5);
            ((struct class_14633ab50 *)(v3))->sub_14584ea10(0, ((struct s_1400016d0_33 *)(a1->f0x10_64)), v7, v4, (uint8_t)v6, ((uint64_t)(((char *)((void *)a1)) + 784)), ((uint64_t)(((char *)((void *)a1)) + 792)), 0, 0, 0, 0);
            sub_14584d1f0(a1);
            v8 = (void *)sub_140ded9c0(a1->f0x278_32);
            if (v8 != NULL) {
                VCALL(v8, 35)(v8, a1->f0x310_64, a1->f0x318_64);
            }
        }
    }
    return *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)(a2 ^ 1) << 3) + 784);
}
