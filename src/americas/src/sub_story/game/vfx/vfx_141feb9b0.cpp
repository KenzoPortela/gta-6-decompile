#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141feb9b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

void sub_141feb9b0(struct s_141feb9b0_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2;
    int64_t v3;
    int32_t v4, v6;
    uint32_t v5;
    struct class_1462b03e0 *v7;
    uint8_t local_c8[168];

    if (a1->f0x0_8 != 1) {
        return;
    }
    if ((int32_t)a1->f0xa8_32 > 7) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 176;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (a2 == NULL) {
        v2 = (uint64_t)local_c8;
        a2 = NULL;
        v3 = 0;
    } else {
        v3 = (uint32_t)strlen(a2);
        v2 = (uint64_t)local_c8;
    }
    sub_1401bd1f0(((struct s_140008d40_0 *)(v2)), a2, v3);
    v4 = a1->f0xa8_32;
    if (v4 <= 7) {
        v5 = a1->f0xa0_32;
        v6 = v5 != 7 ? v5 + 1 : 0;
        sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 32 + ((int64_t)v6 << 4))), ((struct s_140008d40_0 *)(local_c8)));
        a1->f0xa0_32 = v6;
        a1->f0xa8_32 = v4 + 1;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
    v7 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    *(uint64_u *)&local_c8[160] = 0;
    *(v256_u *)&local_c8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_c8))->ctor();
    *(uint64_u *)&local_c8[160] = 0;
    *(uint32_u *)&local_c8[16] = 619;
    v7->vt->vf1(v7, local_c8, 0, __noarg, &g_1463a8ec0);
    ((struct class_146209880 *)((struct class_146209880 *)local_c8))->dtor();
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return;
}

struct class_1463a8ec0 *class_1463a8ec0__vf1(void)
{
    struct class_1463a8ec0 *v1;

    v1 = (struct class_1463a8ec0 *)sub_140871a00();
    if (v1 != NULL) {
        *(v256_u *)(((char *)((void *)v1)) + 128) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 96) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 64) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        v1->f0xa0_64 = 0;
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->f0xa0_64 = 0;
        v1->f0x10_32 = 619;
        v1->vt = ((struct class_1463a8ec0_vtbl *)((void *)&g_1463a8ec0));
    }
    return v1;
}
