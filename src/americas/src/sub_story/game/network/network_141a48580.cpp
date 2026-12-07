#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a48580.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e17b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141900f90.h"
#include "americas/src/sub_story/game/network/network_141a486c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da3250.h"

uint64_t class_1461d26f0::vf29()
{
    uint8_t v1;
    void *v2, *v9;
    uint64_t v3, v5, v7, v8, v12, v13;
    uint32_t v4, v10, v11;
    struct s_141a48580_33 *v6;
    struct s_141a48580_34 *v14;

    v1 = *(uint8_t *)(*(uint64_u *)(this->f0x48_64 + 16) + 12);
    if (this->f0x6c_32 >= v1) {
        v2 = (void *)this->f0x70_64;
        v3 = (uint64_t)v1 << 3;
    } else if (this->f0x68_32 >= v1) {
        v2 = (void *)this->f0x70_64;
        v3 = (uint64_t)v1 << 3;
    } else {
        v3 = (uint64_t)v1 << 3;
        v2 = (void *)sub_144d9c140(8, v3);
        v4 = this->f0x6c_32;
        if (v4 != 0) {
            memcpy(v2, ((void *)(this->f0x70_64)), (uint64_t)v4 << 3);
        }
        v5 = this->f0x70_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        this->f0x70_64 = (uint64_t)v2;
        this->f0x68_32 = v1;
    }
    this->f0x6c_32 = v1;
    memset(v2, 0, v3);
    v6 = ((struct s_140088aa0_34 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    if (v6->f0xc_8 == 0) {
        return (uint64_t)v6;
    }
    v7 = 24;
    v8 = 0;
    do {
        v9 = ((char *)((void *)v6)) + v7;
        if (*(uint8_t *)(((char *)(v9)) - 8) != 0) goto continue_b10;
        v10 = *(uint32_u *)(((char *)(v9)) - 4);
        v11 = *(uint32_u *)v9;
        v12 = ((uint64_t)(sub_141a486c0(((struct class_146683730 *)(&g_14a9ecd60)), ((struct s_1400016d0_33 *)(sub_144da3250(((struct class_1465fb480 *)(this->f0x40_64))))), v10, 1, v11)));
        v13 = v8 << 3;
        *(uint64_u *)(this->f0x70_64 + v13) = v12;
        v14 = ((struct s_1406e18e0_32 *)(*(ptr_u *)(this->f0x70_64 + v13)));
        if (v14 != NULL) {
            v14->f0x104_8 = v14->f0x104_8 & 0xfe;
        }
    continue_b10:
        v8 = v8 + 1;
        v6 = ((struct s_140088aa0_34 *)(*(ptr_u *)(this->f0x48_64 + 16)));
        v7 = v7 + 12;
    } while (v8 < v6->f0xc_8);
    return (uint64_t)v6;
}
