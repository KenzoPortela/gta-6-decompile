#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143854090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/peds/peds_1452e3590.h"

void *sub_143854090(uint32_t a1, struct s_1452e3590_0 *a2)
{
    struct s_143854090_32 *v1;
    void *v2;
    uint64_t v3;
    uint32_t v4;
    struct s_1439a4d80_2 *v5;

    v1 = (struct s_143854090_32 *)sub_144eb3780(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (void *)v1 + 64;
    v3 = sub_144db6280(v1->f0x8_64);
    v4 = 0;
    for (;;) {
        if ((uint32_t)v3 == v4) break;
        v5 = (struct s_1439a4d80_2 *)sub_14506c510(v2, v4);
        if ((((void *)v5 == a2) | (v5 == NULL)) == 0) {
            if ((uint8_t)sub_1452e3590(a2, v5) != 0) {
                return (void *)v5;
            }
        }
        v4 = v4 + 1;
    }
    return NULL;
}
