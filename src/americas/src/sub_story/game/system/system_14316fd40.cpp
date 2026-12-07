#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14316fd40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8fb0.h"
#include "americas/src/sub_story/game/animation/animation_143169a00.h"
#include "americas/src/sub_story/game/audio/audio_1447ac110.h"

int32_t class_1463d0fb0::vf5(uint64_t a2, uint32_t a3, uint8_t a4, uint64_t a5)
{
    uint64_t v1;
    uint32_t v2;

    v1 = a5;
    if ((int32_t)a2 < 272409482) {
        if ((int32_t)a2 < -1403284008) {
            if ((uint32_t)a2 == 0x81f6ed4e) {
                return 0;
            }
            if ((uint32_t)a2 != 0x98e1750c) {
                if ((uint32_t)a2 == 0x9d1e216d) {
                    return 0;
                }
                return (uint32_t)((uint32_t)a2 != 0x60d0644c);
            }
        } else {
            if ((int32_t)a2 <= -642966925) {
                if ((uint32_t)a2 == 0xac5b95d8 || (uint32_t)a2 == 0xd813b616) {
                    return 0;
                }
                return (uint32_t)((uint32_t)a2 != 0x60d0644c);
            }
            if ((uint32_t)a2 == 0xd9ad1a74) {
                return 0;
            }
            if ((uint32_t)a2 != 0xf791a95f) {
                return (uint32_t)((uint32_t)a2 != 0x60d0644c);
            }
        }
        if (this->f0x38_64 == 0) {
            if ((int32_t)a2 > -669796843) {
                v2 = a2;
                if (v2 == 0xd813b616 || v2 == 0xd9ad1a74) {
                    return 0;
                }
                a2 = v2;
                return (uint32_t)((uint32_t)a2 != 0x60d0644c);
            }
            v2 = a2;
        } else {
            if ((uint8_t)((struct class_14667a400 *)((struct class_14667a400 *)this))->vf5((uint32_t)a2, a3, a4, v1) == 0) {
                return 0;
            }
            v2 = a2;
            if ((int32_t)a2 >= -669796842) {
                if (v2 == 0xd813b616 || v2 == 0xd9ad1a74) {
                    return 0;
                }
                a2 = v2;
                return (uint32_t)((uint32_t)a2 != 0x60d0644c);
            }
        }
        if (v2 == 0x9d1e216d || v2 == 0xac5b95d8) {
            return 0;
        }
        a2 = v2;
    } else if ((int32_t)a2 > 1468863959) {
        if ((int32_t)a2 > 2058002271) {
            if ((uint32_t)a2 == 0x7aaa9f60 || (uint32_t)a2 == 0x7e58c0a0) {
                return 0;
            }
        } else if ((uint32_t)a2 == 0x578d15d8 || (uint32_t)a2 == 0x6ddef121) {
            return 0;
        }
    } else if ((int32_t)a2 > 911031258) {
        if ((uint32_t)a2 == 0x364d3bdb || (uint32_t)a2 == 0x39d10d6a) {
            return 0;
        }
    } else if ((uint32_t)a2 == 0x103ca38a || (uint32_t)a2 == 0x29d6d366) {
        return 0;
    }
    return (uint32_t)((uint32_t)a2 != 0x60d0644c);
}
