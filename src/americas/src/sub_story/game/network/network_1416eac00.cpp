#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416eac00.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/audio/audio_14116f160.h"

void *class_14663e1a0::vf5(void *a2, void *a3, void *a4, uint32_t a5)
{
    struct s_1416eac00_32 *v1;
    struct s_1416eac00_35 *v2, *v5;
    uint32_t v3;
    uint64_t v4, v9, v10, v11, v12, v13;
    struct s_1416eac00_34 *v6;
    bool v7;
    void *v8;
    uint8_t local_60[32];

    v1 = (struct s_1416eac00_32 *)this->f0xd0_64;
    this->vt->vf4__purecall(this, local_60);
    if (*(uint32_u *)(v1->f0x38_64 + 32) == 0) {
        v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_60));
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 + 1;
        v4 = v3;
        v5 = v2;
    } else {
        v6 = ((struct s_140007210_32 *)(*(ptr_u *)local_60));
        *(ptr_u *)&local_60[24] = a2;
        v7 = a5 == 0;
        v8 = v7 ? (void *)"::" : (void *)&g_146789c21;
        v9 = (uint64_t)v7 + 1;
        *(uint64_u *)&local_60[16] = v6->f0x8_64;
        *(uint64_u *)&local_60[8] = strlen(a4);
        v10 = strlen(a3);
        v11 = (uint32_t)sub_140d42760(((struct s_140d42660_33 *)(v6)));
        v12 = *(uint64_u *)*(uint64_u *)local_60;
        v13 = sub_140d42760(((struct s_140d42660_33 *)(v1->f0x38_64)));
        a2 = *(ptr_u *)&local_60[24];
        v2 = (struct s_1416eac00_35 *)sub_14116f160(((struct class_146634c98 *)(*(uint64_u *)&local_60[16])), ((void *)(*(uint64_u *)v1->f0x38_64)), (uint32_t)v13, v8, v9, v12, v11, ((uint64_t)(a3)), v10, ((uint64_t)(a4)), *(uint64_u *)&local_60[8]);
        v2->f0x18_32 = v2->f0x18_32 + 1;
        v5 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_60));
        v4 = v5->f0x18_32 - 1;
    }
    *(ptr_u *)a2 = v2;
    v5->f0x18_32 = v4;
    if ((uint32_t)v4 == 0) {
        sub_140d0a190(v5, v4);
    }
    return a2;
}
