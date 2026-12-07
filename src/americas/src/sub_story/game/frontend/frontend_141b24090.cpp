#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b24090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1403e32e0.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/audio/audio_141b241e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

int8_t class_146217c00::vf40(struct s_140001440_32 *a2, struct s_1403e32e0_2 *a3)
{
    if (__builtin_expect(!!((uint8_t)sub_141b240d0(this->f0xa0_32) != 0), 0)) {
        return 1;
    }
    return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
}

int32_t sub_141b240d0(uint32_t a1)
{
    struct s_141b240d0_32 *v1;
    uint32_t v2, v3;
    void *v4, *v5;
    struct s_141b240d0_33 *v6;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 != NULL) {
        v5 = ((char *)(v4)) + v2 * v1->f0x8_32;
        v6 = (struct s_141b240d0_33 *)sub_1450f21c0(*(uint32_u *)(((char *)(v5)) + 156));
        if (v6 != NULL) {
            if ((uint8_t)sub_144ead4e0(v6->f0x8_64, ((void *)(v6->f0x28_64))) != 0) {
                return sub_141b24160(((struct s_1400016d0_33 *)(v5)));
            }
        }
    }
    return 0;
}

int32_t sub_141b24160(struct s_141b24160_0 *a1)
{
    uint32_t v1;
    struct s_141b24160_32 *v2;
    uint8_t local_38[16];
    uint128_t local_28;

    local_28 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_28, local_38);
    v1 = a1->f0x9c_32;
    v2 = (struct s_141b24160_32 *)sub_1450f21c0(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_144ead4e0(v2->f0x8_64, ((void *)(v2->f0x28_64))) != 0) goto L_b2;
    }
    sub_145225c60(((void *)(sub_144fa1020(v1))), local_38, 0);
L_b2:
    return sub_141b241e0(a1, local_38, 0, 0, 0);
}
