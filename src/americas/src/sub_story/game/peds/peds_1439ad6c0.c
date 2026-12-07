#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439ad6c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_1453d8290.h"

int32_t sub_1439ad6c0(uint64_t a1, uint8_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_1439ad6c0_32 *v2;
    struct s_1439ad6c0_33 *v3;
    struct s_1439ad6c0_34 *v4;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a2 & 1) != 0) {
        return v1;
    }
    v2 = (struct s_1439ad6c0_32 *)sub_144dd7540(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v2 != NULL) {
        v3 = (struct s_1439ad6c0_33 *)v2->f0x8e8_64;
        if (((v3 == NULL) | ((v2->f0x11_8 & 8) == 0)) == 0) {
            v4 = (struct s_1439ad6c0_34 *)sub_1453d8290(v3->f0x9c_32);
            if (v4 != NULL && (v4->f0x10_8 & 1) != 0) {
                return v1;
            }
        }
    }
    return 0;
}
