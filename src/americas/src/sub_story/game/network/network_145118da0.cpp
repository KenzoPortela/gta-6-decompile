#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145118da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7ca20.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/system/system_1456a7e70.h"

int8_t class_1466508f0::vf20(float a2)
{
    uint64_t v1;
    struct s_145118da0_33 *v2;
    struct s_145118da0_34 *v3;
    uint32_t local_770c;
    uint8_t local_7708[30448];

    __chkstk();
    local_770c = as_u32(a2);
    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = this->f0x10_64 + 156;
    v2 = (struct s_145118da0_33 *)sub_144d9f7c0(*(uint32_u *)v1);
    if (v2 != NULL) {
        v3 = (struct s_145118da0_34 *)v2->f0x6e70_64;
        if (v3 != NULL) {
            sub_144ecf9a0(v3->f0x14_32, ((void *)(v3->f0x18_64)));
            sub_144ecfad0(((struct s_144ecfa30_0 *)(local_7708)), ((struct s_14020ed90_0 *)(((char *)((void *)v3)) + 16)));
            sub_145118e30(((struct s_145118e30_0 *)(*(uint64_u *)&g_149feefc8)), *(uint32_u *)v1);
            sub_144ecfa30(((struct s_144ecfa30_0 *)(local_7708)));
        }
    }
    sub_144ecf9b0();
    return 1;
}

void sub_145118e30(struct s_145118e30_0 *a1, uint32_t a2)
{
    uint64_t v1, v6;
    void *v2, *v3, *v4, *v5;

    v1 = sub_144e7ca20(a2);
    v2 = (void *)(a1->f0xe8_64 + ((uint32_t)v1 << 4));
    v3 = ((char *)(v2)) + 4;
    if (*(uint32_u *)v3 == 0) {
        return;
    }
    v4 = ((char *)(v2)) + 8;
    v5 = *(ptr_u *)v4;
    for (;;) {
        v6 = a1->f0xc8_64 + (uint64_t)*(uint32_u *)(((char *)(v5)) + 16) * 104;
        ((fn_t)*(uint64_u *)(v6 + 80))((v6 + 15) & 0xfffffffffffffff0, v5);
        if (*(uint32_u *)(((char *)(v5)) + 4) == 0) {
            sub_1456a7e70(((struct s_1400095e0_32 *)(v2)), v5);
        } else {
            v5 = ((char *)(v5)) + 24;
        }
        if ((uint64_t)v5 == (uint64_t)*(uint32_u *)v3 * 24 + *(uint64_u *)v4) break;
    }
    return;
}
