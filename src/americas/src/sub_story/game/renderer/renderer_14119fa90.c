#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14119fa90.h"
#include "americas/src/sub_story/game/renderer/renderer_14119fa40.h"
#include "americas/src/sub_story/game/renderer/renderer_14119fb10.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void *sub_14119fa90(struct class_14670b330 *a1)
{
    struct s_14119fa90_32 *v1;
    void *v2, *v3, *v4;
    uint64_t local_20;
    uint64_t local_18;

    sub_145227d00((void *)a1 + 80, &local_18);
    v1 = (struct s_14119fa90_32 *)local_18;
    if (v1 == NULL) {
        return NULL;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   == 2) {
        local_20 = 0;
        sub_14119fb10(v1, &local_20);
        v2 = (void *)local_20;
        if (v2 != NULL) {
            v3 = (void *)VCALL(v2, 44)(v2);
            if (v3 != NULL) {
                v4 = (void *)sub_144dd9c70(VCALL(v3, 44)(v3), 0xf48be66a);
                return v4;
            }
        }
    }
    return NULL;
}
