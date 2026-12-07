#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143df46c0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/animation/animation_1407cd470.h"
#include "americas/src/sub_story/game/network/network_140ee2010.h"
#include "americas/src/sub_story/game/network/network_14184ce10.h"
#include "americas/src/sub_story/game/network/network_14184cea0.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

void *sub_143df46c0(struct s_143df46c0_0 *a1)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4;
    uint64_t local_28;

    v1 = a1->f0x8_32;
    v2 = ((char *)((void *)a1)) + 40;
    sub_1407cd470(&local_28, ((struct s_1407cd470_1 *)(*(uint64_u *)&g_1498cb7d8)));
    v3 = (void *)local_28;
    if (v3 == NULL) {
        ((struct class_146550380 *)((struct class_146550380 *)8))->ctor_2(v2, v1);
    } else {
        v4 = sub_145171ec0(((uint64_t)(v3)));
        ((struct class_146550380 *)((struct class_146550380 *)((uint64_t)v3 + 8)))->ctor_2(v2, v1);
        sub_145171ef0((uint32_t)v4);
    }
    return v3;
}

void *sub_143df4730(struct s_143df4730_0 *a1)
{
    void *v1;

    v1 = (void *)sub_143df46c0(((struct s_140014c20_0 *)(*(uint64_u *)a1->f0x0_64)));
    *(ptr_u *)a1->f0x8_64 = v1;
    return v1;
}
