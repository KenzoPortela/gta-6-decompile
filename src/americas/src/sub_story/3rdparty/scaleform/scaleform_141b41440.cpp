#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141b41440.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140ac4660.h"
#include "americas/src/sub_story/game/scene/scene_1418f9d20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141932af0.h"
#include "americas/src/sub_story/game/audio/audio_1420f5ca0.h"
#include "americas/src/sub_story/game/audio/audio_144525b00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int32_t class_146627c40::vf11()
{
    int32_t v1, v7;
    uint32_t v2, v9;
    void *v3;
    uint64_t v4;
    struct s_141b41440_32 *v5;
    struct s_141b41440_33 *v6;
    int64_t v8;
    struct s_1420f5ca0_1 *v10;
    uint32_t local_1c;

    v1 = this->f0x4d0_32;
    if (v1 < 1) {
        v2 = 1;
    } else {
        v3 = (void *)this->f0x4c8_64;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_141b41440_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
            if (v5 != NULL) break;
            v4 = v4 + 1;
            if ((uint64_t)v1 == v4) {
                v2 = 1;
                goto L_b15;
            }
        }
        v2 = 1;
        do {
            v6 = (struct s_141b41440_33 *)v5->f0x8_64;
            if (v6 != NULL) {
                if (v6->f0x54_32 == 4) {
                    return 0;
                }
                v2 = 0;
            }
            v5 = (struct s_141b41440_32 *)v5->f0x10_64;
            if (v5 != NULL) continue;
            v7 = v4 + 1;
            if (v7 >= v1) continue;
            v8 = (int64_t)v7 + 1;
            for (;;) {
                v5 = ((struct s_141b41440_32 *)(*(ptr_u *)(((char *)(v3)) + (v8 << 3) - 8)));
                if (v5 != NULL) break;
                if (v8 < v1) {
                    v8 = v8 + 1;
                } else {
                    break;
                }
            }
            v4 = v8 - 1;
        } while (v5 != NULL);
    }
L_b15:
    if (this->f0x511_8 != 0) {
        return v2;
    }
    sub_144dd3330(((void *)(*(uint32_u *)(this->f0x4a0_64 + 20))), &local_1c);
    v9 = local_1c;
    v10 = (struct s_1420f5ca0_1 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v9, 109);
    if (v10 != NULL) {
        sub_141b41530(((struct s_141b41530_0 *)(this->f0x4b0_64)), v10, this);
    }
    this->f0x511_8 = 1;
    return v2;
}

void sub_141b41530(struct s_141b41530_0 *a1, struct s_1420f5ca0_1 *a2, struct class_146627c40 *a3)
{
    struct class_146627b50 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v7;
    void *v4;

    v1 = (struct class_146627b50 *)sub_144f97130(168);
    ((struct class_146627b50 *)(v1))->ctor();
    sub_144528e70(v1, a2, a1->f0x5b8_64, a1, ((uint64_t)(a3)));
    v2 = a1->f0x564_32;
    if (v2 != a1->f0x560_32) {
        v3 = v2;
        v4 = (void *)a1->f0x568_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
        v6 = a1->f0x564_32;
        if (v6 != 0) {
            memcpy(v4, ((void *)(a1->f0x568_64)), (uint64_t)v6 << 3);
        }
        v7 = a1->f0x568_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x568_64 = (uint64_t)v4;
        a1->f0x560_32 = v5;
        v3 = a1->f0x564_32;
    }
    a1->f0x564_32 = v3 + 1;
    if (v4 != NULL) {
        *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    }
    return;
}
