#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1422eeeb0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"
#include "americas/src/sub_story/game/text/text_1422eeda0.h"

void class_1466255f0::vf12(void *a2)
{
    void *v1;
    uint64_t v2, v4, v5;
    struct s_14127ac00_0 *v3;
    uint16_t v6;
    uint32_t v7;
    uint8_t local_48[6];
    uint8_t local_40[6];
    uint8_t local_38[6];

    v1 = (void *)this->f0x18_64;
    if (v1 == a2) {
        return;
    }
    if (((a2 == NULL) | (v1 == NULL)) == 0) {
        if ((uint32_t)strcmp(v1, a2) == 0) {
            return;
        }
        v2 = (int32_t)strlen(a2);
    } else if (a2 != NULL) {
        v2 = (int32_t)strlen(a2);
    } else {
        v2 = 0;
    }
    v3 = (struct s_14127ac00_0 *)this->vt->vf1(this);
    v4 = this->vt->vf2(this);
    v5 = this->vt->vf3(this);
    this->vt->vf4(this, local_48);
    if (v3 != NULL && v4 != 0 && (uint8_t)v5 != 255) {
        v6 = *(uint16_u *)&local_48[4];
        v7 = *(uint32_u *)local_48;
        *(uint32_u *)local_38 = 0;
        *(uint16_u *)&local_38[4] = 0xff01;
        *(uint32_u *)local_40 = v7;
        *(uint16_u *)&local_40[4] = v6;
        sub_140592930(v3, v4, (uint32_t)v5, ((struct s_140063cc0_0 *)(local_40)), ((uint64_t)(a2)), v2, 11, ((uint64_t)(local_38)));
    }
    return;
}
