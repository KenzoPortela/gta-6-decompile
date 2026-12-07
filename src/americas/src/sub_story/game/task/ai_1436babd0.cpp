#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436babd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/system/system_140b1b050.h"
#include "americas/src/sub_story/game/vfx/vfx_141ba9860.h"
#include "americas/src/sub_story/game/peds/peds_1452e2fd0.h"

void class_146495c20::vf83(struct s_1400056a0_0 *a2)
{
    struct s_1452e2fd0_0 *v1;
    uint8_t v2, v6;
    uint16_t v3, v7;
    uint32_t v4, v8, v12;
    uint64_t v5, v9, v10;
    void *v11, *v13;
    uint8_t local_40[3];
    uint8_t local_3c[3];
    uint8_t local_38[17];

    if ((this->f0x988_8 & 4) == 0) {
        return;
    }
    v1 = (struct s_1452e2fd0_0 *)this->f0x1f0_64;
    if (v1 == NULL) {
        sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_40)), 0xb2f377e8);
        v2 = *(uint8_t *)&local_40[2];
        v3 = *(uint16_u *)local_40;
        if (((v3 != 0) & (v2 != 0)) == 1) {
            sub_141ba9860(a2, ((struct s_1400155c0_1 *)(local_38)), ((struct s_140143bb0_42 *)(local_40)));
            if (*(uint8_t *)&local_38[16] == 1) {
                v4 = *(uint32_u *)&local_38[12];
                v5 = (uint64_t)(v4 >> 4) * 80 + *(uint64_u *)local_38 + ((uint64_t)(v4 & 0xf) << 2);
                *(uint16_u *)(v5 + 16) = v3;
                *(uint8_t *)(v5 + 18) = v2;
                *(uint8_t *)(v5 + 19) = 0;
            }
        }
        sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_3c)), 0xadeaf48c);
        v6 = *(uint8_t *)&local_3c[2];
        v7 = *(uint16_u *)local_3c;
        if (((v7 != 0) & (v6 != 0)) != 1) {
            return;
        }
        sub_141ba9860(a2, ((struct s_1400155c0_1 *)(local_38)), ((struct s_140143bb0_42 *)(local_3c)));
        if (*(uint8_t *)&local_38[16] != 1) {
            return;
        }
        v8 = *(uint32_u *)&local_38[12];
        v9 = v8 & 0xf;
        v10 = (uint64_t)(v8 >> 4) * 80 + *(uint64_u *)local_38;
        v11 = (void *)(v10 + (v9 << 2));
        *(uint16_u *)(((char *)(v11)) + 16) = v7;
        *(uint8_t *)(((char *)(v11)) + 18) = v6;
    } else {
        sub_1452e2fd0(v1, ((struct s_140d1b0b0_1 *)(local_40)), 0);
        sub_141ba9860(a2, ((struct s_1400155c0_1 *)(local_38)), ((struct s_140143bb0_42 *)(local_40)));
        if (*(uint8_t *)&local_38[16] != 1) {
            return;
        }
        v12 = *(uint32_u *)&local_38[12];
        v9 = v12 & 0xf;
        v10 = (uint64_t)(v12 >> 4) * 80 + *(uint64_u *)local_38;
        v13 = (void *)(v10 + (v9 << 2));
        *(uint16_u *)(((char *)(v13)) + 16) = *(uint16_u *)local_40;
        *(uint8_t *)(((char *)(v13)) + 18) = *(uint8_t *)&local_40[2];
    }
    *(uint8_t *)(v10 + (v9 << 2) + 19) = 0;
    return;
}
