#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1432e0a60.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140770200.h"
#include "americas/src/sub_story/game/streaming/streaming_1432e09f0.h"

int32_t class_1463e0fe0::vf9(struct s_140040480_32 *a2)
{
    uint64_t rax;
    struct s_1432e0a60_32 *v1;
    uint32_t v2, v3, v4, v8, v13, v14, v15;
    void *v5, *v6, *v9, *v10;
    uint64_t v7, v11, v12;

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148fe1150));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = (rax & 0xffffffffffff0000) | 0xffff;
    } else {
        v3 = this->f0x14_32;
        if (v3 == 0) {
            v2 = 0xffffffff;
            a2->f0x24_32 = this->f0x1c_16 != (uint16_t)v2;
            return v2;
        }
        if (__builtin_expect(!!(v1->f0x20_8 != 1 || v1->f0x21_8 == 1), 1)) {
            v4 = v1->f0x14_32;
            if (v4 == 0) {
                v2 = 0xffffffff;
                a2->f0x24_32 = this->f0x1c_16 != (uint16_t)v2;
                return v2;
            }
            v6 = *(ptr_u *)&g_14ab83ec0;
            v5 = (void *)v1->f0x18_64;
            v7 = 0;
            while ((v8 = *(uint32_u *)(((char *)(v5)) + (v7 << 2)), *(uint32_u *)((v8 == 0 ? (uint64_t)v8 : (uint64_t)v6 + v8) + 32) != v3)) {
                v7 = v7 + 1;
                if (v4 == v7) {
                    v2 = 0xffffffff;
                    a2->f0x24_32 = this->f0x1c_16 != (uint16_t)v2;
                    return v2;
                }
            }
            v2 = v7;
        } else {
            v9 = (void *)v1->f0x18_64;
            v10 = *(ptr_u *)&g_14ab83ec0;
            v11 = 0;
            v12 = v1->f0x14_32 - 1;
            for (;;) {
                v13 = (uint32_t)(v11 + v12) >> 1;
                v14 = *(uint32_u *)(((char *)(v9)) + ((uint64_t)v13 << 2));
                v15 = *(uint32_u *)((v14 == 0 ? (uint64_t)v14 : (uint64_t)v10 + v14) + 32);
                if (v15 == v3) break;
                if (v15 > v3) {
                    v12 = v13 - 1;
                } else {
                    v11 = v13 + 1;
                }
                if ((uint32_t)v11 > (uint32_t)v12) {
                    v2 = 0xffffffff;
                    a2->f0x24_32 = this->f0x1c_16 != (uint16_t)v2;
                    return v2;
                }
            }
            v2 = v13;
        }
    }
    a2->f0x24_32 = this->f0x1c_16 != (uint16_t)v2;
    return v2;
}
