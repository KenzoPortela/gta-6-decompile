#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145809a60.h"
#include "americas/src/sub_story/game/frontend/frontend_140b26860.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"

void *class_1466cda00::vf2()
{
    void *v1;

    v1 = (void *)sub_144e24670(*(uint32_u *)(this->f0x8_64 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return ((void *)(sub_145809a90(((struct class_1466cd9d0 *)(((char *)(v1)) + 2448)))));
}

int32_t sub_145809a90(struct s_145809a90_0 *a1)
{
    sub_140e8d500(((struct s_14012eab0_0 *)(a1)));
    a1->f0x24_32 = 0xffff;
    a1->f0x28_8 = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x2c_64 = 0;
    a1->f0x34_8 = 0;
    return 0;
}
