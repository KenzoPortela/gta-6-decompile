#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145180bd0.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/physics/physics_145180c30.h"

void *sub_145180bd0(void *a1)
{
    uint64_t v1;
    struct s_145180bd0_32 *v2;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = sub_145180c30();
    v2 = *(ptr_u *)&g_14ab76268;
    if ((((void *)v2 == &g_14ab76270) | ((int32_t)v1 < 1)) == 0) {
        do {
            if (v2->f0x0_64 == (uint64_t)a1) {
                return (void *)v2;
            }
            v2 = (struct s_145180bd0_32 *)v2->f0x108_64;
        } while ((void *)v2 != &g_14ab76270);
    }
    return NULL;
}
