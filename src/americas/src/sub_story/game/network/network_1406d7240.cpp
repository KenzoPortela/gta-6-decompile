#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406d7240.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"

int8_t class_146534620::vf4()
{
    struct s_1406d7240_32 *v1, *v3;
    uint8_t v2;

    v1 = (struct s_1406d7240_32 *)this->vt->vf8(this);
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
    } else {
        v3 = (struct s_1406d7240_32 *)sub_145226dc0(v1->f0x9c_32);
        if (v3 != NULL) {
            v2 = (uint32_t)sub_1439a6a70(v3->f0x680_32) != 0;
        } else {
            v2 = 0;
        }
    }
    return (v1 != NULL) & v2;
}
