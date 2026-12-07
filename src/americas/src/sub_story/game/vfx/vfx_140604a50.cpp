#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140604a50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8460.h"
#include "americas/src/sub_story/game/scene/scene_140604bf0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe40.h"
#include "americas/src/sub_story/game/task/ai_145042d30.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"

struct class_14646fe50 *class_14646fe50::ctor(uint32_t a2, struct s_1400016d0_33 *a3, struct s_14003d350_40 *a4)
{
    struct s_140604a50_2 *v1;
    int32_t v2;
    uint64_t local_50;
    uint128_t local_48;
    uint128_t local_38;

    ((struct class_1462e68f0 *)((struct class_1462e68f0 *)this))->ctor(9, a2);
    this->vt = ((struct class_14646fe50_vtbl *)((void *)&g_14646fe50));
    this->f0xe0_64 = (uint64_t)a4;
    this->f0xe8_64 = (uint64_t)a3;
    this->f0xf0_8 = (this->f0xf0_8 & 0xfc) | 2;
    this->f0xf8_32 = (this->f0xf8_32 & 0xfffc0000) + 1;
    *(uint64_u *)(((char *)((void *)this)) + 256) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 264) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 272) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 280) = 0xff7fffffff7fffff;
    this->f0x98_32 = 0x700b2;
    ((struct class_1462e68f0 *)((struct class_1462e68f0 *)this))->vf41(0, 0, 6);
    this->f0x35_8 = this->f0x35_8 | 2;
    v1 = (struct s_140604a50_2 *)this->f0xe8_64;
    if ((uint8_t)sub_144fbbe40(v1->f0xb4_32, v1->f0xcc_32) == 0) {
        this->f0x90_8 = *(uint8_t *)(this->f0xe8_64 + 144);
        return this;
    }
    this->vf15(((struct s_140014c20_0 *)(&local_38)));
    local_48 = local_38;
    sub_145335670(&local_48, &local_50);
    this->f0xa8_64 = local_50;
    if ((uint8_t)sub_144e8f2f0(a3, ((struct s_140001830_35 *)(&g_1492dfb50))) == 0) {
        this->f0x90_8 = *(uint8_t *)(this->f0xe8_64 + 144);
        return this;
    }
    v2 = a4->f0x110_32;
    if (v2 > -878130828) {
        if (v2 < 1807309374) {
            if (v2 < 1510369662) {
                if (v2 != -878130827 && v2 != -281044229 && v2 != 868622313) {
                    this->f0x90_8 = *(uint8_t *)(this->f0xe8_64 + 144);
                    return this;
                }
            } else if (v2 != 1510369662) {
                this->f0x90_8 = *(uint8_t *)(this->f0xe8_64 + 144);
                return this;
            }
        } else if (v2 != 1807309374 && v2 != 1968435104 && v2 != 2062788616) {
            this->f0x90_8 = *(uint8_t *)(this->f0xe8_64 + 144);
            return this;
        }
    } else if (v2 != -903926458 && v2 != -1844205610 && v2 != -1650362432) {
        this->f0x90_8 = *(uint8_t *)(this->f0xe8_64 + 144);
        return this;
    }
    sub_1450436f0(((struct s_1450436f0_0 *)(this)), 0);
    this->f0x90_8 = *(uint8_t *)(this->f0xe8_64 + 144);
    return this;
}
