#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14415f4c0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/camera/camera_1406c3940.h"
#include "americas/src/sub_story/game/camera/camera_14415ef90.h"
#include "americas/src/sub_story/game/camera/camera_14415efb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14415f500_0 *sub_14415f4c0(void)
{
    struct s_14415f500_0 *v1;

    v1 = (struct s_14415f500_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(60, 4);
    if (v1 != NULL) {
        sub_14415f500(v1);
    }
    return v1;
}

void sub_14415f4f0(uint64_t a1, struct s_14415f500_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14415f500(a2); return;
}

struct s_14415f500_0 *sub_14415f500(struct s_14415f500_0 *a1)
{
    sub_1406c3bc0(a1);
    sub_1406c3bc0((void *)a1 + 8);
    a1->f0x10_32 = 0;
    sub_14415efb0((void *)a1 + 20);
    sub_14415ef90((void *)a1 + 36);
    return a1;
}
