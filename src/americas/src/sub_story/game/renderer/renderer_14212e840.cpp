#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14212e840.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/renderer/renderer_1415caa50.h"
#include "americas/src/sub_story/game/control/control_1420e76e0.h"
#include "americas/src/sub_story/game/task/ai_144efb7e0.h"

uint64_t class_146697c50::vf4()
{
    void *v1, *v3;
    struct s_14212e840_37 *v2;
    struct s_14212e840_36 *v4;
    struct s_14212e840_38 *v5;
    uint32_t v6;

    v1 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    v2 = (struct s_14212e840_37 *)sub_144efb7e0(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))), 1);
    if (v2 != NULL) {
        v3 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        v4 = (struct s_14212e840_36 *)sub_1415cab80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
        v2 = (struct s_14212e840_37 *)v4->f0x30_64;
        if (v2 != NULL) {
            v2->f0xde_8 = 1;
        }
    }
    v5 = (struct s_14212e840_38 *)this->f0x348_64;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
        if (v6 == 1) {
            v2 = (struct s_14212e840_37 *)VCALL(v5, 0)(v5, 1);
        }
        this->f0x348_64 = 0;
    }
    return (uint64_t)v2;
}
