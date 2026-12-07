#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141df04b0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/camera/camera_140a0ef30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795000.h"
#include "americas/src/sub_story/game/network/network_141df0740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1463f5130::vf1()
{
    uint16_t v1;
    uint32_t v2, v3, v8, v9, v14, v21, v22, v23;
    struct s_141df04b0_32 *v4;
    void *v5, *v6, *v7, *v10, *v11, *v17, *v18;
    uint64_t v12, v13, v19, v20;
    struct s_141df04b0_33 *v15;
    uint32_t v16;
    uint32_t local_5c;
    uint8_t local_58[16];

    *(uint128_t *)local_58 = 0;
    sub_141df0640(((struct s_140003fc0_0 *)(local_58)));
    v1 = this->f0x1a_16;
    v2 = *(uint32_u *)&local_58[4];
    v3 = v2 + (uint64_t)v1;
    if (v3 > v1) {
        sub_141df0740(((struct s_140145b90_0 *)(((char *)((void *)this)) + 16)), v3, this->f0x18_16);
    }
    v4 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f80));
    v5 = *(ptr_u *)&local_58[8];
    if (__builtin_expect(!!(((v4 == NULL) | (v2 == 0)) != 0), 0)) {
        if (v5 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v5))); return;
    }
    v6 = ((char *)(v5)) + ((uint64_t)v2 << 2);
    v7 = v5;
    do {
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            v8 = *(uint32_u *)v7;
            if (v8 == 0) goto continue_b24;
            if (v4->f0x20_8 != 1 || v4->f0x21_8 == 1) {
                v9 = v4->f0x14_32;
                if (v9 == 0) goto continue_b24;
                v10 = (void *)v4->f0x18_64;
                v11 = *(ptr_u *)&g_14ab83ec0;
                v12 = (uint64_t)v9 << 2;
                v13 = 0;
                for (;;) {
                    v14 = *(uint32_u *)(((char *)(v10)) + v13);
                    v15 = ((struct s_141df04b0_33 *)(((char *)(v11)) + v14));
                    if (*(uint32_u *)((v14 != 0 ? (uint64_t)v15 : (uint64_t)v14) + 32) == v8) break;
                    v13 = v13 + 4;
                    if (v12 == v13) goto continue_b24;
                }
            } else {
                v16 = v4->f0x14_32 - 1;
                if (v16 < 0) goto continue_b24;
                v17 = (void *)v4->f0x18_64;
                v18 = *(ptr_u *)&g_14ab83ec0;
                v19 = 0;
                v20 = (uint32_t)v16;
                for (;;) {
                    v21 = (uint32_t)(v19 + v20) >> 1;
                    v22 = *(uint32_u *)(((char *)(v17)) + ((uint64_t)v21 << 2));
                    v15 = ((struct s_141df04b0_33 *)(((char *)(v18)) + v22));
                    v23 = *(uint32_u *)((v22 != 0 ? (uint64_t)v15 : (uint64_t)v22) + 32);
                    if (v23 == v8) break;
                    if (v23 > v8) {
                        v20 = v21 - 1;
                    } else {
                        v19 = v21 + 1;
                    }
                    if ((int32_t)v19 > (int32_t)v20) goto continue_b24;
                }
            }
            if (v15 != NULL && v15->f0x19_8 == 1) {
                sub_141795000(((struct s_1406d6fd0_0 *)(v15->f0x10_64)), &local_5c);
                ((struct class_1463f31c0 *)(this))->sub_140a0ef30(local_5c);
                v4 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f80));
            }
        }
    continue_b24:
        v7 = ((char *)(v7)) + 4;
    } while (v7 != v6);
    if (v5 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v5))); return;
}

void sub_141df0640(struct s_141df0640_0 *a1)
{
    void *v1, *v6, *v9, *v13;
    uint32_t v2, v4, v5, v7, v12, v14, v15;
    struct s_141df0640_32 *v3;
    uint64_t v8;
    int64_t v10;
    int32_t v11;

    v1 = *(ptr_u *)&g_14a922f80;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 2)(v1);
    v2 = a1->f0x4_32;
    v3 = ((struct s_14003eee0_32 *)(*(ptr_u *)&g_14a922f80));
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x14_32;
    }
    v5 = v4 + v2;
    if (a1->f0x0_32 < v5) {
        v6 = (void *)sub_144d9c140(4, (uint64_t)v5 << 2);
        v7 = a1->f0x4_32;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            memcpy(v6, ((void *)(a1->f0x8_64)), (uint64_t)v7 << 2);
        }
        v8 = a1->f0x8_64;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            sub_144d9c130(v8);
        }
        a1->f0x8_64 = (uint64_t)v6;
        a1->f0x0_32 = v5;
        v3 = ((struct s_14003eee0_32 *)(*(ptr_u *)&g_14a922f80));
    }
    v9 = *(ptr_u *)&g_14ab83ec0;
    v10 = 0;
    for (;;) {
        if (v3 == NULL) {
            v11 = 0;
        } else {
            v11 = v3->f0x14_32;
        }
        if (v10 >= v11) break;
        v12 = a1->f0x4_32;
        v13 = (void *)a1->f0x8_64;
        v14 = *(uint32_u *)(v3->f0x18_64 + (v10 << 2));
        v15 = *(uint32_u *)((v14 == 0 ? (uint64_t)v14 : (uint64_t)v9 + v14) + 32);
        a1->f0x4_32 = v12 + 1;
        *(uint32_u *)(((char *)(v13)) + ((uint64_t)v12 << 2)) = v15;
        v10 = v10 + 1;
    }
    return;
}
