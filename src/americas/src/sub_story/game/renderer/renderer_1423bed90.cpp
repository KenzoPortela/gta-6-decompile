#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1423bed90.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1370.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/script/script_14080bcf0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/control/control_14100c980.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/streaming/streaming_1423018f0.h"
#include "americas/src/sub_story/game/renderer/renderer_142352330.h"
#include "americas/src/sub_story/game/audio/audio_1423827a0.h"
#include "americas/src/sub_story/game/renderer/DownloadedTexture.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1423bed90(struct s_1423bed90_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v5, v7;
    int32_t v2, v6;
    uint32_t v3, v4, v9;
    struct s_1423bed90_32 *v8;
    uint8_t local_218[36];
    uint8_t local_1f4[20];
    uint8_t local_1e0[196];
    uint8_t local_118[32];
    uint8_t local_f8[196];

    v1 = VCALL(&a1->f0x10_64, 15)(((char *)((void *)a1)) + 16);
    *(v256_u *)&local_1e0[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e0[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e0[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e0[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e0[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e0[16] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1e0[192] = 4;
    *(uint64_u *)local_1e0 = 0xa9440b7d320a2f1c;
    *(uint64_u *)&local_1e0[8] = 0x2b2c05521f785c31;
    *(ptr_u *)&local_1f4[4] = local_1e0;
    *(uint64_u *)&local_1f4[12] = 4;
    sub_141b19d80(local_1f4, (uint32_t)v1);
    v2 = *(uint32_u *)&local_1e0[192];
    v3 = *(uint32_u *)local_1f4;
    if (v3 == 0) {
        v4 = v2;
        v5 = v2;
    } else {
        *(uint32_u *)&local_1e0[192] = v2 + 1;
        *(uint32_u *)(local_218 + ((int64_t)v2 << 2) + 56) = v3;
        v6 = *(uint32_u *)&local_1e0[192];
        *(ptr_u *)&local_1f4[4] = local_1e0;
        *(uint64_u *)&local_1f4[12] = v6;
        v4 = v6;
        v5 = v6;
    }
    *(uint32_u *)&local_118[8] = 1;
    *(ptr_u *)local_118 = (void *)&g_146318d70;
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[160] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_f8[192] = v4;
    if (v4 == 0) {
        v7 = 0;
    } else {
        memcpy(local_f8, local_1e0, v5 << 2);
        v7 = *(int32_u *)&local_f8[192];
    }
    *(ptr_u *)&local_118[16] = local_f8;
    *(uint64_u *)&local_118[24] = v7;
    v8 = (struct s_1423bed90_32 *)sub_144f97130(56);
    if (v8 != NULL) {
        v9 = *(uint32_u *)a2;
        v8->f0x10_64 = 0;
        *(uint128_u *)v8 = 0;
        ((struct class_146209118 *)((struct class_146209118 *)v8))->ctor_14();
        v8->f0x0_64 = (uint64_t)&g_1466259a0;
        v8->f0x10_64 = (uint64_t)&g_1466259f8;
        v8->f0x18_64 = 0;
        v8->f0x20_32 = 0x22c10b34;
        v8->f0x18_64 = VCALL(local_118, 1)(local_118);
        v8->f0x28_8 = 0;
        v8->f0x0_64 = (uint64_t)&g_1461cbc80;
        v8->f0x10_64 = (uint64_t)&g_1461af828;
        v8->f0x30_32 = v9;
        v8->f0x34_32 = a3;
    }
    sub_141b19dd0(((struct class_1463158c0 *)(((char *)((void *)a1)) + 16)), v8);
    return;
}

void sub_1423bef80(struct s_1423bef80_0 *a1)
{
    void *v1;
    uint128_t local_28;

    sub_140438820(&local_28);
    *(uint128_u *)a1 = local_28;
    VCALL(&a1->f0x10_64, 18)(((char *)((void *)a1)) + 16);
    sub_140c1b970(((char *)((void *)a1)) + 320, ((void *)(&g_14678d1bb)));
    sub_140c1b970(((char *)((void *)a1)) + 328, ((void *)(&g_14678d1bb)));
    sub_140c1b970(((char *)((void *)a1)) + 336, ((void *)(&g_14678d1bb)));
    sub_140c1b970(((char *)((void *)a1)) + 344, ((void *)(&g_14678d1bb)));
    a1->f0x160_32 = 0;
    a1->f0x168_64 = 0;
    a1->f0x170_32 = 0;
    a1->f0x178_64 = 0;
    a1->f0x180_8 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(&local_28)), 0, 0);
    v1 = ((char *)((void *)a1)) + 392;
    sub_1403c9020(((struct s_140008d40_0 *)(v1)));
    *(uint128_u *)v1 = local_28;
    local_28 = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(&local_28)));
    a1->f0x198_8 = 0;
    return;
}

void sub_1423bf060(struct s_1423bf060_0 *a1)
{
    a1->f0x160_32 = 0;
    a1->f0x168_64 = 0;
    a1->f0x170_32 = 0;
    a1->f0x178_64 = 0;
    return;
}

void sub_1423bf080(void *a1)
{
    struct s_140787a70_0 *v1;
    uint8_t local_a0[4];
    uint8_t local_9c[4];
    uint8_t local_98[4];
    uint8_t local_94[4];
    uint8_t local_90[4];
    uint8_t local_8c[4];
    uint8_t local_88[4];
    uint8_t local_84[4];
    uint8_t local_80[4];
    uint8_t local_7c[4];
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint8_t local_58[8];
    uint8_t local_50[8];
    uint8_t local_48[8];
    uint8_t local_40[8];
    uint8_t local_38[8];
    uint8_t local_30[8];

    v1 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
    sub_1414f55e0(local_7c);
    sub_1423022b0(v1, local_30, ((char *)(a1)) + 16, local_7c, 2);
    sub_140787a70(v1, ((struct s_140005030_32 *)(local_30)));
    sub_1414f55e0(local_80);
    sub_1423022b0(v1, local_38, ((char *)(a1)) + 320, local_80, 2);
    sub_140787a70(v1, ((struct s_140005030_32 *)(local_38)));
    sub_1414f55e0(local_84);
    sub_1423022b0(v1, local_40, ((char *)(a1)) + 328, local_84, 2);
    sub_140787a70(v1, ((struct s_140005030_32 *)(local_40)));
    sub_1414f55e0(local_88);
    sub_1423022b0(v1, local_48, ((char *)(a1)) + 336, local_88, 2);
    sub_140787a70(v1, ((struct s_140005030_32 *)(local_48)));
    sub_1414f55e0(local_8c);
    sub_1423022b0(v1, local_50, ((char *)(a1)) + 344, local_8c, 2);
    sub_140787a70(v1, ((struct s_140005030_32 *)(local_50)));
    sub_1414f55e0(local_90);
    sub_1423022b0(v1, local_58, ((char *)(a1)) + 352, local_90, 2);
    sub_140787a70(v1, ((struct s_140005030_32 *)(local_58)));
    sub_1414f55e0(local_94);
    sub_1423022b0(v1, local_60, ((char *)(a1)) + 360, local_94, 2);
    sub_140787a70(v1, ((struct s_140005030_32 *)(local_60)));
    sub_1414f55e0(local_98);
    sub_1423022b0(v1, local_68, ((char *)(a1)) + 368, local_98, 2);
    sub_140787a70(v1, ((struct s_140005030_32 *)(local_68)));
    sub_1414f55e0(local_9c);
    sub_1423022b0(v1, local_70, ((char *)(a1)) + 376, local_9c, 2);
    sub_140787a70(v1, ((struct s_140005030_32 *)(local_70)));
    sub_1414f55e0(local_a0);
    sub_1423022b0(v1, local_78, ((char *)(a1)) + 384, local_a0, 2);
    sub_140787a70(v1, ((struct s_140005030_32 *)(local_78)));
    return;
}

int8_t sub_1423bf2e0(uint32_t a1, uint64_t a2)
{
    return sub_14274d8b0(a1, a2);
}

void sub_1423bf2f0(struct s_1423bf2f0_0 *a1)
{
    a1->f0x198_8 = 1;
    return;
}

int8_t sub_1423bf300(struct s_1423bf300_0 *a1, struct s_1423bf300_1 *a2)
{
    int32_t v1;
    uint64_t v2, v4;
    struct s_1423bf300_32 *v3;
    uint8_t v5;
    uint32_t local_34;

    *(uint128_u *)a1 = *(uint128_u *)a2;
    VCALL(&a1->f0x10_64, 18)(((char *)((void *)a1)) + 16);
    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(&a2->f0x10_64, 15))(((char *)((void *)a2)) + 16);
    if (v1 >= 1) {
        v2 = 0;
        do {
            if (v2 < ((uint32_t (*)(FD_ANYARGS))VCALL(&a2->f0x10_64, 15))(((char *)((void *)a2)) + 16)) {
                v3 = ((struct s_1400b1370_33 *)(*(ptr_u *)(a2->f0x30_64 + (v2 << 3))));
                v4 = v3->f0x34_32;
                local_34 = v3->f0x30_32;
                sub_1423bed90(a1, &local_34, v4);
            }
            v2 = v2 + 1;
        } while ((uint32_t)v1 != v2);
    }
    sub_140c1b970(((char *)((void *)a1)) + 320, ((void *)(a2->f0x140_64)));
    sub_140c1b970(((char *)((void *)a1)) + 328, ((void *)(a2->f0x148_64)));
    sub_140c1b970(((char *)((void *)a1)) + 336, ((void *)(a2->f0x150_64)));
    sub_140c1b970(((char *)((void *)a1)) + 344, ((void *)(a2->f0x158_64)));
    a1->f0x160_32 = a2->f0x160_32;
    a1->f0x168_64 = a2->f0x168_64;
    a1->f0x170_32 = a2->f0x170_32;
    a1->f0x178_64 = a2->f0x178_64;
    a1->f0x180_8 = a2->f0x180_8;
    sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 392)), ((struct s_140008d40_0 *)(((char *)((void *)a2)) + 392)));
    v5 = a2->f0x198_8;
    a1->f0x198_8 = v5;
    return v5;
}
