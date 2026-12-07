#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14143f1a0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"

void sub_14143f1a0(struct s_14143f1a0_0 *a1)
{
    struct s_14143f1a0_32 *v1, *v3;
    uint32_t v2, v5;
    uint64_t v4;
    uint64_t local_48;
    uint64_t local_40;

    v1 = (struct s_14143f1a0_32 *)a1->f0x20_64;
    if (v1 != NULL) {
        if (a1->f0x114_32 != 0) {
            v2 = 0;
            do {
                local_48 = 0;
                local_40 = 0;
                v3 = (struct s_14143f1a0_32 *)a1->f0x20_64;
                v4 = sub_144ee6940(v3->f0xd8_64, v2);
                sub_14143f270(v3->f0x60_64, (uint32_t)v4, &local_40, &local_48);
                sub_14143f230(v1, v2, local_40, local_48);
                v5 = v2 + 1;
                v2 = v5;
            } while (v2 < a1->f0x114_32);
        }
    }
    return;
}

void sub_14143f230(struct s_14143f230_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    struct s_14143f230_32 *v1;
    uint64_t v2;

    v1 = (struct s_14143f230_32 *)a1->f0xd8_64;
    if (v1 == NULL) {
        return;
    }
    if (a2 <= 30) {
        if (v1->f0x8_16 > a2) {
            if (a1->f0x210_16 > a2) {
                v2 = a1->f0x208_64 + (uint64_t)a2 * 24;
                *(uint64_u *)(v2 + 8) = a3;
                *(uint64_u *)(v2 + 16) = a4;
            }
        }
    }
    return;
}

uint64_t sub_14143f270(uint64_t a1, uint32_t a2, void *a3, void *a4)
{
    struct s_14143f270_32 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_144dd3550_0 *v4;
    uint32_t local_3c;

    *(uint64_u *)a3 = 0;
    *(uint64_u *)a4 = 0;
    if (__builtin_expect(!!(a1 == 0), 0)) {
        *(uint64_u *)a3 = 0;
        v1 = NULL;
    } else {
        v1 = (struct s_14143f270_32 *)sub_140258b20(sub_144ddb100(0), a1, 49);
        *(ptr_u *)a3 = v1;
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
        if (v1->f0x28_8 == 0) {
            return (uint64_t)v1;
        }
        v2 = 0;
        do {
            v3 = *(uint32_u *)((void *)v1 + (v2 << 2) + 44);
            v4 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(v3, &local_3c);
            v1 = (struct s_14143f270_32 *)sub_144dd3550(v4, local_3c, 51);
            if (v1 != NULL && *(uint32_u *)((void *)v1 + 8) == a2) {
                *(ptr_u *)a4 = v1;
                return (uint64_t)v1;
            }
            v1 = *(ptr_u *)a3;
            v2 = v2 + 1;
        } while (v2 < v1->f0x28_8);
    }
    return (uint64_t)v1;
}
