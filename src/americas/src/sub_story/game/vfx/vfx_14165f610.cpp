#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14165f610.h"
#include "americas/src/sub_story/game/audio/audio_140018350.h"
#include "americas/src/sub_story/game/vfx/vfx_1406e1940.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/network/network_141631c00.h"
#include "americas/src/sub_story/game/audio/audio_1420cdfb0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_145252210.h"

uint64_t class_1466838d0::vf7()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 2432;
    sub_1452522e0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 2320))))), 0x7585d45d);
    sub_1408925f0(v1);
    sub_1452522e0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 2328))))), 0x7585d45d);
    sub_1408925f0(((char *)((void *)this)) + 2440);
    sub_1452522e0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 2336))))), 0x7585d45d);
    sub_1408925f0(((char *)((void *)this)) + 2448);
    sub_1452522e0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 2344))))), 0x7585d45d);
    sub_1408925f0(((char *)((void *)this)) + 2456);
    return ((uint64_t)(((struct class_146683980 *)((struct class_146683980 *)this))->vf7()));
}

struct class_1461d7230 *class_146683980::vf7()
{
    struct s_1420cdfb0_0 *v1;

    v1 = (struct s_1420cdfb0_0 *)this->f0x6c8_64;
    if (v1 != NULL) {
        sub_1420cdfb0(v1, 0xffffffff);
        this->f0x6c8_64 = 0;
    }
    return v1;
}
