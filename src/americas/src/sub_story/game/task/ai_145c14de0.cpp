#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c14de0.h"
#include "americas/src/sub_story/game/network/network_140091b20.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/audio/audio_1407a5e70.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14324e360.h"
#include "americas/src/sub_story/game/network/network_1441cd730.h"
#include "americas/src/sub_story/game/audio/audio_144f1fb10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145814240.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3dba0.h"

void sub_145c14de0(void)
{
    *(ptr_u *)&g_14712b638 = (void *)&g_1463dc0d8;
    sub_145c14e80();
    sub_145c14e30();
    *(ptr_u *)&g_147131c38 = (void *)&g_1463dc7f0;
    *(uint8_t *)&g_147131c70 = 0;
    *(uint64_u *)&g_147131c78 = 0;
    *(uint8_t *)&g_147131c80 = 0;
    return;
}

void sub_145c14e30(void)
{
    *(ptr_u *)&g_147131c38 = (void *)&g_1465b5208;
    sub_145814240(((struct s_1400f9e50_32 *)(&g_147131c40)));
    *(uint64_u *)&g_147131c68 = 0;
    *(uint128_u *)&g_147131c58 = 0;
    (void)(atomic_xchg32((uint64_t)&g_147131c58, 0));
    return;
}

void sub_145c14e80(void)
{
    uint64_t v1;
    void *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18,
        *v19, *v20, *v21, *v22, *v23, *v24, *v25;

    ((struct class_1465b51e0 *)((struct class_1465b51e0 *)&g_14712b640))->ctor();
    *(ptr_u *)&g_14712b640 = (void *)&g_1463dc0b0;
    *(uint8_t *)&g_14712b670 = 0;
    v1 = 0;
    do {
        v2 = ((char *)((void *)&g_14712b788)) + v1;
        sub_140091b50(v2);
        v3 = ((char *)((void *)&g_14712b798)) + v1;
        sub_140091b50(v3);
        *(uint8_t *)(g_14712b688 + v1) = 0;
        *(uint8_t *)(g_14712b708 + v1) = 0;
        *(v256_u *)(g_14712b7b4 + v1) = v256(0, 0, 0, 0);
        *(v256_u *)(g_14712b7d4 + v1) = v256(0, 0, 0, 0);
        *(v256_u *)(g_14712b7f4 + v1) = v256(0, 0, 0, 0);
        *(v256_u *)(g_14712b814 + v1) = v256(0, 0, 0, 0);
        sub_144f1fb10(v2);
        sub_144f1fb10(v3);
        v4 = ((char *)((void *)&g_14712b938)) + v1;
        *(uint8_t *)(g_14712b7a8 + v1) = 0;
        *(uint64_u *)(g_14712b7ac + v1) = 0xffffffff;
        *(uint32_u *)(g_14712b834 + v1) = 0;
        sub_140091b50(v4);
        v5 = ((char *)((void *)&g_14712b948)) + v1;
        sub_140091b50(v5);
        *(uint8_t *)(g_14712b838 + v1) = 0;
        *(uint8_t *)(g_14712b8b8 + v1) = 0;
        *(v256_u *)(g_14712b964 + v1) = v256(0, 0, 0, 0);
        *(v256_u *)(g_14712b984 + v1) = v256(0, 0, 0, 0);
        *(v256_u *)(g_14712b9a4 + v1) = v256(0, 0, 0, 0);
        *(v256_u *)(g_14712b9c4 + v1) = v256(0, 0, 0, 0);
        sub_144f1fb10(v4);
        sub_144f1fb10(v5);
        v6 = ((char *)((void *)&g_14712bae8)) + v1;
        *(uint8_t *)(g_14712b958 + v1) = 0;
        *(uint64_u *)(g_14712b95c + v1) = 0xffffffff;
        *(uint32_u *)(g_14712b9e4 + v1) = 0;
        sub_140091b50(v6);
        v7 = ((char *)((void *)&g_14712baf8)) + v1;
        sub_140091b50(v7);
        *(uint8_t *)(g_14712b9e8 + v1) = 0;
        *(uint8_t *)(g_14712ba68 + v1) = 0;
        *(v256_u *)(g_14712bb14 + v1) = v256(0, 0, 0, 0);
        *(v256_u *)(g_14712bb34 + v1) = v256(0, 0, 0, 0);
        *(v256_u *)(g_14712bb54 + v1) = v256(0, 0, 0, 0);
        *(v256_u *)(g_14712bb74 + v1) = v256(0, 0, 0, 0);
        sub_144f1fb10(v6);
        sub_144f1fb10(v7);
        v8 = ((char *)((void *)&g_14712bc98)) + v1;
        *(uint8_t *)(g_14712bb08 + v1) = 0;
        *(uint64_u *)(g_14712bb0c + v1) = 0xffffffff;
        *(uint32_u *)(g_14712bb94 + v1) = 0;
        sub_140091b50(v8);
        v9 = ((char *)((void *)&g_14712bca8)) + v1;
        sub_140091b50(v9);
        *(uint8_t *)(g_14712bb98 + v1) = 0;
        *(uint8_t *)(g_14712bc18 + v1) = 0;
        *(v256_u *)(g_14712bcc4 + v1) = v256(0, 0, 0, 0);
        *(v256_u *)(g_14712bce4 + v1) = v256(0, 0, 0, 0);
        *(v256_u *)(g_14712bd04 + v1) = v256(0, 0, 0, 0);
        *(v256_u *)(g_14712bd24 + v1) = v256(0, 0, 0, 0);
        sub_144f1fb10(v8);
        sub_144f1fb10(v9);
        v10 = ((char *)((void *)&g_14712be48)) + v1;
        *(uint8_t *)(g_14712bcb8 + v1) = 0;
        *(uint64_u *)(g_14712bcbc + v1) = 0xffffffff;
        *(uint32_u *)(g_14712bd44 + v1) = 0;
        sub_140091b50(v10);
        v11 = ((char *)((void *)&g_14712be58)) + v1;
        sub_140091b50(v11);
        *(uint8_t *)(g_14712bd48 + v1) = 0;
        *(uint8_t *)(g_14712bdc8 + v1) = 0;
        *(v256_u *)(g_14712be74 + v1) = v256(0, 0, 0, 0);
        *(v256_u *)(g_14712be94 + v1) = v256(0, 0, 0, 0);
        *(v256_u *)(g_14712beb4 + v1) = v256(0, 0, 0, 0);
        *(v256_u *)(g_14712bed4 + v1) = v256(0, 0, 0, 0);
        sub_144f1fb10(v10);
        sub_144f1fb10(v11);
        v12 = ((char *)((void *)&g_14712bff8)) + v1;
        *(uint8_t *)(g_14712be68 + v1) = 0;
        *(uint64_u *)(g_14712be6c + v1) = 0xffffffff;
        *(uint32_u *)(g_14712bef4 + v1) = 0;
        sub_140091b50(v12);
        v13 = ((char *)((void *)&g_14712c008)) + v1;
        sub_140091b50(v13);
        *(uint8_t *)(g_14712bef8 + v1) = 0;
        *(uint8_t *)(g_14712bf78 + v1) = 0;
        *(v256_u *)(g_14712c024 + v1) = v256(0, 0, 0, 0);
        *(v256_u *)(g_14712c044 + v1) = v256(0, 0, 0, 0);
        *(v256_u *)(g_14712c064 + v1) = v256(0, 0, 0, 0);
        *(v256_u *)(g_14712c084 + v1) = v256(0, 0, 0, 0);
        sub_144f1fb10(v12);
        sub_144f1fb10(v13);
        v14 = ((char *)((void *)&g_14712c1a8)) + v1;
        *(uint8_t *)(g_14712c018 + v1) = 0;
        *(uint64_u *)(g_14712c01c + v1) = 0xffffffff;
        *(uint32_u *)(g_14712c0a4 + v1) = 0;
        sub_140091b50(v14);
        v15 = ((char *)((void *)&g_14712c1b8)) + v1;
        sub_140091b50(v15);
        *(uint8_t *)(g_14712c0a8 + v1) = 0;
        *(uint8_t *)(g_14712c128 + v1) = 0;
        *(v256_u *)(g_14712c1d4 + v1) = v256(0, 0, 0, 0);
        *(v256_u *)(g_14712c1f4 + v1) = v256(0, 0, 0, 0);
        *(v256_u *)(g_14712c214 + v1) = v256(0, 0, 0, 0);
        *(v256_u *)(g_14712c234 + v1) = v256(0, 0, 0, 0);
        sub_144f1fb10(v14);
        sub_144f1fb10(v15);
        v16 = ((char *)((void *)&g_14712c358)) + v1;
        *(uint8_t *)(g_14712c1c8 + v1) = 0;
        *(uint64_u *)(g_14712c1cc + v1) = 0xffffffff;
        *(uint32_u *)(g_14712c254 + v1) = 0;
        sub_140091b50(v16);
        v17 = ((char *)((void *)&g_14712c368)) + v1;
        sub_140091b50(v17);
        *(uint8_t *)(g_14712c258 + v1) = 0;
        *(uint8_t *)(g_14712c2d8 + v1) = 0;
        *(v256_u *)(g_14712c384 + v1) = v256(0, 0, 0, 0);
        *(v256_u *)(g_14712c3a4 + v1) = v256(0, 0, 0, 0);
        *(v256_u *)(g_14712c3c4 + v1) = v256(0, 0, 0, 0);
        *(v256_u *)(g_14712c3e4 + v1) = v256(0, 0, 0, 0);
        sub_144f1fb10(v16);
        sub_144f1fb10(v17);
        v18 = ((char *)((void *)&g_14712c508)) + v1;
        *(uint8_t *)(g_14712c378 + v1) = 0;
        *(uint64_u *)(g_14712c37c + v1) = 0xffffffff;
        *(uint32_u *)(g_14712c404 + v1) = 0;
        sub_140091b50(v18);
        v19 = ((char *)((void *)&g_14712c518)) + v1;
        sub_140091b50(v19);
        *(uint8_t *)(g_14712c408 + v1) = 0;
        *(uint8_t *)(g_14712c488 + v1) = 0;
        *(v256_u *)(g_14712c534 + v1) = v256(0, 0, 0, 0);
        *(v256_u *)(g_14712c554 + v1) = v256(0, 0, 0, 0);
        *(v256_u *)(g_14712c574 + v1) = v256(0, 0, 0, 0);
        *(v256_u *)(g_14712c594 + v1) = v256(0, 0, 0, 0);
        sub_144f1fb10(v18);
        sub_144f1fb10(v19);
        v20 = ((char *)((void *)&g_14712c6b8)) + v1;
        *(uint8_t *)(g_14712c528 + v1) = 0;
        *(uint64_u *)(g_14712c52c + v1) = 0xffffffff;
        *(uint32_u *)(g_14712c5b4 + v1) = 0;
        sub_140091b50(v20);
        v21 = ((char *)((void *)&g_14712c6c8)) + v1;
        sub_140091b50(v21);
        *(uint8_t *)(g_14712c5b8 + v1) = 0;
        *(uint8_t *)(g_14712c638 + v1) = 0;
        *(v256_u *)(g_14712c6e4 + v1) = v256(0, 0, 0, 0);
        *(v256_u *)(g_14712c704 + v1) = v256(0, 0, 0, 0);
        *(v256_u *)(g_14712c724 + v1) = v256(0, 0, 0, 0);
        *(v256_u *)(g_14712c744 + v1) = v256(0, 0, 0, 0);
        sub_144f1fb10(v20);
        sub_144f1fb10(v21);
        v22 = ((char *)((void *)&g_14712c868)) + v1;
        *(uint8_t *)(g_14712c6d8 + v1) = 0;
        *(uint64_u *)(g_14712c6dc + v1) = 0xffffffff;
        *(uint32_u *)(g_14712c764 + v1) = 0;
        sub_140091b50(v22);
        v23 = ((char *)((void *)&g_14712c878)) + v1;
        sub_140091b50(v23);
        *(uint8_t *)(g_14712c768 + v1) = 0;
        *(uint8_t *)(g_14712c7e8 + v1) = 0;
        *(v256_u *)(g_14712c894 + v1) = v256(0, 0, 0, 0);
        *(v256_u *)(g_14712c8b4 + v1) = v256(0, 0, 0, 0);
        *(v256_u *)(g_14712c8d4 + v1) = v256(0, 0, 0, 0);
        *(v256_u *)(g_14712c8f4 + v1) = v256(0, 0, 0, 0);
        sub_144f1fb10(v22);
        sub_144f1fb10(v23);
        v24 = ((char *)((void *)&g_14712ca18)) + v1;
        *(uint8_t *)(g_14712c888 + v1) = 0;
        *(uint64_u *)(g_14712c88c + v1) = 0xffffffff;
        *(uint32_u *)(g_14712c914 + v1) = 0;
        sub_140091b50(v24);
        v25 = ((char *)((void *)&g_14712ca28)) + v1;
        sub_140091b50(v25);
        *(uint8_t *)(g_14712c918 + v1) = 0;
        *(uint8_t *)(g_14712c998 + v1) = 0;
        *(v256_u *)(g_14712ca44 + v1) = v256(0, 0, 0, 0);
        *(v256_u *)(g_14712ca64 + v1) = v256(0, 0, 0, 0);
        *(v256_u *)(g_14712ca84 + v1) = v256(0, 0, 0, 0);
        *(v256_u *)(g_14712caa4 + v1) = v256(0, 0, 0, 0);
        sub_144f1fb10(v24);
        sub_144f1fb10(v25);
        *(uint8_t *)(g_14712ca38 + v1) = 0;
        *(uint64_u *)(g_14712ca3c + v1) = 0xffffffff;
        *(uint64_u *)(g_14712cac4 + v1) = 0;
        *(uint32_u *)(g_14712b680 + v1) = 0;
        *(uint32_u *)(g_14712b678 + v1) = 0xffffffff;
        v1 = v1 + 5208;
    } while (v1 != 0x65b8);
    *(uint32_u *)&g_147131c30 = 0;
    return;
}

struct class_1465b51e0 *class_1465b51e0::ctor(uint64_t x1)
{
    this->vt = ((struct class_1465b51e0_vtbl *)((void *)&g_1465b51e0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    sub_145814240(((struct s_1400f9e50_32 *)(((char *)((void *)this)) + 24)));
    return this;
}
