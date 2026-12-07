#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140c8f640.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"

uint64_t sub_140c8f640(struct s_140c8f640_0 *a1)
{
    return sub_140c8f660(*(uint64_u *)a1->f0x0_64 + 8, a1);
}

uint64_t sub_140c8f660(struct s_140c8f660_0 *a1, struct s_140c8f660_1 *a2)
{
    struct s_140c8f660_32 *v1, *v6;
    struct s_140c8f660_33 *v2;
    uint32_t v3;
    uint64_t v4, v9;
    void *v5, *v8;
    uint16_t v7;

    v1 = (struct s_140c8f660_32 *)a1->f0x8_64;
    v2 = (struct s_140c8f660_33 *)v1->f0x20_64;
    if (__builtin_expect(!!((v2->f0x6c_8 & 0x1c) != 0), 1)) {
        v3 = v2->f0x1c_32 + 0x7ffffff9;
        if (v3 < 4) {
            switch ((uint64_t)v3) {
            case 0:
                v4 = (uint32_t)*(int8_t *)((void *)v1 + v1->f0x10_32 * a1->f0x10_32 + 40);
                break;
            case 1:
                v4 = *(uint8_t *)((void *)v1 + v1->f0x10_32 * a1->f0x10_32 + 40);
                break;
            case 2: case 3:
                v4 = (uint32_t)*(int16_u *)((void *)v1 + v1->f0x10_32 * a1->f0x10_32 + 40);
                break;
            default:
                __unreachable();
            }
            v5 = (void *)a2->f0x8_64;
        } else {
            a2->f0x14_32 = ((uint32_t)v2->f0x70_16 + 7) >> 3;
            *(uint64_u *)a2->f0x8_64 = 0;
            v6 = (struct s_140c8f660_32 *)a1->f0x8_64;
            v7 = v2->f0x70_16;
            v8 = (void *)v6 + v6->f0x10_32 * a1->f0x10_32 + 40;
            v5 = (void *)a2->f0x8_64;
            if (v7 == 8) {
                v9 = *(uint64_u *)v8;
                *(uint64_u *)v5 = v9;
                return v9;
            }
            if (__builtin_expect(!!(v7 != 4), 0)) {
                return memcpy(v5, v8, v7);
            }
            v4 = *(uint32_u *)v8;
        }
        *(uint32_u *)v5 = v4;
        return v4;
    }
    v9 = *(uint64_u *)((void *)v1 + v1->f0x10_32 * a1->f0x10_32 + 40);
    v5 = (void *)a2->f0x8_64;
    *(uint64_u *)v5 = v9;
    return v9;
}
