#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145e6a520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/task/ai_1419f18e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

void sub_145e6a520(struct class_146660100 *a1, struct s_145e6a520_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_14529f360_0 *v3;

    sub_144ecf9d0(a1);
    v1 = *(uint32_u *)&g_14abbef40;
    a1->f0x380_32 = v1;
    a1->f0x384_32 = 0;
    a1->f0x388_8 = 1;
    a1->f0x38c_32 = v1;
    a1->f0x390_32 = 0;
    a1->f0x394_8 = 1;
    if (a2 != NULL) {
        v2 = sub_144f3aef0(a2->f0x9c_32);
        if (v2 != 0) {
            sub_145478af0(v2 + 16, 67, v1);
        }
    }
    if ((uint8_t)sub_1451565c0(a1->f0x980_32, a1->f0x998_32) != 0) {
        v3 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
        if (v3 != NULL) {
            sub_1419f18e0(v3, (void *)a1 + 2368);
            if (a1->f0x980_32 != -1) {
                a1->f0x980_32 = 0xffffffff;
            }
        }
    }
    sub_144ecf9b0(); return;
}
