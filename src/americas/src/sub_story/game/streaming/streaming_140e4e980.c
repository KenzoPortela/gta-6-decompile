#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4e980.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4e9d0.h"

uint64_t sub_140e4e980(uint64_t a1, void *a2, void *a3)
{
    *(uint64_u *)a3 = 0;
    return sub_140e4e990(__noarg, a2, 1);
}

uint64_t sub_140e4e990(uint64_t a1, void *a2, uint8_t a3)
{
    struct s_140e4e990_32 *v1;

    if (a3 == 0 || *(uint8_t *)a2 == 0) {
        v1 = (struct s_140e4e990_32 *)0xffffffffffffffff;
    } else {
        v1 = (struct s_140e4e990_32 *)sub_140e4e9d0(a2);
        if (v1 == NULL) {
            v1 = (struct s_140e4e990_32 *)0xffffffffffffffff;
        } else {
            v1->f0x18_64 = 0;
        }
    }
    return (uint64_t)v1;
}
