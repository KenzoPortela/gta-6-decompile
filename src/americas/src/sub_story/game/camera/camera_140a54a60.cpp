#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a54a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_140a53260.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"

uint64_t class_1463c30a0::vf178(struct s_140001550_33 *a2, struct s_140001550_33 *a3)
{
    uint128_t v1;
    uint64_t v2, v4;
    uint32_t v3;
    void *v5;
    uint8_t local_64[36];
    uint64_t local_40;
    uint8_t local_38[32];

    ((struct class_1463c2af0 *)((struct class_1463c2af0 *)this))->vf178(a2, a3);
    local_40 = (uint64_t)sub_1403bd5a0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_38)), this, 0, &local_40, 8);
    *(ptr_u *)&local_38[24] = (void *)sub_1403b4dc0;
    v1 = *(uint128_u *)local_38;
    *(uint64_u *)&local_64[20] = *(uint64_u *)&local_38[16];
    v2 = *(uint64_u *)&local_38[24];
    *(uint128_u *)&local_64[4] = v1;
    *(uint64_u *)&local_64[28] = v2;
    v3 = a3->f0x4_32;
    v4 = (uint64_t)v3 * 48;
    a3->f0x4_32 = v3 + 1;
    v5 = ((char *)((void *)a3)) + v4;
    *(uint32_u *)(((char *)(v5)) + 8) = 0x3686d241;
    *(v256_u *)(((char *)(v5)) + 12) = *(v256_u *)local_64;
    *(uint32_u *)(((char *)(v5)) + 44) = *(uint32_u *)&local_64[32];
    *(uint8_t *)(((char *)(v5)) + 48) = 1;
    return v4;
}
