#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140f13f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/peds/peds_140c18c80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146550410 *class_146550410::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

void class_146550410::dtor()
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6;
    uint64_t v3;

    this->vt = ((struct class_146550410_vtbl *)((void *)&g_146550410));
    v1 = this->f0x8_32;
    if (v1 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    v3 = *(uint64_u *)v2 + 5208;
    v4 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v3 << 3)) + 136);
    sub_140004b40(((struct s_140004b40_0 *)(v4)));
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = (void *)*(uint64_t __seg_gs *)0x58;
        v6 = *(ptr_u *)(*(uint64_u *)v5 + 5232);
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v6 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
    }
    sub_140c18c80(((struct s_140c18c80_0 *)(((char *)(v6)) + 5512)), v1, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v3 << 3)) + 129) & 1);
    sub_144d9dab0(((struct s_140004b40_0 *)(v4))); return;
}
