#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140101320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t class_1464de9c0::vf165(uint8_t a2, void *a3)
{
    struct s_140101320_32 *v1;
    struct s_140101320_33 *v2;
    uint64_t v3;

    if (this->f0x24_32 != 0x3491773f || this->f0xee8_32 != 1) {
        return ((struct class_1464a6520 *)((struct class_1464a6520 *)this))->vf165(a2, a3);
    }
    v1 = (struct s_140101320_32 *)this->f0xee0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_140101320_33 *)sub_144eb3780(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = sub_140101390((uint8_t)v2->f0x18_32, v2->f0x30_32);
            if ((uint8_t)v3 != 0) {
                *(uint8_t *)a3 = 1;
                return (v3 & 0xffffffffffffff00) | 1;
            }
        }
    }
    return ((struct class_1464a6520 *)((struct class_1464a6520 *)this))->vf165(a2, a3);
}

int32_t sub_140101390(uint8_t a1, uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((a1 & 2) != 0), 1)) {
        return v1;
    }
    if (a2 != 0) {
        if ((uint8_t)sub_144e3f250(*(uint32_u *)&g_14abbef40, a2) != 0) {
            return v1;
        }
    }
    return 0;
}
