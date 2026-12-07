#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140fe79a0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/task/ai_140fe7960.h"
#include "americas/src/sub_story/game/physics/physics_14101b450.h"
#include "americas/src/sub_story/game/network/network_1441fa9c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t class_1465c26b0::vf15(struct s_140014c20_0 *a2)
{
    uint32_t v1;

    v1 = this->f0xc_32;
    if (v1 != 0) {
        if (__builtin_expect(!!(*(int32_u *)(*(uint64_u *)(this->f0x10_64 + ((uint64_t)(v1 - 1) << 3)) + 8) > (int32_t)a2->f0x8_32), 0)) {
            return 0;
        }
    }
    this->f0xc_32 = 0;
    return sub_140fe79e0(((struct class_1465bbe50 *)(this)), a2);
}

int8_t class_1465bbe50::vf15(uint64_t a2)
{
    return sub_140fe79e0(this, ((void *)(a2)));
}

int8_t sub_140fe79e0(struct class_1465bbe50 *a1, void *a2)
{
    void *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v4, v7, v8;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        for (;;) {
            if (*(uint64_u *)(((char *)(v1)) + v4) == (uint64_t)a2) {
                return 0;
            }
            v4 = v4 + 8;
            if (v3 == v4) break;
        }
    }
    if (__builtin_expect(!!(v2 == a1->f0x8_32), 0)) {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
        v6 = a1->f0xc_32;
        if (v6 != 0) {
            memcpy(v1, ((void *)(a1->f0x10_64)), (uint64_t)v6 << 3);
        }
        v7 = a1->f0x10_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x10_64 = (uint64_t)v1;
        a1->f0x8_32 = v5;
        v8 = a1->f0xc_32;
    } else {
        v8 = v2;
    }
    a1->f0xc_32 = (uint32_t)v8 + 1;
    *(ptr_u *)(((char *)(v1)) + (v8 << 3)) = a2;
    sub_140fe7ad0(a1->f0xc_32, ((void *)(a1->f0x10_64)));
    return 1;
}

void sub_140fe7ad0(uint32_t a1, void *a2)
{
    sub_140fe7af0(a2, ((char *)(a2)) + ((uint64_t)a1 << 3)); return;
}

void sub_140fe7af0(void *a1, void *a2)
{
    uint64_t v1;
    void *v2, *v3, *v6, *v8;
    struct s_140fe7af0_32 *v4, *v7;
    int32_t v5;
    uint8_t local_1030[16];

    __chkstk();
    v1 = (int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3;
    if (__builtin_expect(!!((int64_t)v1 > 32), 0)) {
        sub_1441fafe0(((struct s_140045f20_0 *)(local_1030)), v1 - (v1 >> 1));
        sub_1441fcdc0(a1, a2, v1, ((void *)(*(uint64_u *)local_1030)), *(uint64_u *)&local_1030[8]);
        if (*(uint64_u *)&local_1030[8] >= 513) {
            sub_14101b450(((void *)(*(uint64_u *)local_1030)));
        }
    } else {
        v2 = ((char *)(a1)) + 8;
        if (__builtin_expect(!!(((v2 == a2) | (a1 == a2)) != 0), 0)) {
            return;
        }
        v3 = a1;
        for (;;) {
            v4 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v3)) + 8)));
            v5 = v4->f0x8_32;
            if (v5 < *(int32_u *)(*(uint64_u *)a1 + 8)) {
                sub_140301860(a1, v2, ((char *)(v3)) + 16);
                v6 = a1;
            } else {
                v7 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v2)) - 8)));
                v6 = v2;
                while (v5 < (int32_t)v7->f0x8_32) {
                    *(ptr_u *)v6 = v7;
                    v7 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v6)) - 16)));
                    v6 = ((char *)(v6)) - 8;
                }
            }
            v8 = ((char *)(v2)) + 8;
            *(ptr_u *)v6 = v4;
            if (v8 == a2) break;
            v3 = v2;
            v2 = v8;
        }
    }
    return;
}
