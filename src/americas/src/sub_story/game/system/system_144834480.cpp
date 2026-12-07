#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144834480.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14005a070.h"
#include "americas/src/sub_story/game/system/system_1451e1780.h"
#include "americas/src/sub_story/game/control/control_1452834d0.h"
#include "americas/src/sub_story/game/system/system_1452e7a00.h"
#include "americas/src/sub_story/game/system/system_1452e7a40.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_144834480(struct s_144834480_0 *a1)
{
    void *v1;
    struct s_144834480_32 *v2;
    uint32_t v3;
    uint8_t local_8098[64];
    uint8_t local_8058[40];
    uint8_t local_8028[32776];

    __chkstk();
    *(uint64_u *)&local_8058[32] = a1->f0xe8_64;
    *(v256_u *)local_8058 = *(v256_u *)(((char *)((void *)a1)) + 200);
    v1 = (void *)a1->f0x80_64;
    ((struct class_1461ecb50 *)((struct class_1461ecb50 *)local_8098))->ctor(((uint64_t)(local_8028)), 0x8000);
    sub_1452834d0(v1, ((struct s_1452834d0_1 *)(local_8058)), ((struct class_1461ecb50 *)(local_8098)));
    v2 = (struct s_144834480_32 *)a1->f0x78_64;
    v3 = atomic_add32((uint64_t)v2, 0xffffffff);
    if (v3 == 0x80000001) {
        SetEvent(((void *)(v2->f0x8_64)));
    }
    sub_1452e7a40(((struct class_1461ecb50 *)(local_8098)));
    ((struct class_146187c20 *)((struct class_146187c20 *)local_8098))->dtor();
    return 1;
}
