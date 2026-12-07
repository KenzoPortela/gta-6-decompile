#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1406d7410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dfdc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406d7480.h"

void sub_1406d7410(struct s_1406d7410_0 *a1, struct s_1406d7410_1 *a2, uint8_t a3)
{
    struct s_1406d7410_32 *v1;

    if (a1 == NULL) {
        v1 = (struct s_1406d7410_32 *)a2->f0x10_64;
        sub_1406d7460(v1->f0x6c_32, v1->f0x70_64, a3); return;
    }
    sub_1406d7440(a1->f0x10_64, a3); return;
}

void sub_1406d7440(struct s_1406d7440_0 *a1, uint8_t a2)
{
    if (a1->f0x3c_32 <= a2) {
        return;
    }
    return;
}

void sub_1406d7460(uint32_t a1, void *a2, uint8_t a3)
{
    sub_1406d7480(a1, a2, a3);
    return;
}
