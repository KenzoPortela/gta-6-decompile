#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414c1220.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/stats/stats_14034fa30.h"
#include "americas/src/sub_story/game/streaming/streaming_1408ff700.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/peds/peds_140e75c30.h"
#include "americas/src/sub_story/game/frontend/frontend_141345550.h"
#include "americas/src/sub_story/game/scene/scene_1413455a0.h"
#include "americas/src/sub_story/game/peds/peds_1414c1350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"

uint64_t class_14632faf0::vf30()
{
    struct s_140e75c80_0 *v1;

    sub_1414c1290(this);
    v1 = (struct s_140e75c80_0 *)this->f0x880_64;
    if (v1 != NULL) {
        sub_140e75c80(v1);
    }
    sub_14020f240(((struct s_1400196d0_0 *)(((char *)((void *)this)) + 616)));
    sub_141345550(((struct s_140066dc0_0 *)(((char *)((void *)this)) + 792)));
    sub_141345550(((struct s_140066dc0_0 *)(((char *)((void *)this)) + 1080)));
    sub_1413455f0(((char *)((void *)this)) + 1344);
    sub_140993770(((struct class_1463b6720 *)(((char *)((void *)this)) + 728)));
    return sub_1408ff770(((struct class_14632f570 *)(this)));
}

void sub_1414c1290(struct class_14632faf0 *a1)
{
    void *v1;
    struct s_1414c1290_32 *v2;
    uint32_t v3;

    sub_1414c1300(a1);
    sub_1414c1350(a1);
    v1 = (void *)a1->f0x2c8_64;
    if (v1 == NULL) {
        a1->f0x2c8_64 = 0;
        return;
    }
    v2 = ((struct s_1400189b0_35 *)(*(ptr_u *)v1));
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 0)(v2, 1);
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 8);
    a1->f0x2c8_64 = 0;
    return;
}

uint64_t sub_1414c1300(struct class_14632faf0 *a1)
{
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2400)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2424)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2448)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2472)));
    return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2496)));
}
