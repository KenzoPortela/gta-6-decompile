#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142056f70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/text/text_144fc0590.h"

int32_t class_14650cc20::vf5(struct s_140086830_43 *a2)
{
    uint64_t rbx;
    uint8_t v1;
    struct s_140a22d30_0 *v2;
    struct s_142056f70_32 *v3;
    uint32_t v4, v6;
    struct s_142056f70_33 *v5;

    v1 = a2->f0x8_8;
    v2 = ((struct s_1406d3150_0 *)(*(ptr_u *)a2->f0x0_64));
    if (__builtin_expect(!!(this->f0x15_8 != 1), 0)) {
        v3 = (struct s_142056f70_32 *)sub_140a22d30(v2, v1);
    } else {
        v3 = (struct s_142056f70_32 *)sub_140a22e50(v2, v1);
    }
    v4 = (rbx & 0xffffffffffffff00) | 2;
    if (v3 == NULL) {
        return v4;
    }
    v5 = (struct s_142056f70_33 *)sub_144fc0590(v3->f0x9c_32);
    if (v5 == NULL) {
        return v4;
    }
    v6 = (rbx & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((~v5->f0x204_32 & this->f0x10_32) == 0 || (this->f0x14_8 == 1 && v5->f0x247_8 != 0)), 0)) {
        v4 = v6;
    }
    return v4;
}
