#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145e83800.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/system/system_1454dce70.h"

struct s_1454dce70_1 *sub_145e83800(struct s_1454dce70_1 *a1, struct s_145e83800_1 *a2)
{
    void *v1;

    v1 = (void *)a2->f0x50_64;
    if (v1 == NULL) {
        return a1;
    }
    return sub_1454dce70(v1 + 5176, a1);
}
