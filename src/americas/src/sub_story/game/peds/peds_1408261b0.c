#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1408261b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/audio/audio_1452669f0.h"
#include "americas/src/sub_story/game/task/ai_1453eef10.h"
#include "americas/src/sub_story/game/camera/camera_1453eef90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1408261b0(void)
{
    sub_1408261e0(sub_1452669f0(*(uint64_u *)*(uint64_u *)&g_149975a58));
    return 1;
}

void sub_1408261e0(struct s_140826200_0 *a1)
{
    sub_140826200(a1);
    sub_1453eef10(a1); return;
}

void sub_140826200(struct s_140826200_0 *a1)
{
    void *v1, *v13, *v14;
    int32_t v2, v3, v4, v16;
    uint32_t v5, v6, v7, v8, v9, v11, v12;
    struct s_140826200_35 *v10;
    struct s_1453eef90_2 *v15;
    uint8_t local_68[32];

    v1 = (void *)((uint64_t)a1 + 0x133f80);
    sub_140004b40(v1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
    }
    v2 = a1->f0x408_32;
    if (v2 < 1) {
        sub_144d9dab0(v1); return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = a1->f0x4_32;
        if (v5 == 0) break;
        v6 = a1->f0x8_32;
        v7 = a1->f0x0_32;
        v8 = *(uint32_u *)((void *)a1 + ((uint64_t)v6 << 2) + 16);
        v9 = v6 + 1;
        a1->f0x8_32 = v9 - (v9 < v7 ? 0 : v7);
        a1->f0x4_32 = v5 - 1;
        if (v8 == 0x1ffff) goto continue_b12;
        v10 = *(ptr_u *)&g_14abb6918;
        v11 = v8 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) != 0) goto continue_b12;
        if ((v12 & 0x7fe0000) != (v8 & 0xfffe0000)) goto continue_b12;
        v13 = (void *)v10->f0x0_64;
        if (v13 == NULL) goto continue_b12;
        v14 = v13 + v11 * v10->f0x8_32;
        v15 = (struct s_1453eef90_2 *)sub_1450bd950(*(uint32_u *)(v14 + 156));
        if (v15 != NULL) {
            sub_1453eef90(a1, v14, v15, local_68);
            sub_140826360((void *)v15 + 1840);
            v4 = a1->f0x408_32;
        }
    continue_b12:
        v16 = v3 + 1;
        v3 = v16;
    } while (v3 < v4);
    sub_144d9dab0(v1); return;
}

void sub_140826360(struct s_140826360_0 *a1)
{
    a1->f0x84c_32 = 0;
    a1->f0x1655_8 = a1->f0x1655_8 & 0xfe;
    return;
}
