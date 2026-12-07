#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142105180.h"
#include "americas/src/sub_story/game/renderer/renderer_1403ca270.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"

int32_t class_146642300::vf4()
{
    struct s_142105180_32 *v1;
    void *v2;

    v1 = (struct s_142105180_32 *)sub_14510c5f0();
    v2 = (void *)v1->f0x28_64;
    if (v2 == NULL) {
        v2 = (void *)v1->f0x18_64;
        if (((v2 != NULL) & this->f0x14_8) != 1) {
            return 0;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(v2)) + 48) != 2), 1)) {
        return 0;
    }
    return (uint32_t)(this->f0x10_32 == *(uint8_t *)(((char *)(v2)) + 250));
}
