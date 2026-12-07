#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411b95f0.h"
#include "americas/src/sub_story/game/system/system_14011c7b0.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/task/ai_1406294e0.h"
#include "americas/src/sub_story/game/script/script_140c97860.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d600.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1450703d0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"

struct class_146369b70 *class_146369b70::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

void class_146369b70::dtor()
{
    uint64_t v1;
    struct s_140c988d0_0 *v2;
    uint32_t local_14;

    this->vt = ((struct class_146369b70_vtbl *)((void *)&g_146369b70));
    v1 = this->f0x8_64 + 156;
    sub_1411b96e0(*(uint32_u *)v1, 37, 0);
    v2 = (struct s_140c988d0_0 *)((void * (*)(FD_ANYARGS))sub_144f99170)(*(uint32_u *)v1, 37, 0);
    if (v2 != NULL) {
        sub_1450703d0(v2, ((char *)((void *)this)) + 44, 0);
        sub_1450703d0(v2, ((char *)((void *)this)) + 48, 0);
        sub_1450703d0(v2, ((char *)((void *)this)) + 52, 0);
        sub_1450703d0(v2, ((char *)((void *)this)) + 56, 0);
        local_14 = 0xa024eeca;
        sub_1411b9730(((struct s_140437970_0 *)(v2)), &local_14);
        sub_140c988d0(v2);
        sub_14151e860(v2);
    }
    sub_1452a2430(((char *)((void *)this)) + 272); return;
}

void *sub_1411b96e0(uint32_t a1, uint32_t a2, uint8_t a3)
{
    void *v1, *v5, *v6, *v8;
    uint32_t v2, v4, v7, v9;
    uint64_t v3;

    v1 = (void *)sub_144fa1860(a1);
    if (v1 != NULL) {
        v2 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
        if (__builtin_expect(!!(a3 == 0), 0)) {
            v3 = (uint64_t)v1 + ((uint64_t)(a2 >> 5) << 2) + 5456;
            v4 = atomic_and32(v3, ~v2);
        } else {
            v5 = ((char *)(v1)) + ((uint64_t)(a2 >> 5) << 2);
            v6 = ((char *)(v5)) + 5456;
            v7 = atomic_or32((uint64_t)v6, v2);
            v8 = ((char *)(v5)) + 5464;
            v9 = atomic_and32((uint64_t)v8, ~v2);
        }
    }
    return v1;
}

void sub_1411b9730(struct s_1411b9730_0 *a1, void *a2)
{
    uint32_t v1, v5, v11;
    void *v2, *v8, *v10;
    uint64_t v3, v4, v6, v7, v9;

    v1 = a1->f0x1894_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 6296;
    v3 = v1;
    v4 = 0;
    v5 = *(uint32_u *)a2;
    v6 = 0;
    do {
        v7 = (uint32_t)(v3 - 1);
        v8 = ((char *)(v2)) + v4 * 12;
        v9 = (v7 << 2) + (v7 << 3);
        while (*(uint32_u *)(((char *)(v8)) + 4) == v5) {
            if (v6 + v9 != 0) {
                v10 = ((char *)(v2)) + v9;
                *(uint32_u *)(((char *)(v8)) + 8) = *(uint32_u *)(((char *)(v10)) + 8);
                *(uint64_u *)v8 = *(uint64_u *)v10;
                v5 = *(uint32_u *)a2;
            }
            v11 = (uint32_t)v3 - 1;
            a1->f0x1894_32 = v11;
            if (v11 <= (uint32_t)v4) {
                return;
            }
            v9 = v9 - 12;
            v3 = v11;
        }
        v4 = v4 + 1;
        v6 = v6 - 12;
    } while (v4 < (uint32_t)v3);
    return;
}
