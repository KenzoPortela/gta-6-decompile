#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d167d0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_1421557e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d16720.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d7230.h"

void *class_146730f60::vf4(struct s_1421557e0_2 *a2)
{
    struct s_144d167d0_32 *v1;
    bool v2;
    void *v3;
    uint64_t v4;
    uint32_t v5;

    v1 = (struct s_144d167d0_32 *)a2->f0x10_64;
    v2 = v1 == NULL;
    if (!v2) {
        v1->f0x18_32 = v1->f0x18_32 + 1;
    }
    sub_1458d7230(((struct s_141496eb0_0 *)(((char *)((void *)this)) + 24)), ((void *)(this->f0x30_64)), this->f0x20_64 + 1);
    v3 = (void *)this->f0x18_64;
    v4 = this->f0x20_64;
    if (v2) {
        *(uint64_u *)(((char *)(v3)) + (v4 << 3) - 8) = 0;
    } else {
        v5 = v1->f0x18_32;
        *(ptr_u *)(((char *)(v3)) + (v4 << 3) - 8) = v1;
        if (v5 == 0) {
            return sub_140d0a190(v1, __noarg);
        }
    }
    return v3;
}
