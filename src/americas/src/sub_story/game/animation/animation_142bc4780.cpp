#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bc4780.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_1402a8610.h"

void *class_14633a4f0::vf7(void *a2, uint8_t a3)
{
    void *v1;
    uint32_t v2;
    struct s_142bc4780_32 *v3;

    if (!(a3 == 1)) {
        if (a3 != 0) {
            v2 = 0;
            *(uint32_u *)a2 = v2;
            return a2;
        }
        v1 = ((char *)((void *)this)) + 24;
    } else {
        v1 = (void *)(this->f0x18_64 + 64);
    }
    v3 = ((struct s_140014c20_0 *)(*(ptr_u *)v1));
    if (v3 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v2 = v3->f0x8_32;
    *(uint32_u *)a2 = v2;
    return a2;
}
