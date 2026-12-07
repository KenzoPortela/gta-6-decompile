#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142ef5e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2bd0.h"
#include "americas/src/sub_story/game/peds/peds_141516800.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef5e70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"
#include "americas/src/sub_story/game/stats/stats_145ecf6d0.h"

struct class_1463a3730 *class_1463a3730::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

int8_t class_1463a3730__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xaa31010) | (a2 == 0x54fef910);
}

void *class_1463a3730__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x54fef910;
    return a2;
}

uint64_t class_1463a3730::vf4(struct s_140221a80_32 *a2)
{
    struct class_146600350 *v1;
    void *v2, *v5;
    uint64_t v3, v6;
    struct s_142ef5ee0_32 *v4;
    uint64_t local_140;
    uint128_t local_138;
    uint128_t local_128;

    v1 = (struct class_146600350 *)this->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    if (a2->f0xc8_64 != 0) {
        return sub_144e6e530(v1, ((struct s_1400704c0_1 *)(a2)));
    }
    v2 = (void *)sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    VCALL(v2, 15)(v2, &local_128);
    local_138 = local_128;
    sub_145335670(&local_138, &local_140);
    v3 = ((uint64_t)(sub_145ecf6d0(*(uint32_u *)&g_14a951678, ((void *)(*(uint64_u *)&g_14a951680)), local_140)));
    if (v3 != 0) {
        v4 = (struct s_142ef5ee0_32 *)sub_1415169d0(((void *)(v3)));
        if (v4 != NULL) {
            v5 = (void *)v4->f0x70_64;
            if (v5 != NULL) {
                memcpy(&local_128, a2, 264);
                sub_1404e2bd0(&local_140, ((struct s_1404bed30_32 *)(&local_128)), v5);
                v6 = sub_144e6e530(((struct class_146600350 *)(this->f0x18_64)), ((struct s_1400704c0_1 *)(&local_128)));
                return v6;
            }
        }
    }
    return 0;
}

void class_1463a3730::dtor()
{
    void *v1;

    this->vt = ((struct class_1463a3730_vtbl *)((void *)&g_1463a3730));
    v1 = (void *)this->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
