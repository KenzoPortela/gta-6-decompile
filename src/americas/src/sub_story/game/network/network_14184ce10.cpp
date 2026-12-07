#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14184ce10.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/animation/animation_1407cd470.h"
#include "americas/src/sub_story/game/network/network_140ee2010.h"
#include "americas/src/sub_story/game/network/network_14184cea0.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

void *sub_14184ce10(struct s_14184ce10_0 *a1)
{
    void *v1;

    v1 = (void *)sub_14184ce30(*(uint64_u *)a1->f0x0_64);
    *(ptr_u *)a1->f0x8_64 = v1;
    return v1;
}

void *sub_14184ce30(uint64_t a1)
{
    struct s_1407cd470_1 *v1;
    void *v2;
    uint64_t v3;
    uint64_t local_20;
    uint64_t local_18;

    v1 = ((struct s_1407cd470_1 *)(*(ptr_u *)&g_1498cb7d8));
    local_20 = a1;
    sub_1407cd470(&local_18, v1);
    v2 = (void *)local_18;
    if (v2 == NULL) {
        ((struct class_146550380 *)((struct class_146550380 *)8))->ctor_2(&local_20, 1);
    } else {
        v3 = sub_145171ec0(((uint64_t)(v2)));
        ((struct class_146550380 *)((struct class_146550380 *)((uint64_t)v2 + 8)))->ctor_2(&local_20, 1);
        sub_145171ef0((uint32_t)v3);
    }
    return v2;
}
