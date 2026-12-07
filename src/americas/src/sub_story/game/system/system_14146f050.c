#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14146f050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d21f0.h"
#include "americas/src/sub_story/game/task/ai_140ef09d0.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/task/ai_145324240.h"

int8_t sub_14146f050(uint32_t a1, struct s_14146f090_1 *a2)
{
    struct s_14146f050_32 *v1;

    if ((uint8_t)sub_14146f090(a1, a2) != 0) {
        v1 = (struct s_14146f050_32 *)sub_145324240(a2);
        if (v1 == NULL || (v1->f0x85_8 & 1) != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_14146f090(uint32_t a1, struct s_14146f090_1 *a2)
{
    struct s_14146f090_32 *v1;
    uint32_t v2;

    v1 = (struct s_14146f090_32 *)sub_145226dc0(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_1439a4d80(v1->f0x8_64, v1->f0x680_32, a2) != 0) {
            v2 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_140ef1420(a1, a2->f0x9c_32, 1) != 0) {
                return v2;
            }
        }
    }
    return 0;
}
