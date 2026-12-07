#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1422b2860.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/task/ai_1401417b0.h"
#include "americas/src/sub_story/game/scene/scene_1401dd720.h"
#include "americas/src/sub_story/game/script/script_1421c22b0.h"
#include "americas/src/sub_story/game/stats/stats_14257f700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146186550 *class_14619c180::class_14619c280__vf0_off1152(uint32_t a2)
{
    struct s_1422b2860_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;
    struct class_146186550 *v6;

    v1 = (struct s_1422b2860_32 *)this->f0x120_64;
    v2 = this->f0x11c_32;
    if (v2 != 0) {
        v3 = ((char *)((void *)v1)) + 207;
        v4 = (uint64_t)v2 * 304;
        do {
            v5 = v1->f0x120_64;
            if (v5 != 0) {
                ((fn_t)v5)((uint64_t)v3 & 0xfffffffffffffff0);
            }
            sub_14257f700(((struct s_1401424c0_35 *)(v1)));
            v1 = ((struct s_140147450_32 *)(((char *)((void *)v1)) + 304));
            v3 = ((char *)(v3)) + 304;
            v4 = v4 - 304;
        } while (v4 != 0);
        v1 = (struct s_1422b2860_32 *)this->f0x120_64;
    }
    v6 = ((struct class_146186550 *)(((char *)((void *)this)) - 1152));
    this->f0x11c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x118_32 = 0;
    this->f0x120_64 = 0;
    v6->vt = ((struct class_146186550_vtbl *)((void *)&g_14619c0e0));
    this->vt = ((struct class_14619c180_vtbl *)((void *)&g_14619c180));
    ((struct class_146186550 *)(v6))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 168);
    }
    return v6;
}
