#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142c1e570.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_142c1e520.h"
#include "americas/src/sub_story/game/physics/physics_144fdddd0.h"
#include "americas/src/sub_story/game/physics/physics_144fdddf0.h"

uint64_t class_14634cf60::vf1()
{
    struct s_142c1e570_32 *v1;

    v1 = (struct s_142c1e570_32 *)sub_142c1e5e0(this->f0x38_32, this->f0x3c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144fdddd0(v1->f0x14_32, v1->f0x18_32);
}

uint64_t class_14634cf60::vf3(void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)a2;
    this->f0x38_64 = v1;
    return v1;
}

int8_t class_14634cf60__vf4(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xfcc70d5) {
        v1 = 1;
    } else {
        v1 = (a2 == 0xb9be6e0f) | (a2 == 0xc5e3f0d4);
    }
    return v1;
}

void *class_14634cf60__vf5(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xfcc70d5;
    return a2;
}

uint64_t sub_142c1e5e0(uint32_t a1, uint32_t a2)
{
    return sub_144fdddf0(a1, a2);
}
