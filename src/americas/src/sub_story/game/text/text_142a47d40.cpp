#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142a47d40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14116ed50.h"
#include "americas/src/sub_story/game/audio/audio_14116ed60.h"
#include "americas/src/sub_story/game/camera/camera_142a46ec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

int8_t class_14631a200__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a47f80(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a46f50(v1);
    }
    return 1;
}

void *class_14631a200__vf1(uint64_t a1, void *a2)
{
    sub_142a47f80(a2);
    return a2;
}

int32_t class_14631a200__vf4(void)
{
    return *(uint32_u *)&g_147bc7e18;
}

struct class_14631a200 *class_14631a200::vf5(uint32_t a2)
{
    uint64_t v1;
    uint64_t local_28;

    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    sub_144fc9930(&local_28, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_28);
    this->f0x18_64 = 0;
    this->f0x10_32 = 0;
    sub_144fc9930(&local_28, 0);
    sub_144fd9d80(local_28);
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

int32_t class_14631a200::vf10(struct s_14116ed60_0 *a2)
{
    sub_14116ed60(a2, this);
    return 2;
}

int8_t class_14631a200::vf17()
{
    uint16_t v1, v12;
    uint32_t v2, v4, v9, v10, v14, v17, v23, v25;
    struct s_142a47e50_32 *v3, *v6;
    uint64_t v5, v7, v18, v19, v21;
    void *v8, *v11, *v13, *v15, *v22, *v24;
    struct s_142a47e50_33 *v16, *v20;

    v1 = *(uint16_u *)&g_14999aa20;
    if (v1 == 0) {
        v2 = 0xffffff9c;
    } else {
        v3 = ((struct s_140005030_32 *)(*(ptr_u *)&g_14999aa18));
        v4 = this->f0x20_32;
        v5 = v1;
        v6 = v3;
        do {
            v7 = v5 >> 1;
            v8 = ((char *)((void *)v6)) + (v7 << 3);
            v9 = *(uint32_u *)v8;
            v5 = v9 >= v4 ? v7 : ~v7 + v5;
            v6 = (struct s_142a47e50_32 *)(v9 < v4 ? (uint64_t)v8 + 8 : (uint64_t)v6);
        } while ((int64_t)v5 > 0);
        if ((uint64_t)v6 == (uint64_t)v3 + ((uint64_t)v1 << 3) || v6->f0x0_32 != v4) {
            v2 = 0xffffff9c;
        } else {
            v2 = v6->f0x4_32;
        }
    }
    this->f0x8_32 = v2;
    v10 = this->f0x14_32;
    if (v10 == 0) {
        return 1;
    }
    v11 = (void *)this->f0x18_64;
    v12 = v1;
    v13 = ((char *)(v11)) + (uint64_t)v10 * 12;
    v14 = v10;
    v15 = v11;
    do {
        if (v12 != 0) {
            v16 = ((struct s_140005030_32 *)(*(ptr_u *)&g_14999aa18));
            v17 = *(uint32_u *)(((char *)(v11)) + 4);
            v18 = v12;
            v19 = v18;
            v20 = v16;
            do {
                v21 = v19 >> 1;
                v22 = ((char *)((void *)v20)) + (v21 << 3);
                v23 = *(uint32_u *)v22;
                v19 = v23 >= v17 ? v21 : ~v21 + v19;
                v20 = (struct s_142a47e50_33 *)(v23 < v17 ? (uint64_t)v22 + 8 : (uint64_t)v20);
            } while ((int64_t)v19 > 0);
            if ((uint64_t)v20 != (uint64_t)v16 + (v18 << 3) && v20->f0x0_32 == v17) {
                *(uint32_u *)(((char *)(v11)) + 8) = v20->f0x4_32;
                v11 = ((char *)(v11)) + 12;
                goto continue_b14;
            }
        }
        v24 = ((char *)(v11)) + 12;
        memmove(v11, v24, ((uint64_t)(((char *)(v13)) - (uint64_t)v24)));
        v25 = this->f0x14_32 - 1;
        this->f0x14_32 = v25;
        v14 = v25;
        v15 = (void *)this->f0x18_64;
        v12 = *(uint16_u *)&g_14999aa20;
    continue_b14:
        v13 = ((char *)(v15)) + (uint64_t)v14 * 12;
    } while (v11 != v13);
    return 1;
}

void sub_142a47f80(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146970a50;
    return;
}
