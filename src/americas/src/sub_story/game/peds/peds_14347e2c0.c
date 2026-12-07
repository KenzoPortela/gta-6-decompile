#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14347e2c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/frontend/frontend_140b8d640.h"
#include "americas/src/sub_story/game/script/script_140c96fd0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"

int32_t sub_14347e2c0(struct s_14347e2c0_0 *a1, uint64_t a2, void *a3)
{
    uint64_t rdi;
    uint128_t xmm1;
    bool v1;
    struct s_14347e2c0_32 *v2;
    void *v3, *v4;
    uint8_t local_4c[4];
    uint8_t local_48[16];

    v1 = a3 == NULL;
    if (!v1) {
        if (*(uint8_t *)(a3 + 1847) == 1) {
            v2 = (struct s_14347e2c0_32 *)sub_144da6540(a1->f0x9c_32);
            if (v2 != NULL) {
                v3 = (void *)v2->f0x10b8_64;
                if (v3 != NULL) {
                    v4 = v3 + 3288;
                    if ((uint8_t)sub_140b8d640(v4, (a2 & 0xffffffffffffff00) | 2, 0) != 0) {
                        return (rdi & 0xffffffffffffff00) | 1;
                    }
                    return sub_140b8d640(v4, (__clobbered_rdx & 0xffffffffffffff00) | 3, 0);
                }
            }
            return 0;
        }
    }
    sub_140c96fd0(local_48, a1);
    if ((((uint8_t)(v_fcmp_olt32x4(xmm1, 0x358637bd) | v_fcmp_olt32x4(sub_144e2d5a0(local_48, a1, local_4c, 0, 0), 0x3dced917)) | v1) & 1) != 0) {
        return 0;
    }
    return (uint32_t)*(uint8_t *)(a3 + 1516);
}
