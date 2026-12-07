#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a8ea60.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5740.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/task/ai_14050cca0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/script/script_14068adf0.h"
#include "americas/src/sub_story/game/renderer/renderer_14072d620.h"
#include "americas/src/sub_story/game/camera/camera_1407e8b80.h"
#include "americas/src/sub_story/game/camera/camera_1407ecc90.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/audio/audio_140aed9c0.h"
#include "americas/src/sub_story/game/script/script_140c256e0.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/script/script_140e62060.h"
#include "americas/src/sub_story/game/peds/peds_140e80d00.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/system/system_140f2e680.h"
#include "americas/src/sub_story/game/weapons/weapons_140fb6c20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141088350.h"
#include "americas/src/sub_story/game/audio/audio_14116f0a0.h"
#include "americas/src/sub_story/game/weapons/weapons_141417400.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/physics/physics_1416cf400.h"
#include "americas/src/sub_story/game/scene/scene_141793150.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/script/script_14183c700.h"
#include "americas/src/sub_story/game/script/script_14183c8d0.h"
#include "americas/src/sub_story/game/scene/scene_141883900.h"
#include "americas/src/sub_story/game/vfx/vfx_141983f80.h"
#include "americas/src/sub_story/game/renderer/renderer_141a68330.h"
#include "americas/src/sub_story/game/script/script_141bd5010.h"
#include "americas/src/sub_story/game/script/script_141bde1d0.h"
#include "americas/src/sub_story/game/network/network_141d65dc0.h"
#include "americas/src/sub_story/game/audio/audio_141e78860.h"
#include "americas/src/sub_story/game/audio/audio_141fbfbc0.h"
#include "americas/src/sub_story/game/peds/peds_141fc1ad0.h"
#include "americas/src/sub_story/game/audio/audio_142425c90.h"
#include "americas/src/sub_story/game/audio/audio_14259e340.h"
#include "americas/src/sub_story/game/audio/audio_142a8ccc0.h"
#include "americas/src/sub_story/game/audio/SPOKEN.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

void sub_142a8ea60(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_147bc7fd8;
    v2 = *(uint32_u *)&g_147bc7fd0;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 272;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_147bc7fd4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147bc7fd0 = 0;
    *(uint64_u *)&g_147bc7fd8 = 0;
    return;
}

void sub_142a8eba0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bc7fe8))); return;
}

void sub_142a8ebb0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bc7ff8))); return;
}

void sub_142a8ebc0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bc8008))); return;
}

void sub_142a8ebd0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bc8020))); return;
}

void sub_142a8ebe0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bc8030))); return;
}

void sub_142a8ebf0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bc8040))); return;
}

void sub_142a8ec00(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bc8050))); return;
}

void sub_142a8ec10(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bc8060))); return;
}

void sub_142a8ec20(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bc8070))); return;
}

void sub_142a8ec30(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bc8080))); return;
}

void sub_142a8ec40(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bc8090))); return;
}

void sub_142a8ec50(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bc80a0))); return;
}

void sub_142a8ec60(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bc80b0))); return;
}

void sub_142a8ec70(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bc80c0))); return;
}

uint64_t sub_142a8ec80(void)
{
    return sub_1403c9020(((struct s_140008d40_0 *)(&g_147bc80d0)));
}

void sub_142a8ec90(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bc82b0))); return;
}

void sub_142a8eca0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bc82c0))); return;
}

void sub_142a8ecb0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bc82d0))); return;
}

void sub_142a8ecc0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bc82e0))); return;
}

void sub_142a8ecd0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bc82f0))); return;
}

void sub_142a8ece0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_14ab7ec90))); return;
}

void sub_142a8ecf0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bc8300))); return;
}

void sub_142a8ed00(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bc8314))); return;
}

int32_t sub_142a8ed10(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_142a8ed10_32 *v4, *v5;

    *(ptr_u *)&g_14ab73a08 = (void *)&g_14631f218;
    sub_144fefc30(&g_14ab73a14);
    v1 = *(uint32_u *)&g_14ab739f8;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_142a8ed10_32 *)(*(ptr_u *)(*(uint64_u *)&g_14ab739f0 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_142a8ed10_32 *)v4->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_14ab739f8;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_14ab739f0;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_14ab739f0 = 0;
    *(uint32_u *)&g_14ab73a00 = 0;
    *(uint32_u *)&g_14ab739f8 = 0;
    return 0;
}

void sub_142a8edb0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bc83b0))); return;
}

void sub_142a8edc0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bc83c0))); return;
}

void sub_142a8edd0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bc83d0))); return;
}

void sub_142a8ede0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bc84c0))); return;
}

void sub_142a8edf0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bc84d0))); return;
}

void sub_142a8ee00(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bc84e0))); return;
}

void sub_142a8ee10(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bc84f0))); return;
}

void sub_142a8ee20(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bc8500))); return;
}

void sub_142a8ee30(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bc8510))); return;
}

void sub_142a8ee40(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bc8bcc))); return;
}

void sub_142a8ee50(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bc8bdc))); return;
}

void sub_142a8ee60(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bc8bec))); return;
}

void sub_142a8ee70(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bc8bfc))); return;
}

void sub_142a8ee80(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bc8c0c))); return;
}

void sub_142a8ee90(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bc8c1c))); return;
}

void sub_142a8eea0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bc8c2c))); return;
}

void sub_142a8eeb0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bc8c3c))); return;
}

void sub_142a8eec0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bc8c4c))); return;
}

void sub_142a8eed0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bc8c5c))); return;
}

void sub_142a8eee0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bc8c6c))); return;
}

void sub_142a8eef0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bc8c7c))); return;
}

void sub_142a8ef00(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bc8c8c))); return;
}

void sub_142a8ef10(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bc8c9c))); return;
}

void sub_142a8ef20(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bc8cac))); return;
}

void sub_142a8ef30(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bc8cbc))); return;
}

void sub_142a8ef40(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bc8ccc))); return;
}

void sub_142a8ef50(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bc8cdc))); return;
}

void sub_142a8ef60(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bc8cec))); return;
}

void sub_142a8ef70(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bc8d30))); return;
}

void sub_142a8ef80(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bc8dbc))); return;
}

int32_t sub_142a8ef90(void)
{
    uint32_t v1, v5;
    struct s_1403c9020_0 *v2;
    uint64_t v3, v4;

    v1 = *(uint32_u *)&g_147bc8e04;
    if (v1 != 0) {
        v2 = (struct s_1403c9020_0 *)&g_147bc8f40;
        v3 = (uint64_t)v1 * 480;
        do {
            sub_1403c9020(v2);
            if (*(uint16_u *)(((char *)((void *)v2)) - 62) == 0) goto continue_b5;
            v4 = *(uint64_u *)(((char *)((void *)v2)) - 72);
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        continue_b5:
            v2 = ((struct s_140008d40_0 *)(((char *)((void *)v2)) + 480));
            v3 = v3 - 480;
        } while (v3 != 0);
    }
    v5 = atomic_xchg32((uint64_t)&g_147bc8e04, 0);
    *(uint32_u *)&g_147bc8e00 = 64;
    return v5;
}

void sub_142a8f000(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147bd06a4 = 0;
    v1 = *(uint64_u *)&g_147bd06a8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147bd06a0 = 0;
    *(uint64_u *)&g_147bd06a8 = 0;
    return;
}

void sub_142a8f040(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd06f8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd06e8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd06d8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd06c8))); return;
}

void sub_142a8f080(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd0738)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd0728)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd0718)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd0708))); return;
}

void sub_142a8f0c0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd07b8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd07a8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd0798)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd0788)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd0778)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd0768)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd0758)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd0748))); return;
}

void sub_142a8f130(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd0838)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd0828)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd0818)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd0808)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd07f8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd07e8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd07d8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd07c8))); return;
}

void sub_142a8f1a0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd0888)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd0878)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd0868)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd0858)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd0848))); return;
}

void sub_142a8f1f0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd08d8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd08c8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd08b8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd08a8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd0898))); return;
}

void sub_142a8f240(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd0928)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd0918)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd0908)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd08f8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd08e8))); return;
}

void sub_142a8f290(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd0978)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd0968)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd0958)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd0948)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd0938))); return;
}

void sub_142a8f2e0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd0988))); return;
}

void sub_142a8f2f0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd0998))); return;
}

void sub_142a8f300(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd09a8))); return;
}

void sub_142a8f310(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_14ab7ec80))); return;
}

void sub_142a8f320(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd09b8))); return;
}

void sub_142a8f330(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd09c8))); return;
}

void sub_142a8f340(void)
{
    ((struct class_14631e2b0 *)((struct class_14631e2b0 *)&g_14a9fbe08))->dtor(); return;
}

void sub_142a8f350(void)
{
    uint16_t v1, v6, v11, v16, v21;
    void *v2, *v5, *v7, *v10, *v12, *v15, *v17, *v20, *v22, *v25;
    uint64_t v3, v4, v8, v9, v13, v14, v18, v19, v23, v24;

    v1 = *(uint16_u *)&g_149e71c12;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149e71c08;
        v3 = (uint64_t)((uint32_t)v1 << 3) * 5;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            VCALL(v5, 0)(v5, 0);
            v4 = v4 + 40;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    sub_14068ae70(((struct class_146307620 *)(&g_149e71be0)));
    sub_14068ae70(((struct class_146307620 *)(&g_149e71bb8)));
    sub_14068ae70(((struct class_146307620 *)(&g_149e71b90)));
    sub_14068ae70(((struct class_146307620 *)(&g_149e71b68)));
    sub_14068ae70(((struct class_146307620 *)(&g_149e71b40)));
    sub_14068ae70(((struct class_146307620 *)(&g_149e71b18)));
    sub_14068ae70(((struct class_146307620 *)(&g_149e71af0)));
    sub_14068ae70(((struct class_146307620 *)(&g_149e71ac8)));
    sub_14068ae70(((struct class_146307620 *)(&g_149e71aa0)));
    sub_14068ae70(((struct class_146307620 *)(&g_149e71a78)));
    sub_14068ae70(((struct class_146307620 *)(&g_149e71a50)));
    sub_14068ae70(((struct class_146307620 *)(&g_149e71a28)));
    sub_14068ae70(((struct class_146307620 *)(&g_149e71a00)));
    sub_14068ae70(((struct class_146307620 *)(&g_149e719e8)));
    ((struct class_14631ebf0 *)((struct class_14631ebf0 *)&g_149e71990))->dtor();
    ((struct class_14631ebf0 *)((struct class_14631ebf0 *)&g_149e71938))->dtor();
    ((struct class_14631ebf0 *)((struct class_14631ebf0 *)&g_149e718e0))->dtor();
    ((struct class_14631ebf0 *)((struct class_14631ebf0 *)&g_149e71888))->dtor();
    ((struct class_14631ebf0 *)((struct class_14631ebf0 *)&g_149e71830))->dtor();
    ((struct class_14631ebf0 *)((struct class_14631ebf0 *)&g_149e717d8))->dtor();
    ((struct class_14631ebf0 *)((struct class_14631ebf0 *)&g_149e71780))->dtor();
    ((struct class_14631ebf0 *)((struct class_14631ebf0 *)&g_149e71728))->dtor();
    ((struct class_14631ebf0 *)((struct class_14631ebf0 *)&g_149e716d0))->dtor();
    ((struct class_14631ebf0 *)((struct class_14631ebf0 *)&g_149e71678))->dtor();
    ((struct class_14631ebf0 *)((struct class_14631ebf0 *)&g_149e71620))->dtor();
    v6 = *(uint16_u *)&g_149e71552;
    if (v6 != 0) {
        v7 = *(ptr_u *)&g_149e71548;
        v8 = (uint64_t)((uint32_t)v6 << 4) * 3;
        v9 = 0;
        do {
            v10 = ((char *)(v7)) + v9;
            VCALL(v10, 0)(v10, 0);
            v9 = v9 + 48;
        } while (v8 != v9);
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
    }
    v11 = *(uint16_u *)&g_149e7151a;
    if (v11 != 0) {
        v12 = *(ptr_u *)&g_149e71510;
        v13 = (uint64_t)((uint32_t)v11 << 3) * 9;
        v14 = 0;
        do {
            v15 = ((char *)(v12)) + v14;
            VCALL(v15, 0)(v15, 0);
            v14 = v14 + 72;
        } while (v13 != v14);
        if (v12 != NULL) {
            sub_144d9c130(((uint64_t)(v12)));
        }
    }
    v16 = *(uint16_u *)&g_149e7150a;
    if (v16 != 0) {
        v17 = *(ptr_u *)&g_149e71500;
        v18 = (uint64_t)((uint32_t)v16 << 3) * 9;
        v19 = 0;
        do {
            v20 = ((char *)(v17)) + v19;
            VCALL(v20, 0)(v20, 0);
            v19 = v19 + 72;
        } while (v18 != v19);
        if (v17 != NULL) {
            sub_144d9c130(((uint64_t)(v17)));
        }
    }
    v21 = *(uint16_u *)&g_149e714da;
    if (v21 == 0) {
        return;
    }
    v22 = *(ptr_u *)&g_149e714d0;
    v23 = (uint32_t)v21 << 5;
    v24 = 0;
    do {
        v25 = ((char *)(v22)) + v24;
        VCALL(v25, 0)(v25, 0);
        v24 = v24 + 32;
    } while (v23 != v24);
    if (v22 != NULL) {
        sub_144d9c130(((uint64_t)(v22))); return;
    }
    return;
}

void sub_142a8f5d0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd0b68))); return;
}

void sub_142a8f5e0(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_147bd0b88 != 0) {
        v1 = *(uint64_u *)&g_147bd0b78;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_142a8f600(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_14ab45db0)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_14ab45da0)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_14ab45d90)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_14ab45d80)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_14ab45d70)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_14ab45d60)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_14ab45d50)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_14ab45d40)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_14ab45d30)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_14ab45d20)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_14ab45d10)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_14ab45d00)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_14ab45cf0)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_14ab45ce0)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_14ab45cd0))); return;
}

uint64_t sub_142a8f6d0(void)
{
    return sub_1403c9020(((struct s_140008d40_0 *)(&g_147bd0b98)));
}

void sub_142a8f6e0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd0cc8))); return;
}

void sub_142a8f6f0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd0cd8))); return;
}

void sub_142a8f700(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd0ce8))); return;
}

void sub_142a8f710(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd11a0))); return;
}

void sub_142a8f720(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd11b4))); return;
}

void sub_142a8f730(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd11c4))); return;
}

void sub_142a8f740(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd11d4))); return;
}

void sub_142a8f750(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd11e4))); return;
}

void sub_142a8f760(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd11f4))); return;
}

void sub_142a8f770(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd1204))); return;
}

void sub_142a8f780(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd1214))); return;
}

void sub_142a8f790(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd1224))); return;
}

void sub_142a8f7a0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd1270))); return;
}

void sub_142a8f7b0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd1280))); return;
}

void sub_142a8f7c0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd1290))); return;
}

void sub_142a8f7d0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd12a0))); return;
}

void sub_142a8f7e0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd12b0))); return;
}

void sub_142a8f7f0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd12c0))); return;
}

void sub_142a8f800(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd12d0))); return;
}

void sub_142a8f810(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd12e0))); return;
}

void sub_142a8f820(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd12f0))); return;
}

void sub_142a8f830(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd1300))); return;
}

void sub_142a8f840(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd1310))); return;
}

void sub_142a8f850(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd1320))); return;
}

void sub_142a8f860(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e43fd8))); return;
}

void sub_142a8f870(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd1330))); return;
}

void sub_142a8f880(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd1340))); return;
}

void sub_142a8f890(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd1350))); return;
}

void sub_142a8f8a0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd1360))); return;
}

void sub_142a8f8b0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd1370))); return;
}

void sub_142a8f8c0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd1380))); return;
}

void sub_142a8f8d0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd1390))); return;
}

void sub_142a8f8e0(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_147bd13b0 != 0) {
        v1 = *(uint64_u *)&g_147bd13a0;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_142a8f900(void)
{
    sub_141983f80(((struct s_1402b1050_0 *)(&g_147bd13e0))); return;
}

void sub_142a8f910(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd1404))); return;
}

void sub_142a8f920(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd1414))); return;
}

void sub_142a8f930(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd1424))); return;
}

void sub_142a8f940(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd1434))); return;
}

void sub_142a8f950(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd1444))); return;
}

void sub_142a8f960(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd1454))); return;
}

void sub_142a8f970(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd1464))); return;
}

void sub_142a8f980(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd1474))); return;
}

void sub_142a8f990(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd1484))); return;
}

void sub_142a8f9a0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd1494))); return;
}

void sub_142a8f9b0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd14a4))); return;
}

void sub_142a8f9c0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd14b4))); return;
}

void sub_142a8f9d0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd14c4))); return;
}

void sub_142a8f9e0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd14d4))); return;
}

void sub_142a8f9f0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd14e4))); return;
}

void sub_142a8fa00(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd14f4))); return;
}

void sub_142a8fa10(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd1504))); return;
}

void sub_142a8fa20(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd1514))); return;
}

void sub_142a8fa30(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd1524))); return;
}

void sub_142a8fa40(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd1534))); return;
}

void sub_142a8fa50(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd1544))); return;
}

void sub_142a8fa60(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd1554))); return;
}

void sub_142a8fa70(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd1564))); return;
}

void sub_142a8fa80(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd1574))); return;
}

void sub_142a8fa90(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd15c0))); return;
}

void sub_142a8faa0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd15d0))); return;
}

void sub_142a8fab0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd15e0))); return;
}

void sub_142a8fac0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd15f0))); return;
}

void sub_142a8fad0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd1600))); return;
}

void sub_142a8fae0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd1610))); return;
}

void sub_142a8faf0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd1620))); return;
}

void sub_142a8fb00(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd1630))); return;
}

void sub_142a8fb10(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd1640))); return;
}

void sub_142a8fb20(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd1650))); return;
}

void sub_142a8fb30(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd1660))); return;
}

void sub_142a8fb40(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd1670))); return;
}

void sub_142a8fb50(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd1680))); return;
}

void sub_142a8fb60(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd1690))); return;
}

void sub_142a8fb70(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd16a0))); return;
}

void sub_142a8fb80(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd16b0))); return;
}

void sub_142a8fb90(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd16c0))); return;
}

void sub_142a8fba0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd16d0))); return;
}

void sub_142a8fbb0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd16e0))); return;
}

void sub_142a8fbc0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd16f0))); return;
}

void sub_142a8fbd0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd1700))); return;
}

void sub_142a8fbe0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd1710))); return;
}

void sub_142a8fbf0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd1720))); return;
}

void sub_142a8fc00(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd1730))); return;
}

void sub_142a8fc10(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd1740))); return;
}

void sub_142a8fc20(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd1750))); return;
}

void sub_142a8fc30(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd1760))); return;
}

void sub_142a8fc40(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd1770))); return;
}

void sub_142a8fc50(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_147bd1780))); return;
}

void sub_142a8fc60(void *a1)
{
    uint64_t v1, v5, v6;
    uint16_t v2, v7;
    void *v3, *v4;

    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_147bd13b8)));
    if (a1 != NULL) {
        if ((void *)a1 != &g_147bd13e0 && *(uint32_u *)a1 != 0) {
            v1 = sub_140ad67e0(((struct s_1400016d0_33 *)(*(uint64_u *)&g_14ab56e38)));
            if (((uint64_t)(sub_140ad6780((uint8_t)v1))) == (uint64_t)a1) {
                if (*(uint8_t *)&g_147bd13fc == 0) {
                    sub_142a8fd50(&g_147bd13e0);
                }
                *(v256_u *)&g_147bd13e0 = *(v256_u *)a1;
                *(uint32_u *)&g_147bd13e4 = 1;
                *(uint8_t *)&g_147bd13fc = 1;
            }
        }
    }
    v2 = *(uint16_u *)&g_147bd13a8;
    if (v2 == 0) {
        sub_140522430(((struct s_1400716e0_0 *)(&g_147bd13b8))); return;
    }
    v3 = *(ptr_u *)&g_147bd13a0;
    v4 = v3;
    v5 = (uint64_t)v2 << 3;
    while (*(uint64_u *)v4 != (uint64_t)a1) {
        if (v5 == 8) {
            sub_140522430(((struct s_1400716e0_0 *)(&g_147bd13b8))); return;
        }
        v4 = ((char *)(v4)) + 8;
        v5 = v5 - 8;
    }
    v6 = (uint64_t)v4 - (uint64_t)v3;
    if ((uint32_t)(~v6 >> 3) != 0) {
        v7 = v2 - 1;
        *(uint16_u *)&g_147bd13a8 = v7;
        *(uint64_u *)(((char *)(v3)) + ((uint32_t)v6 & 0x7fff8)) = *(uint64_u *)(((char *)(v3)) + ((uint64_t)v7 << 3));
    }
    sub_140522430(((struct s_1400716e0_0 *)(&g_147bd13b8))); return;
}

void sub_142a8fd50(void *a1)
{
    uint16_t v1;
    void *v2, *v7;
    uint64_t v3, v4, v5, v6;

    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_147bd13b8)));
    v1 = *(uint16_u *)&g_147bd13a8;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_147bd13a0;
        *(uint32_u *)&g_147bd1400 = 0;
        v3 = 0;
    } else {
        v2 = *(ptr_u *)&g_147bd13a0;
        v4 = (uint64_t)v1 << 3;
        v5 = 0;
        do {
            if (*(uint64_u *)(((char *)(v2)) + v5) == (uint64_t)a1) {
                sub_140522430(((struct s_1400716e0_0 *)(&g_147bd13b8))); return;
            }
            v5 = v5 + 8;
        } while (v4 != v5);
        v3 = v1;
    }
    if (v1 != *(uint16_u *)&g_147bd13b0) {
        v6 = v1;
        v7 = v2;
    } else {
        v7 = (void *)sub_144d9c140(8, ((uint64_t)v1 << 3) + 128);
        memcpy(v7, v2, (uint32_t)v3 << 3);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        v6 = *(uint16_u *)&g_147bd13a8;
        *(uint16_u *)&g_147bd13b0 = v1 + 16;
        *(ptr_u *)&g_147bd13a0 = v7;
        v3 = v6;
    }
    *(uint16_u *)&g_147bd13a8 = (uint32_t)v6 + 1;
    *(ptr_u *)(((char *)(v7)) + (v3 << 3)) = a1;
    sub_140522430(((struct s_1400716e0_0 *)(&g_147bd13b8))); return;
}

void class_14631ebf0::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_142a8fe30_32 *v4, *v5;

    this->vt = ((struct class_14631ebf0_vtbl *)((void *)&g_14631ebf0));
    v1 = this->f0x40_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_142a8fe30_32 *)(*(ptr_u *)(this->f0x38_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_142a8fe30_32 *)v4->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
                v4 = v5;
            } while (v4 != NULL);
            v3 = this->f0x40_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = this->f0x38_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x38_64 = 0;
    this->f0x48_32 = 0;
    this->f0x40_32 = 0;
    sub_14183c8d0(((struct class_14631fba0 *)(this))); return;
}

struct class_14631ebf0 *class_14631ebf0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}
