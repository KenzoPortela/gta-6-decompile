#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1422ee070.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e9d40.h"
#include "americas/src/sub_story/game/text/text_1422edf50.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

int8_t class_1461b1500__vf7(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422ee200)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422e9d40(__noarg, &local_18);
    }
    return v3;
}

void *class_1461b1500__vf8(uint64_t a1, void *a2)
{
    sub_1422ee200(a2);
    return a2;
}

void *sub_1422ee0d0(uint64_t a1, void *a2)
{
    sub_1422ee1e0(__noarg, a2);
    return a2;
}

uint64_t class_1461b1500::vf12(void *a2)
{
    uint64_t v1, v3, v4;
    struct s_14127ac00_0 *v2;
    uint16_t v5;
    uint32_t v6;
    uint32_t local_3c;
    uint8_t local_38[6];
    uint8_t local_30[6];
    uint8_t local_28[6];

    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(5, a2,   &v1);
    if (this->f0x18_32 == (uint32_t)v1) {
        return v1;
    }
    local_3c = v1;
    v2 = (struct s_14127ac00_0 *)this->vt->vf1(this);
    v3 = this->vt->vf2(this);
    v4 = this->vt->vf3(this);
    v1 = this->vt->vf4(this, local_38);
    if (v2 != NULL && v3 != 0 && (uint8_t)v4 != 255) {
        v5 = *(uint16_u *)&local_38[4];
        v6 = *(uint32_u *)local_38;
        *(uint32_u *)local_28 = 12;
        *(uint16_u *)&local_28[4] = 1281;
        *(uint32_u *)local_30 = v6;
        *(uint16_u *)&local_30[4] = v5;
        v1 = sub_140592930(v2, v3, (uint32_t)v4, ((struct s_140063cc0_0 *)(local_30)), ((uint64_t)(&local_3c)), 4, 11, ((uint64_t)(local_28)));
    }
    return v1;
}

uint64_t class_1461b1500::vf13(void *a2)
{
    uint64_t v1;

    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(5, a2,   &v1);
    this->f0x18_32 = v1;
    return v1;
}

void *sub_1422ee1e0(uint64_t a1, void *a2)
{
    sub_1422e9d70(a2);
    return a2;
}

void sub_1422ee200(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14685dae0;
    return;
}
