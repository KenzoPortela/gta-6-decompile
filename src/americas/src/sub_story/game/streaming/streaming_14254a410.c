#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14254a410.h"
#include "americas/src/sub_story/game/streaming/streaming_141212550.h"

void *sub_14254a410(struct s_14254a410_0 *a1, uint32_t a2)
{
    void *v1;

    if (a1 == NULL) {
        return NULL;
    }
    if (a2 != 1) {
        if (a2 != 2) {
            if (a2 != 3) {
                return (void *)a1->f0x8_64;
            }
            v1 = (void *)a1->f0x20_64;
        } else {
            v1 = (void *)a1->f0x18_64;
        }
    } else {
        v1 = (void *)a1->f0x10_64;
    }
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v1 = (void *)a1->f0x8_64;
    }
    return v1;
}
