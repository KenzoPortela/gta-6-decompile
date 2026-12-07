#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14183aa60.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/script/script_1400c7b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7bb0.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c90.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_141603540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f62d80.h"
#include "americas/src/sub_story/game/renderer/renderer_144f62e00.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/peds/peds_14526cbc0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_146401e50::vf28(struct s_14183aa60_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v5, v8, v10;
    struct s_144f62a80_2 *v3;
    void *v4, *v7, *v9, *v11;
    struct s_144f62a80_2 *v6;
    uint8_t local_3b78[15192];

    __chkstk();
    v1 = a2->f0x0_32;
    if (v1 == 2) {
        v2 = sub_1400c7ff0(this);
        if ((uint8_t)v2 == 0) {
            return v2;
        }
        *(uint64_u *)&local_3b78[15184] = 0;
        v3 = (struct s_144f62a80_2 *)sub_1400c7b50(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
        v4 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        sub_144f626a0(((struct s_144f626a0_0 *)(local_3b78)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint8_t *)(((char *)(v4)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v3, 0);
        if ((uint8_t)sub_14526cbc0(((void *)(*(uint64_u *)&local_3b78[15184]))) == 0) {
            v2 = sub_140026c90(((void *)(*(uint64_u *)&local_3b78[15184])));
        } else {
            v2 = sub_14183ac30(this);
        }
        this->f0x391_8 = 0;
    } else {
        if (v1 != 4) {
            return v1;
        }
        v2 = sub_1400c7b70(this);
        if ((uint8_t)v2 == 0) {
            return v2;
        }
        v5 = *(uint8_t *)&g_14a952378;
        v6 = ((struct s_140034e90_1 *)(*(ptr_u *)(a2->f0x8_64 + 8)));
        *(uint64_u *)&local_3b78[15184] = 0;
        v7 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        sub_144f626a0(((struct s_144f626a0_0 *)(local_3b78)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint8_t *)(((char *)(v7)) + v5 + 192) << 3) + 16) + 32)), v6, 0);
        v8 = ((uint64_t)(sub_14526cbc0(((void *)(*(uint64_u *)&local_3b78[15184])))));
        v9 = *(ptr_u *)&local_3b78[15184];
        if ((uint8_t)v8 == 0) {
            sub_140026c90(v9);
        } else {
            v10 = VCALL(v9, 1)(v9);
            sub_14183ac40(this, ((struct class_146696f80 *)(*(uint64_u *)&local_3b78[15184])), (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v10 == 2));
            sub_1400cb1a0(this);
        }
        v2 = sub_1400c7bb0(this, ((struct class_146696f80 *)(*(uint64_u *)&local_3b78[15184])));
        if ((uint8_t)v2 == 0) {
            v2 = sub_1400ca760(this, ((struct class_146696f80 *)(*(uint64_u *)&local_3b78[15184])));
            this->f0x36c_32 = 0xbf800000;
            this->f0x61_8 = v2;
            this->f0x62_8 = this->f0x62_8 & 0xfd;
        }
        this->f0x392_8 = 0;
    }
    v11 = *(ptr_u *)&local_3b78[15184];
    if (v11 == NULL) {
        return v2;
    }
    v2 = VCALL(v11, 0)(v11, 0);
    return v2;
}

uint64_t sub_14183ac30(struct class_146401e50 *a1)
{
    return sub_1400c8190(a1, 2);
}

void sub_14183ac40(struct class_146401e50 *a1, struct s_1400cacd0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v3;
    uint8_t local_568[80];
    uint8_t local_518[146];
    uint8_t local_418[288];
    uint8_t local_2f8[288];
    uint8_t local_1d8[208];
    uint8_t local_108[216];

    sub_1400c88d0(((struct s_1400c8630_1 *)(local_568)));
    sub_144f62e00(((struct s_144f62e00_0 *)(local_418)));
    sub_144f62e00(((struct s_144f62e00_0 *)(local_2f8)));
    sub_144f62d80(((struct s_144f62d80_0 *)(local_1d8)));
    sub_144f62d80(((struct s_144f62d80_0 *)(local_108)));
    if (a1->f0x38e_8 == 1) {
        a1->f0x38f_8 = 1;
        sub_1400c84e0(((struct s_1400c82f0_0 *)(a1)), a2, ((struct s_1400c8630_1 *)(local_568)));
        sub_1400c8a10(a1, a2, ((struct s_1400c8630_1 *)(local_568)), ((struct s_1400cdc90_2 *)(local_418)), ((uint64_t)(local_1d8)), (uint8_t)a3);
        v1 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)a1->f0x2f8_64)));
        sub_1400c9200(a1, ((struct s_1400716e0_0 *)(*(uint64_u *)(*(uint64_u *)(v1 + ((uint64_t)*(uint8_t *)(v1 + *(uint8_t *)&g_14abc3ac0 + 192) << 3) + 16) + 32))));
    } else {
        sub_1400cc190(a1, *(uint8_t *)&local_518[145]);
        sub_1400c84e0(((struct s_1400c82f0_0 *)(a1)), a2, ((struct s_1400c8630_1 *)(local_568)));
        sub_1400c8a10(a1, a2, ((struct s_1400c8630_1 *)(local_568)), ((struct s_1400cdc90_2 *)(local_418)), ((uint64_t)(local_1d8)), (uint8_t)a3);
        sub_14183ae10(((struct s_1400c82f0_0 *)(a1)), a2, ((struct s_1400c8630_1 *)(local_568)), ((struct s_1400d2560_3 *)(local_418)), ((uint64_t)(local_1d8)), (uint8_t)a3);
        v2 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)a1->f0x2f8_64)));
        sub_1400c84b0(a1, ((struct s_1400716e0_0 *)(*(uint64_u *)(*(uint64_u *)(v2 + ((uint64_t)*(uint8_t *)(v2 + *(uint8_t *)&g_14abc3ac0 + 192) << 3) + 16) + 32))), 2);
        if ((*(uint8_t *)&local_518[145] & 2) == 0) goto L_b2;
    }
    sub_1400dc5f0(a1, a2, ((struct s_1400dc5f0_2 *)(local_568)), ((uint64_t)(local_418)), ((uint64_t)(local_1d8)));
L_b2:
    *(uint32_u *)&local_568[68] = 0;
    v3 = *(uint64_u *)&local_568[72];
    if ((uint64_t)local_518 != v3 && v3 != 0) {
        sub_144d9c130(v3);
    }
    return;
}

void sub_14183ae10(struct s_14183ae10_0 *a1, struct s_1400d2560_1 *a2, struct s_1400c95c0_2 *a3, struct s_1400d2560_3 *a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    uint64_t v2, v10;
    struct s_1400c9a10_3 *v3;
    void *v4, *v6, *v7, *v8, *v9;
    struct s_1400c95c0_3 *v5;

    v1 = a6;
    v2 = a5;
    sub_141603540(a1, a2, a3, a4, v2);
    sub_1400d2560(a1, a2, a3, a4, v2, v1, 2);
    v3 = (struct s_1400c9a10_3 *)a1->f0x188_64;
    v4 = ((char *)((void *)a1)) + 172;
    sub_1400d9710(a1, a2, a3, v3, ((uint64_t)(a4)), ((uint64_t)(v4)));
    sub_1400c9a10(a1, a2, a3, v3, ((uint64_t)(a4)), ((uint64_t)(v4)));
    v5 = (struct s_1400c95c0_3 *)a1->f0x198_64;
    sub_1400c97d0(((struct s_140058b10_32 *)(a1)), a2, a3, v5, v2, a1->f0xc8_8);
    sub_1400c95c0(((struct s_1400c95c0_0 *)(a1)), a2, a3, v5, v2, a1->f0xc8_8);
    v6 = (void *)(a1->f0x188_64 + 432);
    v7 = ((char *)((void *)a4)) + 288;
    v8 = ((char *)((void *)a1)) + 180;
    sub_1400d9710(a1, a2, a3, ((struct s_1400c9200_32 *)(v6)), ((uint64_t)(v7)), ((uint64_t)(v8)));
    sub_1400c9a10(a1, a2, a3, ((struct s_1400c9200_32 *)(v6)), ((uint64_t)(v7)), ((uint64_t)(v8)));
    v9 = (void *)(a1->f0x198_64 + 176);
    v10 = v2 + 208;
    sub_1400c97d0(((struct s_140058b10_32 *)(a1)), a2, a3, ((struct s_1400c7c90_32 *)(v9)), v10, a1->f0xd8_8);
    sub_1400c95c0(((struct s_1400c95c0_0 *)(a1)), a2, a3, ((struct s_1400c7c90_32 *)(v9)), v10, a1->f0xd8_8);
    return;
}
