#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14309bed0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/camera/camera_1401880c0.h"

void sub_14309bed0(struct s_14309bed0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;
    struct s_1401880c0_0 *v4;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = (struct s_1401880c0_0 *)a1->f0x3b0_64;
    *(uint32_u *)a2 = (uint32_t)sub_1401880c0(v4, 0x1f618361, 0);
    *(uint32_u *)a3 = (uint32_t)sub_1401880c0(v4, 0xe4dd9ac4, 0);
    *(uint32_u *)a4 = (uint32_t)sub_1401880c0(v4, 0x7594a101, 0);
    *(uint32_u *)v1 = (uint32_t)sub_1401880c0(v4, 0x74a645a0, 0);
    *(uint32_u *)v2 = (uint32_t)sub_1401880c0(v4, 0x7c545e0e, 0);
    *(uint32_u *)v3 = (uint32_t)sub_1401880c0(v4, 0x75061fb8, 0);
    return;
}
