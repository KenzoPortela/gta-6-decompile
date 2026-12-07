#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145571420.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_14019bad0.h"
#include "americas/src/sub_story/game/audio/audio_1410940d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e5f80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

uint64_t class_14639c870::vf6()
{
    void *rax;
    struct s_145571420_33 *v1;
    void *v2, *v6;
    uint128_t v3, v4;
    uint64_t v5, v7;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (this->f0x18_64 == 0) {
        ((void (*)(FD_ANYARGS))sub_145302dc0)(((char *)((void *)this)) + 24, sub_14019bad0(*(uint32_u *)(this->f0x10_64 + 16)),   &rax);
        v1 = (struct s_145571420_33 *)this->f0x18_64;
        if (v1 != NULL) {
            rax = *(ptr_u *)&g_14ab56e38;
            if (rax != NULL) {
                local_28 = *(uint128_t *)(((char *)(rax)) + 112);
                sub_144dc3790(&local_28, &local_78);
                v2 = (void *)v1->f0x18_64;
                if (v2 != NULL) {
                    v3 = *(uint128_t *)(((char *)((void *)v1)) + 144);
                    v4 = local_78;
                    local_48 = *(uint128_t *)(((char *)((void *)v1)) + 160);
                    local_38 = v3;
                    local_58 = v4;
                    local_68 = v4;
                    if ((uint8_t)sub_144ea88c0(&local_38, &local_48, &local_58, &local_68) != 0) {
                        v5 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 8))(v2, &local_78, &local_58, &local_68);
                        goto L_b9;
                    }
                }
                v5 = 0;
            L_b9:
                rax = (void *)sub_1413e5f80(this, v5);
            }
        }
    }
    if (this->f0x21_8 == 1) {
        v6 = (void *)this->f0x8_64;
        if (v6 == NULL) {
            v7 = ((uint64_t)rax & 0xffffffffffffff00) | 1;
        } else {
            v7 = VCALL(v6, 6)(v6);
        }
    } else {
        v7 = 0;
    }
    return v7;
}
