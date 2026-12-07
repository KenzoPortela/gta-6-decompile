#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c3b30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/control/control_141998570.h"
#include "americas/src/sub_story/game/peds/peds_141bdc9b0.h"
#include "americas/src/sub_story/game/peds/peds_141bdc9c0.h"
#include "americas/src/sub_story/game/control/control_142a25bf0.h"
#include "americas/src/sub_story/game/scene/scene_14530ee30.h"

void class_1461a9290::vf6(struct s_140003fc0_36 *a2, void *a3)
{
    struct s_1458c3c20_0 *v1;

    if (a2 != NULL) {
        v1 = (struct s_1458c3c20_0 *)this->vf7(a3);
        if (v1 != NULL) {
            sub_1458c3c20(v1, a2); return;
        }
    }
    return;
}

void *class_1461a9290::vf7(void *a2)
{
    struct s_1458c3b70_32 *v1;
    struct s_1405932b0_0 *v2;
    void *v3;
    uint8_t local_100[16];
    uint8_t local_f0[232];

    *(uint32_u *)&local_f0[8] = 0;
    *(ptr_u *)local_f0 = (void *)&g_146318d70;
    *(v256_u *)&local_f0[176] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f0[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f0[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f0[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f0[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f0[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f0[200] = v256(0, 0, 0, 0);
    ((struct class_146316cb0 *)(this))->sub_14530ee30(((struct class_146318d70 *)(local_f0)), a2);
    v1 = ((struct s_140005d90_32 *)(*(ptr_u *)&g_14999aba0));
    sub_140593210(v1->f0x8_32, ((void *)(v1->f0x10_64)), ((struct s_140593400_0 *)(local_100)), ((void *)(*(uint64_u *)&local_f0[16])), *(uint64_u *)&local_f0[24]);
    v2 = ((struct s_14031f560_33 *)(*(ptr_u *)&local_100[8]));
    if (v2 == NULL) {
        v3 = (void *)v2;
    } else {
        v3 = *(ptr_u *)local_100;
    }
    sub_1405932b0(v2);
    return v3;
}

uint64_t sub_1458c3c20(struct s_1458c3c20_0 *a1, struct s_1458c3c20_1 *a2)
{
    struct s_1458c3c20_33 *v1;
    void *v2;
    struct s_1458c3c20_32 *v3;
    uint32_t local_2c;
    uint32_t local_28;
    uint8_t local_24[4];

    VCALL(a2, 1)(a2, &local_28);
    sub_141bdc9b0(&local_2c);
    if (__builtin_expect(!!(local_28 == local_2c), 0)) {
        sub_141998570(local_24);
        v1 = (struct s_1458c3c20_33 *)sub_142a26980(a1, local_24);
        if (v1 != NULL) {
            v2 = (void *)v1->f0x0_64;
            VTCALL(v2, 107)(v1, a2->f0x8_32, a1, v2);
        }
    }
    v3 = (struct s_1458c3c20_32 *)a1->f0x78_64;
    if (v3 != NULL) {
        sub_141bdc9c0(((void *)(v3->f0x0_64)), v3->f0x8_16, a2);
    }
    return VCALL(a1, 32)(a1, a2);
}
