#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a986c0.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/script/script_14258df30.h"
#include "americas/src/sub_story/game/script/script_144d9eda0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f43730.h"

void class_14659d500::vf3(struct s_14002eb40_36 *a2, struct s_140004850_16 *a3)
{
    uint64_t v1;
    uint32_t local_24;

    if (a2 != NULL) {
        v1 = a2->f0x28_64;
        this->f0x38_64 = v1;
        sub_144f43730(a3->f0x5c_32, &local_24);
        sub_140a98710(local_24, v1);
        this->f0x58_64 = (uint64_t)a3;
    }
    return;
}

void sub_140a98710(uint32_t a1, uint64_t a2)
{
    sub_14258e520(sub_144d9eda0(), a1, a2); return;
}
