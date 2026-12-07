#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145ec2e30.h"
#include "americas/src/sub_story/game/physics/physics_140c143d0.h"
#include "americas/src/sub_story/game/camera/camera_145495e50.h"

void class_146663030::vf6()
{
    uint16_t v1, v4;
    void *v2, *v3, *v6, *v7, *v9, *v10;
    uint64_t v5, v8, v11, v12, v13;

    v1 = this->f0x10_16;
    if (v1 <= 1) {
        return;
    }
    v2 = (void *)this->f0x8_64;
    sub_145495e50(v2, ((char *)(v2)) + ((uint64_t)v1 << 3), v1);
    v3 = (void *)this->f0x8_64;
    v4 = this->f0x10_16;
    v5 = (uint64_t)v4 << 3;
    v6 = ((char *)(v3)) + v5;
    if (v4 == 0) {
        v7 = v6;
        sub_140c143d0(((struct s_140123730_33 *)(((char *)((void *)this)) + 8)), v7, v6); return;
    }
    v8 = 8;
    do {
        if (v5 == v8) {
            v7 = v6;
            sub_140c143d0(((struct s_140123730_33 *)(((char *)((void *)this)) + 8)), v7, v6); return;
        }
        v9 = ((char *)(v3)) + v8;
        v10 = ((char *)(v9)) - 8;
        v11 = *(uint64_u *)v10;
        v8 = v8 + 8;
    } while (v11 != *(uint64_u *)v9);
    if ((uint64_t)v9 + 8 == (uint64_t)v6) {
        v7 = ((char *)(v10)) + 8;
        sub_140c143d0(((struct s_140123730_33 *)(((char *)((void *)this)) + 8)), v7, v6); return;
    }
    v12 = (uint32_t)v4 << 3;
    do {
        v13 = *(uint64_u *)(((char *)(v3)) + v8);
        if (v11 != v13) {
            v10 = ((char *)(v10)) + 8;
            *(uint64_u *)v10 = v13;
        }
        v8 = v8 + 8;
        v11 = v13;
    } while (v12 != v8);
    v7 = ((char *)(v10)) + 8;
    sub_140c143d0(((struct s_140123730_33 *)(((char *)((void *)this)) + 8)), v7, v6); return;
}
