#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420b2b30.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c1780.h"

void class_1465ab260::vf30()
{
    struct class_1461d74c0 *v1, *v2;
    struct class_1461d74c0 *v3, *v4;

    this->f0x68_64 = 0;
    v1 = (struct class_1461d74c0 *)this->f0x2c8_64;
    if (v1 != NULL) {
        v1->f0x34_32 = 0;
        v1->f0x38_64 = 0;
        sub_1408de030(v1);
        v2 = (struct class_1461d74c0 *)this->f0x2c8_64;
        if (v2 != NULL) {
            v2->vt->vf0(v2, 1);
        }
        this->f0x2c8_64 = 0;
    }
    v3 = (struct class_1461d74c0 *)this->f0x2d0_64;
    if (v3 != NULL) {
        v3->f0x34_32 = 0;
        v3->f0x38_64 = 0;
        sub_1408de030(v3);
        v4 = (struct class_1461d74c0 *)this->f0x2d0_64;
        if (v4 != NULL) {
            v4->vt->vf0(v4, 1);
        }
        this->f0x2d0_64 = 0;
    }
    return;
}
