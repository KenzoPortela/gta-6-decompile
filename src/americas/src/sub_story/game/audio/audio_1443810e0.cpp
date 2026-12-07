#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443810e0.h"
#include "americas/src/sub_story/game/control/control_14001b280.h"
#include "americas/src/sub_story/game/streaming/streaming_14434e590.h"
#include "americas/src/sub_story/game/system/system_14434e600.h"
#include "americas/src/sub_story/game/streaming/streaming_14434e720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/control/control_1458690a0.h"

void *sub_1443810e0(void *a1, struct class_1465e7c80 *a2, uint32_t a3, struct class_1466810b0 *a4)
{
    sub_1458690a0(a1, ((struct class_1465e7c60 *)(a2)), a3);
    *(uint32_u *)(*(uint64_u *)a1 + 16) = a4->f0x8_32;
    return a1;
}

void *sub_144381110(void *a1, struct class_1466810b0 *a2)
{
    struct class_1465e92c0 *v1;

    v1 = (struct class_1465e92c0 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_1465e7c80 *)((struct class_1465e7c80 *)v1))->ctor();
        v1->vt = ((struct class_1465e92c0_vtbl *)((void *)&g_1465e92c0));
    }
    sub_1443810e0(a1, ((struct class_1465e7c80 *)(v1)), 1, a2);
    return a1;
}

void *sub_144381170(void *a1, struct class_1466810b0 *a2)
{
    struct class_1465e92e0 *v1;

    v1 = (struct class_1465e92e0 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_1465e7c80 *)((struct class_1465e7c80 *)v1))->ctor();
        v1->vt = ((struct class_1465e92e0_vtbl *)((void *)&g_1465e92e0));
    }
    sub_1443810e0(a1, ((struct class_1465e7c80 *)(v1)), 2, a2);
    return a1;
}
