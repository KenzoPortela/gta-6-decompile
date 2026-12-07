#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405df580.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/task/ai_140148d00.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403ca270.h"
#include "americas/src/sub_story/game/system/system_1409d9030.h"
#include "americas/src/sub_story/game/script/script_144d9eda0.h"

uint64_t sub_1405df580(void)
{
    struct s_1405df580_32 *v1;
    struct s_1405df580_33 *v2;
    struct s_1405df580_34 *v3;
    uint32_t v4;

    v1 = *(ptr_u *)&g_147455e68;
    if (v1->f0x480_8 == 1) {
        v2 = (struct s_1405df580_33 *)v1->f0x468_64;
        sub_1405df5f0(v2->f0x18_64, v2->f0x28_64, 0);
        v1 = (struct s_1405df580_32 *)sub_1405df660(sub_144d9eda0());
    }
    if (*(uint8_t *)&g_147455e70 == 1) {
        v3 = (struct s_1405df580_34 *)sub_144d9eda0();
        v4 = v3->f0x168f0_32 - 1;
        v3->f0x168f0_32 = v4;
        v1 = (struct s_1405df580_32 *)sub_1409daae0((void *)v3 + ((uint64_t)v4 << 3) + 0x168f4);
        *(uint8_t *)&g_147455e70 = 0;
    }
    return (uint64_t)v1;
}

void sub_1405df5f0(void *a1, void *a2, uint8_t a3)
{
    sub_1405df600(a1, a2, a3); return;
}

void sub_1405df600(void *a1, void *a2, uint8_t a3)
{
    void *v1, *v3;
    int8_t v2;
    uint32_t v4;

    v1 = a1 + (uint64_t)a3 * 20;
    if (*(int32_u *)(v1 + 8) < 0) {
        return;
    }
    v2 = *(uint8_t *)(v1 + 16);
    if (v2 < 0) {
        return;
    }
    v3 = a2 + ((uint32_t)(uint8_t)v2 << 4);
    if (*(uint32_u *)v3 != 0) {
        v4 = atomic_add32((uint64_t)v3, 0x80000000);
        if (v4 != 0) {
            sub_1401784d0(*(uint64_u *)(v3 + 8));
        }
        *(uint32_u *)v3 = 0;
    }
    return;
}

int32_t sub_1405df660(struct s_1405df660_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    void *v5;

    v1 = a1->f0x1670c_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 * 0x2ca8;
        v3 = a1->f0x16710_64 + 16;
        v4 = 0;
        do {
            *(v256_u *)(v3 + v4) = v256(0, 0, 0, 0);
            v4 = v4 + 0x2ca8;
        } while (v2 != v4);
    }
    *(v256_u *)((void *)a1 + 0x169a8) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 0x16998) = v256(0, 0, 0, 0);
    sub_1405df6f0(*(uint64_u *)&g_14764b400, (void *)a1 + 0x16990);
    a1->f0x4_8 = 0;
    v5 = *(ptr_u *)&g_147bc5d90;
    if (v5 == NULL) {
        __trap("bp");
    }
    return SetEvent(*(uint64_u *)v5);
}

void sub_1405df6f0(struct s_1405df6f0_0 *a1, void *a2)
{
    if (*(uint64_u *)a2 != 0) {
        a1->f0xc_8 = 0;
        *(uint64_u *)a2 = 0;
    }
    return;
}
