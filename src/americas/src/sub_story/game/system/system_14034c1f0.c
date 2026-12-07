#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14034c1f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/system/system_140180980.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

int32_t sub_14034c1f0(struct s_14034c200_0 *a1)
{
    return sub_14034c200(a1);
}

int32_t sub_14034c200(struct s_14034c200_0 *a1)
{
    uint64_t rbx;
    uint64_t v1;
    uint32_t v2;
    struct s_14034c200_32 *v3;
    struct s_14034c200_33 *v4;

    v1 = sub_144e8f2f0(a1, &g_149e714b0);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = (struct s_14034c200_32 *)sub_144db6340(a1->f0x9c_32);
    if (v3 == NULL || (v3->f0x6b2_8 & 0x40) == 0) {
        v4 = (struct s_14034c200_33 *)a1->f0x20_64;
        if (v4 != NULL && (int8_t)v4->f0x9a_8 < 0) {
            if (a1->f0x30_8 != 4) {
                return v2;
            }
            if ((a1->f0x102_8 & 0x10) == 0) {
                return v2;
            }
        }
        v2 = (rbx & 0xffffffffffffff00) | 2;
    }
    return v2;
}
