#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141a3eee0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"
#include "americas/src/sub_story/game/frontend/frontend_14105bdd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14230afe0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

void class_1461aa870::vf8(struct class_1463178b0 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    a2->vt->vf1(a2, &local_2c);
    sub_14105be70(&local_30);
    v1 = local_2c;
    if (v1 == local_30) {
        v2 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    } else {
        sub_14105be80(&local_34);
        if (v1 != local_34) {
            sub_1405916c0(&local_38);
            if (__builtin_expect(!!(v1 != local_38), 1)) {
                return;
            }
            v3 = a2->f0x8_64;
            v4 = ((uint64_t)(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)))));
            if (v3 != v4) {
                return;
            }
            this->vt->vf19__purecall(this, v4);
            return;
        }
        v2 = 0;
    }
    this->sub_14230afe0(v2);
    return;
}
