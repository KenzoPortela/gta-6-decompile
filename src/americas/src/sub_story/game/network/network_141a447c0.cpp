#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a447c0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e33d10.h"

int32_t class_146208640::vf188(struct s_140145b90_0 *a2)
{
    uint64_t v1, v11;
    struct s_141a447c0_32 *v2;
    uint32_t v3, v4, v5, v9, v15;
    struct s_141a447c0_33 *v6;
    void *v7, *v8, *v12, *v13, *v14;
    int32_t v10;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf47)(this)   == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = (struct s_141a447c0_32 *)sub_144e25940(((struct s_140007c20_0 *)(this->f0x170_64)), this->f0x1a0_64);
    v3 = v2->f0x1d4_32;
    v4 = a2->f0xa_16;
    v5 = v3 < v4 ? v3 : v4;
    if (v5 == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v6 = (struct s_141a447c0_33 *)sub_141a448c0(((struct s_141a448c0_0 *)(this->f0x1a8_64)));
    v7 = (void *)a2->f0x0_64;
    v8 = (void *)v6->f0x20_64;
    v9 = 0;
    v1 = 0;
    do {
        v10 = v2->f0x1d0_32;
        v11 = v9;
        if (__builtin_expect(!!((int32_t)v9 >= v10), 0)) {
            v12 = (void *)v2->f0x198_64;
            for (;;) {
                v11 = sub_144e33d10(v12, (uint32_t)v10, (uint32_t)v11);
                if ((int32_t)v11 < v10) break;
            }
        }
        v13 = ((char *)(v8)) + (uint64_t)(uint32_t)v11 * 48;
        if (__builtin_expect(!!(*(uint16_u *)(((char *)(v13)) + 6) != 0xffff || (*(uint8_t *)v13 & 1) != 0), 0)) {
            v14 = ((char *)(v7)) + ((uint64_t)(v9 >> 5) << 2);
            *(uint32_u *)v14 = *(uint32_u *)v14 | ((uint32_t)1 << ((uint8_t)v9 & 0x1f));
            v1 = (v1 & 0xffffffffffffff00) | 1;
        }
        v15 = v9 + 1;
        v9 = v15;
    } while (v9 != v5);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void *sub_141a448c0(struct s_141a448c0_0 *a1)
{
    if (a1 == NULL || (a1->f0xb9_8 & 4) == 0) {
        return NULL;
    }
    return (void *)a1->f0xa0_64;
}
