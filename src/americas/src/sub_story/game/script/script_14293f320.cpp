#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14293f320.h"
#include "americas/src/sub_story/game/network/network_1407dd420.h"
#include "americas/src/sub_story/game/script/SignOut.h"

void class_146195668::sub_14293f320(void *a2)
{
    struct class_1463012d0 *v1;

    if ((uint8_t)sub_14292ceb0(((struct class_1463012d0 *)(this->f0x2a0_64)), this->f0x2b0_64, a2)   != 0) {
        v1 = (struct class_1463012d0 *)this->f0x2a0_64;
        if (v1 != NULL) {
            v1->vt->vf26(v1, a2); return;
        }
    }
    return;
}
