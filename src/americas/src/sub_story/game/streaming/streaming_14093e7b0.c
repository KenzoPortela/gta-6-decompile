#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e7b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e810.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

int32_t sub_14093e7b0(uint8_t a1, struct s_14093e7b0_1 *a2)
{
    struct s_14093e7b0_32 *v1;
    struct s_14093e7b0_33 *v2;
    struct s_14093e7b0_34 *v3;
    uint64_t v4;
    uint8_t v5;

    if ((a1 & 2) == 0) {
        return 0;
    }
    v1 = (struct s_14093e7b0_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14093e7b0_33 *)v1->f0x1710_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14093e7b0_34 *)v2->f0x20_64;
    v4 = sub_14093e810(v3);
    if ((uint8_t)v4 != 0 && v3 != NULL) {
        v5 = v3->f0x4e6_8;
        if ((v5 & 8) != 0) {
            return (v4 & 0xffffffffffffff00) | 1;
        }
        return ((uint64_t)v3 & 0xffffffffffffff00) | ((v5 & 0x20) >> 5);
    }
    return 0;
}
