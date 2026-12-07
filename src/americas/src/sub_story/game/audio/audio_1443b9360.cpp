#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443b9360.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141263be0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"

void sub_1443b9360(struct class_146412310 *a1, struct s_141263ce0_1 *a2)
{
    void *v1;
    uint8_t local_380[864];

    v1 = (void *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->ctor_3();
        ((struct class_14641c458 *)(local_380))->sub_141263ce0(a2);
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1411e4b80(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)), ((struct class_14641c458 *)(local_380)), 0))), 0);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->dtor();
    }
    return;
}
