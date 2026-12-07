#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1417aa630.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/renderer/renderer_1403ca270.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"

uint64_t class_1465e8730::vf7(uint32_t a2)
{
    return sub_1417aa640(((void *)(this->f0x260_64)), a2);
}

uint64_t sub_1417aa640(void *a1, uint32_t a2)
{
    uint64_t v1;
    struct class_1465eab60 *v2;
    struct class_1465eab90 *v3;
    void *v4;

    v1 = (uint64_t)a1 + (uint64_t)a2 * 48 + 8;
    v2 = ((struct class_1465eab60 *)(*(ptr_u *)v1));
    if (v2 != NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct class_1465eab60 *)sub_144e96700(((struct s_141035750_0 *)(&g_149fee260)));
    if (v2 == NULL) {
        v2 = (struct class_1465eab60 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 216, 16);
        if (v2 == NULL) goto L_b6;
    }
    v3 = (struct class_1465eab90 *)sub_144e96700(((struct s_141035750_0 *)(&g_149fee2d8)));
    if (v3 == NULL) {
        v3 = (struct class_1465eab90 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 48, 16);
        if (v3 == NULL) goto L_b5;
    }
    v3->f0x8_64 = 0;
    v3->f0x14_32 = 0;
    v3->vt = ((struct class_1465eab90_vtbl *)((void *)&g_1465eab90));
    *(uint128_u *)(((char *)((void *)v3)) + 24) = 0;
    v3->f0x25_64 = 0;
L_b5:
    ((struct class_14669ff50 *)((struct class_14669ff50 *)v2))->ctor(v3);
    v2->vt = ((struct class_1465eab60_vtbl *)((void *)&g_1465eab60));
L_b6:
    v4 = *(ptr_u *)v1;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
    }
    *(ptr_u *)v1 = v2;
    return (uint64_t)v2;
}
