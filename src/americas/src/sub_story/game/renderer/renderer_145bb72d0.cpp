#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bb72d0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_14501f480.h"

void sub_145bb72d0(void *a1)
{
    struct class_1461e0360 *v1;
    uint8_t local_e8[140];
    uint8_t local_50[37];

    *(uint64_u *)&local_e8[20] = 0;
    *(uint32_u *)&local_e8[28] = 0;
    *(uint64_u *)&local_e8[132] = 0;
    *(uint128_t *)local_e8 = 0;
    v1 = (struct class_1461e0360 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_1461e0340 *)((struct class_1461e0340 *)v1))->ctor_2();
        v1->f0x38_64 = 0;
        v1->vt = ((struct class_1461e0360_vtbl *)((void *)&g_1461e0360));
    }
    *(ptr_u *)a1 = v1;
    *(ptr_u *)local_50 = local_e8;
    *(uint64_u *)&local_50[8] = 144;
    *(uint128_u *)&local_50[16] = 0;
    *(uint64_u *)&local_50[29] = 0;
    sub_140b69420(((struct class_1461e0350 *)(v1)), 9, 16, 1, ((uint64_t)(local_50)), 260, 1);
    return;
}
