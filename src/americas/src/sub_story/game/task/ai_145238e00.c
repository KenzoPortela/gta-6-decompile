#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145238e00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403ab770.h"
#include "americas/src/sub_story/game/task/ai_145238e40.h"

void *sub_145238e00(struct s_145238e00_0 *a1)
{
    struct s_145238e00_32 *v1;
    struct s_145238e00_33 *v2;

    if (a1 != NULL) {
        v1 = (struct s_145238e00_32 *)sub_145238e40(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_145238e00_33 *)v1->f0x38_64;
            if (v2 == NULL || v2->f0x338_64 != 0) {
                return (void *)v2;
            }
        }
    }
    return NULL;
}
