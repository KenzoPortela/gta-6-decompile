#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a741f0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/renderer/renderer_1414e7eb0.h"
#include "americas/src/sub_story/game/camera/camera_142654bb0.h"
#include "americas/src/sub_story/game/script/script_1428c1580.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/network/network_1459ae3c0.h"

void sub_141a741f0(struct class_146205e28 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v2;
    void *v3;
    uint8_t local_1c0[20];
    uint8_t local_1a0[96];
    uint8_t local_128[264];

    v1 = a1->f0x30_32;
    if (((v1 != a2) | (v1 == -1)) != 0) {
        return;
    }
    if (a3 == 0) {
        a1->f0x30_32 = 0xffffffff;
        return;
    }
    if ((uint8_t)sub_1459ae3c0(a2, local_1c0) == 0) {
        a1->f0x30_32 = 0xffffffff;
        return;
    }
    v2 = *(uint32_u *)&local_1c0[16];
    if (v2 != 0) {
        v3 = (void *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), v2, 16);
        if (v3 != NULL) {
            if ((uint8_t)sub_143ec6790(a2, v3, v2) != 0) {
                sub_1414e7eb0(local_128, 256, v3, v2, 0, ((uint64_t)(&g_14678d1bb)));
                *(ptr_u *)local_1a0 = (void *)&g_1462faea0;
                *(v256_u *)&local_1a0[48] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1a0[16] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1a0[64] = v256(0, 0, 0, 0);
                sub_142654bb0(local_128, ((struct class_1462faea0 *)(local_1a0)));
                sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(v3)));
                ((struct class_1462faea0 *)((struct class_1462faea0 *)local_1a0))->dtor();
            }
        }
    }
    a1->f0x30_32 = 0xffffffff;
    return;
}
