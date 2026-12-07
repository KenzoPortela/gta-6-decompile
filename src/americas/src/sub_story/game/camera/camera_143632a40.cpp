#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143632a40.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

uint64_t class_146480500::vf10(struct s_14005bce0_47 *a2)
{
    uint32_t v1;
    void *v2, *v3, *v4;
    struct s_143632a40_32 *v5;
    uint64_t v6;

    v1 = this->f0x2c_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = (void *)this->f0x30_64;
    v3 = (void *)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    v4 = ((char *)(v2)) + ((uint64_t)v1 << 3);
    do {
        v5 = ((struct s_140014c60_34 *)(*(ptr_u *)v2));
        if (v5 == NULL) goto continue_b5;
        v6 = v5->f0x18_64;
        if (v6 != 0) {
            v5 = (struct s_143632a40_32 *)((fn_t)a2->f0x50_64)(v3, v6);
            if ((uint8_t)(uint64_t)v5 == 0) break;
        }
    continue_b5:
        v2 = ((char *)(v2)) + 8;
    } while (v2 != v4);
    return (uint64_t)v5;
}
