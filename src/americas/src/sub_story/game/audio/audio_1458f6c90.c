#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f6c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140674c70.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/audio/audio_14116a9e0.h"
#include "americas/src/sub_story/game/audio/audio_142dca270.h"

uint64_t class_146362c30__vf19(uint64_t a1, struct s_1458f6c90_1 *a2)
{
    void *v1, *v5;
    uint32_t v2, v3, v4;

    v1 = (void *)a2->f0x108_64;
    v2 = *(uint32_u *)v1;
    if (v2 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v3 = v2 & 0x1ffff;
    v4 = *(uint32_u *)(*(uint64_u *)(v1 + 40) + ((uint64_t)v3 << 2));
    if ((~v4 & *(uint32_u *)(v1 + 48)) != 0) {
        return (uint64_t)v1;
    }
    if ((v4 & 0x7fe0000) == (v2 & 0xfffe0000)) {
        v5 = *(ptr_u *)v1;
        if (v5 != NULL) {
            v1 = (void *)sub_141169b70(*(uint32_u *)(v5 + v3 * *(uint32_u *)(v1 + 8) + 156));
            if (v1 != NULL) {
                return sub_1458f6d10(v1);
            }
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f6d10(struct s_1458f6d10_0 *a1)
{
    uint32_t v1, v3;
    uint8_t v2;
    uint64_t v4;

    v1 = a1->f0x18_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 0x20) != 0), 0)) {
        sub_142dca310(a1);
        v2 = a1->f0x18_32;
    } else {
        v2 = v1;
    }
    if (__builtin_expect(!!((v2 & 0x10) != 0), 0)) {
        sub_14116a9e0(a1, 0);
    }
    sub_141169bc0(a1, 0, 0);
    v3 = a1->f0x18_32;
    if (__builtin_expect(!!((v3 >> 8) & 1), 0)) {
        a1->f0x18_32 = v3 & 0xfffffeff;
        v4 = a1->f0x30_64 | a1->f0x20_64;
        if (v4 != 0) {
            return ((fn_t)a1->f0x38_64)((void *)a1 + 32, 8);
        }
    } else {
        v4 = v3;
    }
    return v4;
}
