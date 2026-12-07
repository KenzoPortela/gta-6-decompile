#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145861800.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c7ef0.h"
#include "americas/src/sub_story/game/system/system_141b4d6d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

struct class_1465ba3d0 *class_1465ba3d0::deleting_dtor(uint32_t a2)
{
    struct s_145861800_32 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
        sub_1455060a0(v1, this);
        if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void class_1465ba3d0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1465ba3d0_vtbl *)((void *)&g_1465ba3d0));
    sub_1458618a0(this);
    this->f0x64_32 = 0;
    v1 = this->f0x68_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    ((struct class_1465bf060 *)((struct class_1465bf060 *)this))->deleting_dtor(); return;
}

void sub_1458618a0(struct class_1465ba3d0 *a1)
{
    uint64_t v1, v4, v5, v7, v8;
    void *v2, *v6, *v9;
    uint32_t v3;

    v1 = a1->f0x58_64;
    v2 = (void *)a1->f0x68_64;
    v3 = a1->f0x64_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        if (v3 == 0) {
            a1->f0x64_32 = 0;
            return;
        }
        v4 = (uint64_t)v3 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(((char *)(v2)) + v5);
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
            }
            v5 = v5 + 8;
        } while (v4 != v5);
    } else if (v3 != 0) {
        v7 = (uint64_t)v3 << 3;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(((char *)(v2)) + v8);
            VCALL(v9, 4)(v9, v1);
            VCALL(v9, 0)(v9, 1);
            v8 = v8 + 8;
        } while (v7 != v8);
    }
    a1->f0x64_32 = 0;
    return;
}
