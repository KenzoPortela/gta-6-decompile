#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142fcc160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401e8190.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/camera/camera_142fcc120.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"

int32_t class_1463b4e50::vf7(struct s_142fcc160_1 *a2)
{
    struct s_142fcc160_32 *v1;
    struct s_143043530_1 *v2;

    if (a2 == NULL) {
        return 0;
    }
    if (this->f0x8_8 != 1) {
        v1 = (struct s_142fcc160_32 *)sub_14134d000(a2);
    } else {
        v1 = (struct s_142fcc160_32 *)a2->f0x28_64;
    }
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143043530_1 *)sub_1401e8190(v1->f0x9c_32, this->f0x10_32);
    if (v2 != NULL) {
        if (this->f0x1d_8 != 1) {
            sub_143043530(v1, v2, this->f0x14_32, this->f0x18_32, this->f0x1c_8, 1);
            a2->f0x18_64 = ((uint64_t)((uint32_t)this->f0x1c_8 ^ 1) << 59) | (a2->f0x18_64 & 0xf7ffffffffffffff);
        } else {
            sub_1430442c0(v1, v2, this->f0x14_32, this->f0x18_32);
        }
    }
    return 0;
}
