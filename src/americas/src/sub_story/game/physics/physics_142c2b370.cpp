#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c2b370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140a33620.h"
#include "americas/src/sub_story/game/task/ai_14198c8a0.h"
#include "americas/src/sub_story/game/physics/physics_142c2b320.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"

uint64_t class_14634c690::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142c2b370_32 *v1;
    uint64_t v2;
    void *v3, *v4, *v5;
    uint8_t v6;
    uint8_t local_24[4];
    uint64_t local_20;

    v1 = (struct s_142c2b370_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = sub_144da28f0(v1->f0x9c_32);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v1 = (struct s_142c2b370_32 *)sub_140a33620(v1, 1);
    if (v1 != NULL) {
        v3 = ((char *)((void *)v1)) + ((int64_t)(int32_t)this->f0x8_32 << 2);
        sub_14501bda0(*(uint64_u *)(((char *)((void *)v1)) + 776), *(uint8_t *)(((char *)((void *)v1)) + 0x2a45), &local_20, *(uint16_u *)(((char *)(v3)) + 0x2a50), *(uint8_t *)(((char *)(v3)) + 0x2a52));
        v4 = (void *)sub_14501bc50(((struct s_140250010_38 *)(local_20)));
        if (*(uint8_t *)(((char *)(v4)) + 69) != 1 || (*(uint8_t *)(((char *)(v4)) + 70) & 1) != 0) {
            v1 = (struct s_142c2b370_32 *)v4;
        } else {
            v5 = ((char *)((void *)v1)) + ((int64_t)(int32_t)this->f0x8_32 << 2);
            v6 = *(uint8_t *)(((char *)(v5)) + 0x2a52);
            *(uint16_u *)local_24 = *(uint16_u *)(((char *)(v5)) + 0x2a50);
            *(uint8_t *)&local_24[2] = v6;
            *(uint8_t *)&local_24[3] = 0;
            v1 = (struct s_142c2b370_32 *)sub_14198c8a0(((struct class_1465b4a10 *)(((char *)((void *)v1)) + 704)), ((struct s_140143bb0_42 *)(local_24)), 0);
        }
    }
    return (uint64_t)v1;
}
