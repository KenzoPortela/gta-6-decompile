#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140091b90.h"
#include "americas/src/sub_story/game/network/network_140091c40.h"
#include "americas/src/sub_story/game/network/network_140091c60.h"
#include "americas/src/sub_story/game/network/network_140746d90.h"
#include "americas/src/sub_story/game/network/network_141a50c80.h"
#include "americas/src/sub_story/game/network/network_144f1fb20.h"
#include "americas/src/sub_story/game/audio/audio_144f1fb70.h"
#include "americas/src/sub_story/game/network/network_144f1fbc0.h"
#include "americas/src/sub_story/game/audio/audio_144f1fbe0.h"

struct s_144f1fb70_0 *sub_140091b90(struct s_144f1fb70_0 *a1)
{
    sub_140091c40((void *)a1 + 8);
    sub_140091c00((void *)a1 + 16);
    sub_140091be0((void *)a1 + 48);
    sub_144f1fb20((void *)a1 + 112);
    sub_144f1fb20((void *)a1 + 120);
    sub_144f1fb70(a1);
    return a1;
}

void *sub_140091be0(void *a1)
{
    sub_144f1fbc0(a1);
    return a1;
}

struct s_144f1fbe0_0 *sub_140091c00(struct s_144f1fbe0_0 *a1)
{
    sub_144f1fb20(a1);
    sub_144f1fb20((void *)a1 + 8);
    sub_140091c40((void *)a1 + 16);
    sub_140091c60((void *)a1 + 24);
    sub_144f1fbe0(a1);
    return a1;
}
