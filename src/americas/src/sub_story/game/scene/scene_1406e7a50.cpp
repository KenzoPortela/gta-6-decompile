#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1406e7a50.h"
#include "americas/src/sub_story/game/audio/audio_140047f30.h"
#include "americas/src/sub_story/game/scene/scene_1406e7b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e7be0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1406e7a50(struct s_1406e7a60_0 *a1, uint32_t a2, uint64_t a3)
{
    sub_1406e7a60(a1, a2, a3); return;
}

void sub_1406e7a60(struct s_1406e7a60_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v6;
    void *v2, *v3, *v7;
    struct class_14669a6e0 *v4;
    uint8_t v5;
    uint32_t local_44;
    uint8_t local_40[17];

    local_44 = a2;
    sub_1406e7be0(((struct s_1406e7be0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_1406e7be0_1 *)(local_40)), &local_44);
    if (*(uint8_t *)&local_40[16] == 0) {
        v1 = *(uint32_u *)&local_40[12];
        v2 = *(ptr_u *)local_40;
    } else {
        v1 = *(uint32_u *)&local_40[12];
        v2 = *(ptr_u *)local_40;
        v3 = ((char *)(v2)) + v1 * 48;
        *(v256_u *)(((char *)(v3)) + 8) = v256(0, 0, 0, 0);
        *(uint8_t *)(((char *)(v3)) + 40) = 0;
    }
    v4 = (struct class_14669a6e0 *)a1->f0x0_64;
    if ((uint64_t)v4 + 32 > a1->f0x8_64) {
        v4 = (struct class_14669a6e0 *)sub_144f97130(24);
        v5 = 1;
        if (v4 != NULL) {
            ((struct class_14669a6e0 *)(v4))->ctor(a3);
        }
    } else {
        if (v4 == NULL) {
            v6 = 0;
        } else {
            ((struct class_14669a6e0 *)(v4))->ctor(a3);
            v6 = a1->f0x0_64;
        }
        a1->f0x0_64 = v6 + 32;
        v5 = 0;
    }
    v7 = ((char *)(v2)) + v1 * 48;
    *(ptr_u *)(((char *)(v7)) + 8) = v4;
    *(uint8_t *)(((char *)(v7)) + 40) = v5;
    return;
}
