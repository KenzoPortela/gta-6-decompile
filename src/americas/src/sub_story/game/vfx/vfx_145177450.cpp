#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145177450.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_14005c400.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a82b0.h"
#include "americas/src/sub_story/game/network/network_140dc7c40.h"
#include "americas/src/sub_story/game/vfx/vfx_14108dca0.h"

struct s_14000b810_32 *class_146678a70::vf5(struct s_14005c400_0 *a2)
{
    uint128_t xmm1;
    void *v1, *v3;
    uint8_t v2;
    struct s_145177450_16 *v4;

    v1 = *(ptr_u *)(this->f0x38_64 + 152);
    v2 = *(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14abc3ab0 + 192);
    if (v2 != 255) {
        v3 = *(ptr_u *)(((char *)(v1)) + ((uint64_t)v2 << 3) + 16);
        if (v3 != NULL) {
            sub_14005c400(a2, ((struct s_140034e90_1 *)(((char *)(v3)) + 168)), ((char *)((void *)this)) + 64);
            v4 = ((struct s_14000b810_32 *)(*(ptr_u *)(((char *)(v1)) + 128)));
            if (v4 == NULL || v4->f0x40_64 == 0) {
                return v4;
            }
            return ((struct s_14000b810_32 *)(sub_1402a82b0(a2)));
        }
    }
    sub_14108dca0(a2, xmm1);
    v4 = ((struct s_14000b810_32 *)(*(ptr_u *)(((char *)(v1)) + 128)));
    if (v4 == NULL || v4->f0x40_64 == 0) {
        return v4;
    }
    return ((struct s_14000b810_32 *)(sub_1402a82b0(a2)));
}
