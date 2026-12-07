#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1426affe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140a76730.h"
#include "americas/src/sub_story/game/renderer/renderer_140be7770.h"
#include "americas/src/sub_story/game/renderer/renderer_140be8330.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfc790.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

struct class_14651fb98 *class_14651fb98::deleting_dtor(uint32_t a2)
{
    struct s_1426affe0_32 *v1, *v3, *v4;
    uint64_t v2;

    this->vt = ((struct class_14651fb98_vtbl *)((void *)&g_14651fb98));
    v1 = (struct s_1426affe0_32 *)this->f0x8a0_64;
    if (v1 != NULL) {
        v2 = this->f0x8a8_64;
        if (v2 != 0) {
            VCALL(v1, 60)(v1, v2);
            v1 = (struct s_1426affe0_32 *)this->f0x8a0_64;
            if (v1 == NULL) goto L_b1;
        }
        VCALL(v1, 0)(v1, 1);
        if (this->f0x8a0_64 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v3 = (struct s_1426affe0_32 *)this->f0x8a0_64;
            if (v3 != NULL) {
                sub_1452dfd90(v3, ((char *)((void *)this)) + 2208);
            }
            this->f0x8a0_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
            v4 = (struct s_1426affe0_32 *)this->f0x8a0_64;
            this->f0x8b0_64 = 0;
            this->f0x8b8_8 = 0;
            if (v4 == NULL) goto L_b2;
            sub_1450cb0e0(v4, ((char *)((void *)this)) + 2208);
            goto L_b2;
        }
    }
L_b1:
    this->f0x8b8_8 = 0;
    this->f0x8b0_64 = 0;
L_b2:
    this->f0x8a0_64 = 0;
    ((struct class_14651fba0 *)((struct class_14651fba0 *)((uint64_t)this + 64)))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}
