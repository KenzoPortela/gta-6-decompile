#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141f9c530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/audio/audio_14096a5d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int32_t class_1462748a0::vf68(struct s_140001440_32 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7;
    struct s_141f9c530_32 *v3;
    void *v6;

    v1 = this->f0xf4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return sub_14096a5d0(((struct class_14620ae90 *)(this)), a2);
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return sub_14096a5d0(((struct class_14620ae90 *)(this)), a2);
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return sub_14096a5d0(((struct class_14620ae90 *)(this)), a2);
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return sub_14096a5d0(((struct class_14620ae90 *)(this)), a2);
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return sub_14096a5d0(((struct class_14620ae90 *)(this)), a2);
    }
    v7 = sub_144ef6280(*(uint32_u *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 156));
    if (v7 != 0) {
        if ((*(uint8_t *)(v7 + 147) & 8) != 0 || (*(uint8_t *)(v7 + 287) & 8) != 0) {
            return 0;
        }
    }
    return sub_14096a5d0(((struct class_14620ae90 *)(this)), a2);
}
