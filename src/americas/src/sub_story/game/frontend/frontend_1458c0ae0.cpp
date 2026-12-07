#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1458c0ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/frontend/DepthOccluded.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd7b00.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"
#include "americas/src/sub_story/game/text/text_1454c8ab0.h"

uint64_t class_146636690::vf1(void *a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) + 392;
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    sub_1458c0b30(((char *)((void *)this)) + 480, a2, ((char *)((void *)this)) + 232);
    return sub_14515ada0(((struct s_140004b40_0 *)(v1)));
}

void sub_1458c0b30(void *a1, void *a2, void *a3)
{
    int64_t v1, v2;
    struct s_1458c0b30_32 *v3;
    uint64_t v4;
    uint8_t local_30[16];

    *(ptr_u *)local_30 = a2;
    v1 = sub_1458c0bc0(a1, local_30);
    v2 = v1 > 0 ? v1 : 0;
    if (__builtin_expect(!!(v1 > -1), 0)) {
        v3 = ((struct s_140007210_32 *)(*(ptr_u *)a1));
        if (v3 != NULL && v2 <= (int64_t)v3->f0x8_64) {
            *(uint32_u *)(((char *)((void *)v3)) + (v2 << 5) + 40) = *(uint32_u *)a3;
            return;
        }
    }
    *(ptr_u *)local_30 = a2;
    *(ptr_u *)&local_30[8] = a3;
    v4 = *(uint64_u *)a2 & 0xfffffffffffffffc;
    sub_141bd7c90(a1, a1, ((struct s_141bd7c90_2 *)(local_30)), sub_1454c8ab0(((void *)(v4 + 12)), *(uint64_u *)v4 & 0x7fffffffffffffff));
    return;
}

uint64_t sub_1458c0bc0(void *a1, void *a2)
{
    struct s_1458c0bc0_32 *v1;
    uint64_t v2, v3, v4, v7, v8, v9;
    void *v5;
    struct s_1458c0bc0_33 *v6;

    v1 = ((struct s_140007210_32 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return 0xffffffffffffffff;
    }
    v2 = *(uint64_u *)*(uint64_u *)a2 & 0xfffffffffffffffc;
    v3 = sub_1454c8ab0(((void *)(v2 + 12)), *(uint64_u *)v2 & 0x7fffffffffffffff);
    v4 = v3 & v1->f0x8_64;
    v5 = ((char *)((void *)v1)) + (v4 << 5);
    v6 = ((struct s_140014c50_0 *)(((char *)(v5)) + 16));
    if (v6->f0x0_64 == -2) {
        return 0xffffffffffffffff;
    }
    if (*(uint64_u *)(((char *)(v5)) + 24) != v4) {
        return 0xffffffffffffffff;
    }
    v7 = v4;
    v8 = v4;
    for (;;) {
        if (v7 == v4) {
            if ((uint32_t)sub_140b83810(((void *)((v6->f0x10_64 & 0xfffffffffffffffc) + 12)), ((void *)((*(uint64_u *)*(uint64_u *)a2 & 0xfffffffffffffffc) + 12))) == 0) {
                return v8;
            }
        }
        v8 = v6->f0x0_64;
        if (v8 == -1) break;
        v9 = *(uint64_u *)a1 + (v8 << 5);
        v7 = *(uint64_u *)(v9 + 24);
        v6 = (struct s_1458c0bc0_33 *)(v9 + 16);
    }
    return 0xffffffffffffffff;
}
