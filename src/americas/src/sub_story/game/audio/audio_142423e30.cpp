#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142423e30.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/animation/animation_14011bb20.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/streaming/streaming_142409ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_1424110f0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_1452b2e40.h"
#include "americas/src/sub_story/game/audio/audio_1454bfbc0.h"

uint64_t class_1466309d0::vf14(struct s_14011bbf0_32 *a2, void *a3)
{
    uint32_t v1, v2;
    struct s_144da31b0_0 *v3;
    uint64_t v4, v6, v7;
    void *v5;
    struct s_142423e30_32 *v8;
    struct s_142423e30_33 *v9;
    uint32_t local_44;

    local_44 = 0;
    sub_1454bfbc0(a2, a2->f0x164_32, &local_44);
    v1 = local_44;
    if (v1 != 0x3c30fa0e && v1 != 0x83b4f457) {
        return sub_142409ca0(this, a2, a3);
    }
    v2 = this->f0x74_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return 0;
    }
    v3 = ((struct s_140837590_37 *)(((char *)((void *)this)) + 208));
    v4 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 7);
    for (;;) {
        v5 = ((char *)((void *)v3)) - 16;
        v6 = *(uint64_u *)v5;
        if (v6 == 0) goto continue_b8;
        v7 = sub_144da31b0(v3);
        if (v7 != sub_144da31b0(((struct s_140837590_37 *)(a2)))) goto continue_b8;
        v8 = ((struct s_14018d860_45 *)(*(ptr_u *)(((char *)((void *)v3)) - 24)));
        if (__builtin_expect(!!(v8 != NULL), 1)) {
            if ((uint8_t)sub_1452b2e40(((struct class_1465f4550 *)(v8->f0x10_64)), v8->f0x1c_32) == 0) goto continue_b8;
            v6 = *(uint64_u *)v5;
        }
        return sub_1424110f0(((void *)(v6)), v1, a3);
    continue_b8:
        if (__builtin_expect(!!(v4 == 144), 1)) {
            if (this->f0x74_32 == 0) {
                return 0;
            }
            v6 = this->f0xc0_64;
            if (v6 == 0) {
                return 0;
            }
            v9 = (struct s_142423e30_33 *)this->f0xb8_64;
            if (v9 == NULL) break;
            if (__builtin_expect(!!((uint8_t)sub_1452b2e40(((struct class_1465f4550 *)(v9->f0x10_64)), v9->f0x1c_32) == 0), 1)) {
                return 0;
            }
            v6 = this->f0xc0_64;
            break;
        }
        v3 = ((struct s_140837590_37 *)(((char *)((void *)v3)) + 144));
        v4 = v4 - 144;
    }
    return sub_1424110f0(((void *)(v6)), v1, a3);
}
