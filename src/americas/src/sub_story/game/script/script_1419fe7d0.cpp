#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1419fe7d0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_14157bc00.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d5c10.h"
#include "americas/src/sub_story/game/script/script_14196bc10.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

int8_t class_146196af0::vf17()
{
    struct s_1419fe850_1 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint8_t v5;

    sub_144ec8b40();
    v1 = (struct s_1419fe850_1 *)sub_1419fe840();
    v2 = sub_1419fe830();
    class_146196af0__vf19(((uint64_t)((struct class_146196af0 *)__noarg)), v1, (uint32_t)v2);
    v3 = this->f0x10_32;
    if (v3 != 0) {
        v4 = ((uint64_t)(sub_14157bd60(v3)));
        this->f0x8_64 = v4;
        v5 = v4 != 0;
    } else {
        v5 = 1;
    }
    return (*(uint32_u *)&g_1474551f0 == (uint32_t)v2) & v5;
}

int32_t sub_1419fe830(void)
{
    return *(uint32_u *)&g_14999ab48;
}

void *sub_1419fe840(void)
{
    return *(ptr_u *)&g_147bc7e80;
}

void class_146196af0__vf19(uint64_t a1, struct s_1419fe850_1 *a2, uint32_t a3)
{
    uint32_t v1;
    struct s_14066b190_0 *v2;
    uint64_t v3, v4;
    uint8_t local_20[4];
    uint8_t local_1c[4];

    if (*(uint32_u *)&g_1474551f0 == a3) {
        return;
    }
    if (a2->f0xc_32 == 0) {
        *(uint32_u *)&g_147455208 = 0;
        *(uint32_u *)&g_1474551f0 = 0;
        *(uint64_u *)&g_1474551f8 = 0;
        *(uint64_u *)&g_147455200 = 0;
    } else {
        v1 = *(uint32_u *)&g_14999aac8;
        *(uint32_u *)&g_147455208 = *(uint32_u *)&g_14999aac4;
        v2 = (struct s_14066b190_0 *)sub_14066a280(((struct s_14066a280_0 *)(a2)), 0x80bc30e6, v1, 0);
        if (v2 == NULL) {
            *(uint32_u *)&g_1474551f0 = a3;
            return;
        }
        sub_140b852a0(local_20);
        v3 = ((uint64_t)(sub_14066b190(v2, local_20)));
        if (v3 != 0) {
            *(uint64_u *)&g_1474551f8 = v3;
        }
        sub_1416d60e0(local_1c);
        v4 = ((uint64_t)(sub_14066b190(v2, local_1c)));
        if (v4 != 0) {
            *(uint64_u *)&g_147455200 = v4;
        }
        *(uint32_u *)&g_1474551f0 = a3;
    }
    return;
}
