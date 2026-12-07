#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450ea770.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/physics/physics_140038160.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_140225930.h"
#include "americas/src/sub_story/game/audio/audio_1409358a0.h"
#include "americas/src/sub_story/game/physics/physics_144da62a0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/audio/audio_1450f7570.h"
#include "americas/src/sub_story/game/audio/audio_1450f75c0.h"
#include "americas/src/sub_story/game/audio/audio_1450f7620.h"

struct class_14619bb68 *sub_1450ea770(struct s_1450ea770_0 *a1)
{
    struct s_1450ea770_32 *v1;
    struct class_14619bb68 *v2;
    uint64_t v3, v4;
    uint8_t local_40[24];

    v1 = (struct s_1450ea770_32 *)a1->f0x0_64;
    v2 = (struct class_14619bb68 *)v1->f0x8_64;
    sub_1450f7620(((struct s_1401cbc20_1 *)(local_40)), v1, a1->f0x10_64, a1->f0x8_32);
    if (v2 != NULL) {
        ((struct class_146209118 *)((struct class_146209118 *)v2))->ctor_14();
        v2->vt = ((struct class_14619bb68_vtbl *)((void *)&g_14619bb68));
        sub_144da62a0(((void *)(*(uint64_u *)local_40)), ((char *)((void *)v2)) + 32);
        sub_140038160(((void *)(*(uint64_u *)local_40)), ((char *)((void *)v2)) + 48);
        if (v2->f0x38_16 != 0) {
            v3 = 0;
            v4 = 0;
            do {
                sub_140225930(((void *)(v2->f0x30_64 + v3)));
                v4 = v4 + 1;
                v3 = v3 + 8;
            } while (v4 < v2->f0x38_16);
        }
    }
    sub_1450f75c0(((void *)(a1->f0x0_64)));
    *(uint64_u *)a1->f0x0_64 = 0;
    sub_1450f7570(*(uint64_u *)&local_40[16]);
    return v2;
}
