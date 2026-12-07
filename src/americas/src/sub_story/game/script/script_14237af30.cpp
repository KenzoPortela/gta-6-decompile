#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14237af30.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f700.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/script/script_141969970.h"
#include "americas/src/sub_story/game/script/script_1422f1350.h"
#include "americas/src/sub_story/game/task/ai_14237aec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd550.h"

struct class_1461ade80 *sub_14237af30(struct class_1461ade80 *a1, uint32_t a2)
{
    sub_14237afe0(a1);
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(a1)));
    }
    return a1;
}

struct class_14659e650 *class_1461ca060__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468854b8));
}

uint64_t class_1461ca060::vf4()
{
    return sub_1419699b0(((struct class_1461ade80 *)(this)), (uint32_t)(this->f0x30_64 == 0) + 2);
}

uint64_t class_1461ca060::vf6()
{
    struct s_14237af80_32 *v1;
    struct s_1457ce020_0 *v2;

    v1 = (struct s_14237af80_32 *)this->f0x30_64;
    if (v1 == NULL) {
        return sub_1419699b0(((struct class_1461ade80 *)(this)), 0);
    }
    v2 = (struct s_1457ce020_0 *)this->f0x28_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_1457ce020(v2, v1);
        v1 = (struct s_14237af80_32 *)this->f0x30_64;
        this->f0x28_64 = 0;
        if (v1 == NULL) {
            this->f0x30_64 = 0;
            return sub_1419699b0(((struct class_1461ade80 *)(this)), 0);
        }
    }
    VCALL(v1, 0)(v1, 1);
    this->f0x30_64 = 0;
    return sub_1419699b0(((struct class_1461ade80 *)(this)), 0);
}

void sub_14237afe0(struct class_1461ade80 *a1)
{
    ((struct class_1461ade80 *)(a1))->dtor(); return;
}
