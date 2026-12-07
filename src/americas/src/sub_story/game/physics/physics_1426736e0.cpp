#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1426736e0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/peds/peds_14044d8f0.h"
#include "americas/src/sub_story/game/camera/camera_1426532d0.h"
#include "americas/src/sub_story/game/peds/peds_14282e530.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

void sub_1426736e0(struct s_1426736e0_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_1426736e0_32 *v1;
    uint32_t v2, v4, v11, v13;
    void *v3, *v5, *v6, *v9, *v10;
    uint128_t v7, v8;
    uint64_t v12;
    uint8_t local_a9;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a2 != 0) {
        sub_142654820(a1, a3);
    }
    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_149974c88));
    local_a9 = a3;
    if (v1->f0xc_32 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (void *)v1->f0x0_64;
        v4 = v2 & 0x1ffff;
        if (((v3 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b23;
        v5 = (void *)(*(uint64_u *)(((char *)(v3)) + v4 * v1->f0x8_32 + 8) & 0xfffffffffffffff0);
        local_68 = *(uint128_t *)(((char *)(v5)) + 112);
        sub_144dc3790(&local_68, &local_58);
        v6 = (void *)a1->f0x18_64;
        if (v6 == NULL) goto continue_b23;
        v7 = *(uint128_t *)(((char *)((void *)a1)) + 144);
        v8 = local_58;
        local_88 = *(uint128_t *)(((char *)((void *)a1)) + 160);
        local_78 = v7;
        local_98 = v8;
        local_a8 = v8;
        if ((uint8_t)sub_144ea88c0(&local_78, &local_88, &local_98, &local_a8) == 0) goto continue_b23;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 8))(v6, &local_58, &local_98, &local_a8)   == 0) goto continue_b23;
        v9 = ((char *)(v5)) + 156;
        if ((uint8_t)sub_144e23920(*(uint32_u *)v9) == 0) goto continue_b23;
        v10 = *(ptr_u *)(((char *)(v5)) + 224);
        if (v10 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 2))(v10)   == 0) goto continue_b23;
        }
        if ((*(uint32_u *)(((char *)(v5)) + 232) & 0x3c0000) == 0x40000) {
            if ((*(uint32_u *)(((char *)(v5)) + 180) & 0x3e) == 8 && (local_a9 != 0 || (*(uint8_t *)(((char *)(v5)) + 237) & 1) == 0)) goto continue_b23;
        }
        v11 = *(uint32_u *)v9;
        if ((uint8_t)sub_144e52850(v11) != 0) goto continue_b23;
        v12 = sub_144ef6280(v11);
        if (v12 != 0) {
            if ((*(uint8_t *)(v12 + 37) & 0x20) != 0 || (*(uint8_t *)(v12 + 177) & 0x20) != 0) goto continue_b23;
        }
        if ((uint8_t)sub_14003d050(((struct s_1400016d0_33 *)(v5)), 7) == 0 && (local_a9 != 0 || (*(uint8_t *)(((char *)(v5)) + 237) & 1) == 0)) {
            ((struct class_1462f7170 *)((struct class_1462f7170 *)v5))->vf79();
        }
    continue_b23:
        v13 = v2 + 1;
        v2 = v13;
    } while (v2 < v1->f0xc_32);
    return;
}
