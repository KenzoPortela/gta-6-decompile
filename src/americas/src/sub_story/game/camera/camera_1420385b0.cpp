#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1420385b0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/frontend/frontend_1407b74a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1407bb060.h"
#include "americas/src/sub_story/game/task/ai_1416b7c00.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

uint64_t class_1464767b0::vf6()
{
    struct s_1420385b0_32 *v1;
    struct s_1407bb1c0_0 *v2;
    uint8_t local_38[32];

    v1 = (struct s_1420385b0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1420385b0_32 *)v1->f0x10_64;
    if (v1 == NULL || *(uint8_t *)(((char *)((void *)v1)) + 48) != 3) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1420385b0_32 *)sub_1450bd950(*(uint32_u *)(((char *)((void *)v1)) + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if ((*(uint8_t *)(((char *)((void *)v1)) + 7557) & 1) == 0 && *(uint32_u *)(((char *)((void *)v1)) + 1900) == 0) {
        sub_1416b80c0(((struct s_140b87830_0 *)(((char *)((void *)v1)) + 672)));
    }
    *(uint32_u *)(((char *)((void *)v1)) + 4264) = 0xbf800000;
    v2 = (struct s_1407bb1c0_0 *)sub_1407bb1c0(((struct s_1403c72a0_45 *)(local_38)));
    *(v256_u *)(((char *)((void *)v1)) + 7568) = *(v256_u *)local_38;
    return (uint64_t)v2;
}
