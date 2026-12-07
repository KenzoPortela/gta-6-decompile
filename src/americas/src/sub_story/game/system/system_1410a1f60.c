#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1410a1f60.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"

int8_t sub_1410a1f60(uint64_t a1, struct s_1410a1f70_0 *a2)
{
    return sub_1410a1f70(a2);
}

int8_t sub_1410a1f70(struct s_1410a1f70_0 *a1)
{
    struct s_1410a1f70_32 *rax;
    uint32_t v1;
    struct s_1410a1f70_33 *v2;
    uint8_t v3;

    if (a1 != NULL) {
        rax = (struct s_1410a1f70_32 *)a1->f0x48_64;
        if (((rax == NULL) | ((a1->f0x154_8 & 1) == 0)) == 0) {
            if (rax->f0x30_8 == 4) {
                v1 = rax->f0x9c_32;
                v2 = (struct s_1410a1f70_33 *)sub_144e34260(v1);
                if (v2 != NULL && (v2->f0x50_8 & 0x34) != 0) {
                    return 0;
                }
                rax = (struct s_1410a1f70_32 *)sub_144de6230(v1);
                if (rax != NULL && rax->f0x30_8 == 3) {
                    return 0;
                }
            }
        }
    }
    if (a1->f0x10_32 == 0) {
        return 0;
    }
    if ((a1->f0xf8_32 & 0x60020c2) == 0) {
        v3 = 0;
    } else {
        v3 = 1;
    }
    return v3;
}
