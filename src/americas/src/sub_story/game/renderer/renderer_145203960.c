#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_145203a10.h"

void *sub_145203960(void *a1, void *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1;
    void *v2;

    v1 = a3;
    v2 = (void *)sub_144f3ea60(a1, v1, 5);
    if (v2 != NULL) {
        return v2;
    }
    v2 = (void *)sub_144f3ea60(a1, v1, 4);
    if (v2 != NULL) {
        return v2;
    }
    v2 = (void *)sub_144f3ea60(a1, v1, 3);
    if (v2 != NULL) {
        return v2;
    }
    v2 = (void *)sub_144f3ea60(a1, v1, 1);
    if (v2 != NULL) {
        return v2;
    }
    v2 = (void *)sub_144f3ea60(a1, v1, 2);
    if (v2 != NULL) {
        return v2;
    }
    v2 = (void *)sub_144f3ea60(a1, v1, 0);
    if (v2 == NULL) {
        if (a4 != 0) {
            v2 = (void *)sub_145203a10(a2, v1);
            if (__builtin_expect(!!(v2 != NULL), 1)) {
                return v2;
            }
        }
        v2 = NULL;
    }
    return v2;
}
