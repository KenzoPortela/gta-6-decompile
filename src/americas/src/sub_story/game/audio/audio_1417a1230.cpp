#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1417a1230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14060c420.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27cf0.h"
#include "americas/src/sub_story/game/peds/peds_140fc9970.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

int32_t class_146265ec0::vf97(struct s_1400016d0_33 *a2)
{
    struct s_1417a1230_32 *v1;
    uint64_t v2, v4;
    uint32_t v3;

    if (a2 != NULL) {
        v1 = (struct s_1417a1230_32 *)this->vf58();
        if (v1 == NULL || (void *)v1 == a2) {
            sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
            return 7;
        }
        v2 = this->vf94();
        if (v2 != (uint64_t)v1 && v2 != 0 && v2 != (uint64_t)a2) {
            v3 = a2->f0x9c_32;
            if ((uint8_t)sub_140c60f00(v3, v1->f0x9c_32) != 0) {
                v4 = sub_144f3aef0(v3);
                if (v4 != 0) {
                    sub_145478af0(((void *)(v4 + 16)), 171, *(uint32_u *)&g_14abbef40);
                }
            }
        }
    }
    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    return 7;
}

uint64_t class_146265ec0::vf94()
{
    return this->vf62();
}

uint64_t class_146265ec0::vf62()
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1417a12e0_32 *v3;
    void *v6, *v7;
    uint8_t v8;

    v1 = this->f0xf4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 != NULL) {
        v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
        v8 = *(uint8_t *)(((char *)(v7)) + 48);
        if (v8 == 3) {
            return (uint64_t)v7;
        }
        if (v8 == 2) {
            v7 = (void *)sub_144eb3750(*(uint32_u *)(((char *)(v7)) + 156));
            if (v7 != NULL) {
                return (uint64_t)v7;
            }
        }
    }
    return 0;
}
