#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410e7a80.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_140a53050.h"
#include "americas/src/sub_story/game/peds/peds_140fc8660.h"
#include "americas/src/sub_story/game/renderer/renderer_14432f970.h"
#include "americas/src/sub_story/game/renderer/renderer_14432f9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14432fc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14432fea0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/task/ai_14523f8e0.h"

void class_1465c4700::vf4()
{
    sub_1410e7a90(this); return;
}

void sub_1410e7a90(struct class_1465c4700 *a1)
{
    struct s_1410e7a90_32 *v1;
    uint32_t v2;
    uint8_t v3;
    uint128_t v4, v6, v8, v10;
    uint64_t v5, v7, v9, v11;
    uint8_t local_c8[12];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[32];
    uint8_t local_38[32];

    if (*(uint32_u *)(a1->f0x48_64 + 16) == 0) {
        return;
    }
    v1 = (struct s_1410e7a90_32 *)sub_1410e7d10(((void *)(a1->f0x10_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)(a1->f0x48_64 + 16);
    if (((uint8_t)v2 & 1) == 0) {
        v3 = v2;
    } else {
        *(ptr_u *)local_c8 = (void *)sub_14432f970;
        *(uint32_u *)&local_c8[8] = 0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_b8)), a1, 0, local_c8, 16);
        *(ptr_u *)&local_b8[24] = (void *)sub_1403b5120;
        v4 = *(uint128_u *)local_b8;
        v5 = *(uint64_u *)&local_b8[24];
        *(uint64_u *)&local_38[24] = v5;
        *(uint64_u *)&local_38[16] = *(uint64_u *)&local_b8[16];
        *(uint128_u *)local_38 = v4;
        sub_140a53050(((struct s_14020d810_34 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 48)), 0xfcfd1a04, local_38, 0, 1);
        v3 = *(uint32_u *)(a1->f0x48_64 + 16);
    }
    if ((v3 & 2) != 0) {
        *(ptr_u *)local_c8 = (void *)sub_14432f9b0;
        *(uint32_u *)&local_c8[8] = 0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_b8)), a1, 0, local_c8, 16);
        *(ptr_u *)&local_b8[24] = (void *)sub_1403b5120;
        v6 = *(uint128_u *)local_b8;
        v7 = *(uint64_u *)&local_b8[24];
        *(uint64_u *)&local_58[24] = v7;
        *(uint64_u *)&local_58[16] = *(uint64_u *)&local_b8[16];
        *(uint128_u *)local_58 = v6;
        sub_140a53050(((struct s_14020d810_34 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 48)), 0xfcfd1a04, local_58, 0, 1);
        v3 = *(uint32_u *)(a1->f0x48_64 + 16);
    }
    if ((v3 & 4) != 0) {
        *(ptr_u *)local_c8 = (void *)sub_14432fc30;
        *(uint32_u *)&local_c8[8] = 0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_b8)), a1, 0, local_c8, 16);
        *(ptr_u *)&local_b8[24] = (void *)sub_1403b5120;
        v8 = *(uint128_u *)local_b8;
        v9 = *(uint64_u *)&local_b8[24];
        *(uint64_u *)&local_78[24] = v9;
        *(uint64_u *)&local_78[16] = *(uint64_u *)&local_b8[16];
        *(uint128_u *)local_78 = v8;
        sub_140a53050(((struct s_14020d810_34 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 48)), 0xfcfd1a04, local_78, 0, 1);
        v3 = *(uint32_u *)(a1->f0x48_64 + 16);
    }
    if ((v3 & 8) != 0) {
        *(ptr_u *)local_c8 = (void *)sub_14432fea0;
        *(uint32_u *)&local_c8[8] = 0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_b8)), a1, 0, local_c8, 16);
        *(ptr_u *)&local_b8[24] = (void *)sub_1403b5120;
        v10 = *(uint128_u *)local_b8;
        v11 = *(uint64_u *)&local_b8[24];
        *(uint64_u *)&local_98[24] = v11;
        *(uint64_u *)&local_98[16] = *(uint64_u *)&local_b8[16];
        *(uint128_u *)local_98 = v10;
        sub_140a53050(((struct s_14020d810_34 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 48)), 0xfcfd1a04, local_98, 0, 1);
    }
    return;
}

uint64_t sub_1410e7d10(void *a1)
{
    void *v1;

    v1 = (void *)sub_14523f8e0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 31)(v1);
}
