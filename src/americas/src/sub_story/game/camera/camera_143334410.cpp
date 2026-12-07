#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143334410.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_1409b15d0.h"
#include "americas/src/sub_story/game/audio/audio_141158ad0.h"
#include "americas/src/sub_story/game/peds/peds_14332e130.h"

void sub_143334410(uint32_t a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    uint8_t local_9;
    uint8_t local_8;
    uint8_t local_7;
    uint8_t local_6;
    uint8_t local_5;
    uint32_t local_4;

    v1 = a6;
    v2 = a5;
    local_4 = a1;
    local_5 = v1;
    local_6 = v2;
    local_7 = a4;
    local_8 = a3;
    local_9 = a2;
    sub_143334470(&local_4, &local_9, &local_8, &local_7, ((uint64_t)(&local_6)), ((uint64_t)(&local_5)));
    return;
}

void sub_143334470(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v11, *v12;
    struct s_143334470_32 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    uint32_t v9;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v3 == NULL) {
        return;
    }
    if (v3->f0xc_32 == v3->f0x10_32) {
        return;
    }
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0xfffffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0xffffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            ((struct class_1463ef080 *)((struct class_1463ef080 *)v12))->ctor(*(uint32_u *)a1, *(uint8_t *)a2, *(uint8_t *)a3, *(uint8_t *)a4, *(uint8_t *)v1, *(uint8_t *)v2);
            sub_141158ad0(((struct s_140086830_43 *)(v12))); return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}
