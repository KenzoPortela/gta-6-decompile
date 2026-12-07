#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451d3b90.h"
#include "americas/src/sub_story/game/audio/audio_140126f60.h"
#include "americas/src/sub_story/game/audio/audio_140355ca0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_1451d3c40.h"

double class_1461da120::vf17()
{
    double v1, v3;
    uint64_t v2, v6;
    void *v4;
    struct s_1451d3b90_33 *v5;

    v1 = this->f0x80_f64;
    if (v1 >= 0.0) {
        v2 = sub_1451d3c40(*(uint16_u *)(this->f0x78_64 + 8));
        if (v2 != 0) {
            v3 = *(double_u *)v2 - v1 + this->f0x88_f64;
            if (0.0 > v3) {
                return 0.0;
            }
            return v3;
        }
    }
    v4 = ((char *)((void *)this)) + 832;
    v5 = (struct s_1451d3b90_33 *)sub_144da31b0(((struct s_140837590_37 *)(v4)));
    if (v5 != NULL) {
        if ((v5->f0xfe_8 & 3) == 2) {
            v6 = as_u64(f64_round_trunc(*(double_u *)(sub_144da31b0(((struct s_140837590_37 *)(v4))) + 368) * 1000.0) * 0.001);
            return as_f64(v6);
        }
    }
    return this->f0x88_f64;
}
