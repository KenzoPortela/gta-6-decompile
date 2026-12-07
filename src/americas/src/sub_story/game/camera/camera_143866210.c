#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143866210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

void *sub_143866210(struct s_143866210_0 *a1)
{
    struct s_143866210_32 *v1;
    uint32_t v2, v5, v7, v9;
    void *v3;
    struct s_143866210_33 *v4;
    struct s_143866210_34 *v6;
    struct s_143866210_35 *v8;
    struct s_143866210_36 *v10;

    v1 = (struct s_143866210_32 *)sub_144e72cf0(a1->f0x9c_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x9c_32;
    v3 = (void *)sub_144eb3750(v2);
    if (v3 != NULL) {
        return v3;
    }
    v4 = (struct s_143866210_33 *)sub_144e72cf0(v2);
    if (v4 == NULL) {
        return NULL;
    }
    v5 = v4->f0x9c_32;
    v3 = (void *)sub_144eb3750(v5);
    if (v3 != NULL) {
        return v3;
    }
    v6 = (struct s_143866210_34 *)sub_144e72cf0(v5);
    if (v6 == NULL) {
        return NULL;
    }
    v7 = v6->f0x9c_32;
    v3 = (void *)sub_144eb3750(v7);
    if (v3 != NULL) {
        return v3;
    }
    v8 = (struct s_143866210_35 *)sub_144e72cf0(v7);
    if (v8 != NULL) {
        v9 = v8->f0x9c_32;
        v3 = (void *)sub_144eb3750(v9);
        if (v3 != NULL) {
            return v3;
        }
        v10 = (struct s_143866210_36 *)sub_144e72cf0(v9);
        if (v10 != NULL) {
            return sub_144eb3750(v10->f0x9c_32);
        }
    }
    return NULL;
}
