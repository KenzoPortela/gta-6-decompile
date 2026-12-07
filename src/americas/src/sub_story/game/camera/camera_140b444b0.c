#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b444b0.h"
#include "americas/src/sub_story/game/physics/physics_1401e7100.h"
#include "americas/src/sub_story/game/physics/physics_1401e7150.h"
#include "americas/src/sub_story/game/task/ai_145073c20.h"

uint64_t sub_140b444b0(uint8_t a1)
{
    struct s_140b444b0_32 *v1;

    v1 = (struct s_140b444b0_32 *)sub_145073c20();
    if (v1 == NULL) {
        return 0;
    }
    return sub_1401e7150(a1, v1->f0x98_32, v1->f0xd8_8);
}
