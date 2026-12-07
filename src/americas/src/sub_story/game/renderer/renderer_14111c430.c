#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14111c430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/peds/peds_1430302d0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"

int32_t sub_14111c430(struct s_140b07760_0 *a1, struct s_14111c430_1 *a2)
{
    uint64_t rsi;
    uint32_t v1;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 == NULL) {
        return v1;
    }
    if ((uint8_t)sub_14111c470(a1, a2) == 0) {
        if (__builtin_expect(!!(a2->f0x30_8 == 3), 1)) {
            if ((uint8_t)sub_14111c4a0(a2, a1) != 0) {
                return v1;
            }
        }
        v1 = 0;
    }
    return v1;
}

int8_t sub_14111c470(struct s_140b07760_0 *a1, void *a2)
{
    struct s_14111c470_32 *v1;
    uint8_t v2;

    v1 = (struct s_14111c470_32 *)sub_140b07760(a1);
    if (__builtin_expect(!!(v1 != NULL && v1->f0x318_64 == (uint64_t)a2), 0)) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_14111c4a0(struct s_14111c4e0_1 *a1, void *a2)
{
    uint8_t v1;
    uint64_t v2;
    uint64_t local_18;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        local_18 = 0;
        v2 = sub_14111c4e0(&local_18, a1);
        v1 = (local_18 == (uint64_t)a2) & (uint8_t)v2;
    }
    return v1;
}

int8_t sub_14111c4e0(void *a1, struct s_14111c4e0_1 *a2)
{
    uint64_t v1, v3;
    void *v2;

    if (a2->f0x30_8 == 3) {
        v1 = sub_144da10f0(a2->f0x9c_32);
        if (v1 != 0) {
            v2 = (void *)(v1 + 288);
            v3 = sub_144e92640(v2, 348);
            if (__builtin_expect(!!((uint32_t)v3 != -1), 0)) {
                sub_1430302d0(v2, (uint32_t)v3, a1);
                return 1;
            }
        }
    }
    return 0;
}
