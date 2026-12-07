#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144033ee0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/network/network_144033ed0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

uint64_t sub_144033ee0(uint64_t a1, struct s_144033ef0_0 *a2)
{
    return sub_144033ef0(a2);
}

uint64_t sub_144033ef0(struct s_144033ef0_0 *a1)
{
    uint16_t v1, v6, v11;
    void *v2, *v5, *v7, *v10, *v12, *v14;
    uint64_t v3, v4, v8, v9, v13, v15, v16, v17, v18;
    uint64_t local_30;

    v1 = a1->f0x28_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x20_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = a1->f0x38_16;
    if (v6 != 0) {
        v7 = (void *)a1->f0x30_64;
        v8 = (uint32_t)v6 << 3;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(((char *)(v7)) + v9);
            if (v10 != NULL) {
                VCALL(v10, 0)(v10, 1);
            }
            v9 = v9 + 8;
        } while (v8 != v9);
    }
    v11 = a1->f0x4a_16;
    if (v11 != 0) {
        v12 = (void *)a1->f0x40_64;
        v13 = (uint64_t)v11 * 104;
        v14 = ((char *)(v12)) + 15;
        v15 = 0;
        do {
            v16 = *(uint64_u *)(((char *)(v12)) + v15 + 96);
            if (v16 != 0) {
                ((fn_t)v16)(((uint64_t)v14 + v15) & 0xfffffffffffffff0);
            }
            v15 = v15 + 104;
        } while (v13 != v15);
        sub_144fc9930(&local_30, 0);
        if (v12 != NULL) {
            sub_144d9c130(((uint64_t)(v12)));
        }
        sub_144fd9d80(local_30);
    }
    if (a1->f0x3a_16 != 0) {
        v17 = a1->f0x30_64;
        sub_144fc9930(&local_30, 0);
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        sub_144fd9d80(local_30);
    }
    if (a1->f0x2a_16 != 0) {
        v18 = a1->f0x20_64;
        sub_144fc9930(&local_30, 0);
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        sub_144fd9d80(local_30);
    }
    return ((struct class_146209118 *)((struct class_146209118 *)a1))->dtor();
}

struct class_146568470 *class_146568470::deleting_dtor(uint32_t a2)
{
    sub_144033ef0(this);
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}
