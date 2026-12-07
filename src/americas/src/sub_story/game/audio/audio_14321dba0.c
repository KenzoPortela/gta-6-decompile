#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14321dba0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405db2b0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"

int32_t sub_14321dba0(struct class_1463da560 *a1)
{
    void *v1;
    uint64_t v2;
    uint32_t local_1c;

    v1 = (void *)a1 + 88;
    sub_144f16940(v1, &local_1c);
    if ((~local_1c & 0xfffffff) == 0) {
        v2 = (__clobbered_rdx & 0xffffffffffff0000) | 5;
    } else {
        if ((uint8_t)sub_144e7ac10(v1) == 0) {
            return 1;
        }
        a1->f0x30_64 = *(uint64_u *)*(uint64_u *)sub_14003b530(&g_14abcc4b8, a1->f0x5c_32);
        v2 = (__clobbered_rdx & 0xffffffffffff0000) | 2;
    }
    sub_140813660(a1, v2);
    return 0;
}
