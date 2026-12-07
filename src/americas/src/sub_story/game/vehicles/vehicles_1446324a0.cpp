#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1446324a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e0600.h"
#include "americas/src/sub_story/game/task/ai_1414f5320.h"
uint64_t std__Xbad_function_call(FD_ANYARGS);

void class_14665a420::vf2(void *a2)
{
    struct s_1446324a0_32 *v1;
    int32_t v2;
    uint64_t v3, v4;
    struct s_1446324a0_33 *v5;
    void *v6;
    uint64_t local_28;

    v1 = ((struct class_146651560 *)(*(ptr_u *)a2));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x68_32;
    if (v2 >= 1) {
        v3 = (int64_t)v2 + 1;
        do {
            if (v3 - 2 >= v1->f0x68_32) {
                v4 = 0;
            } else {
                v4 = *(uint64_u *)(((char *)((void *)v1)) + (v3 << 3) + 16);
            }
            v5 = (struct s_1446324a0_33 *)this->f0x8_64;
            local_28 = v4;
            v6 = (void *)v5->f0x38_64;
            if (v6 == NULL) {
                std__Xbad_function_call(v6);
                __trap("bp");
            }
            VCALL(v6, 2)(v6, &local_28);
            v3 = v3 - 1;
        } while (v3 > 1);
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 162))(v1)   != 0) {
        ((struct class_146651560 *)((struct class_146651560 *)v1))->vf171();
    }
    return;
}
