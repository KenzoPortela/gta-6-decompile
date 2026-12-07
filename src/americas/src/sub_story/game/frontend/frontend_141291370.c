#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141291370.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_144ef6690.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

void *sub_141291370(struct s_141291390_0 *a1, uint8_t a2)
{
    struct s_141291370_32 *v1;
    void *v2;

    v1 = (struct s_141291370_32 *)sub_141291390(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x28_64;
    }
    return v2;
}

void *sub_141291390(struct s_141291390_0 *a1, uint8_t a2)
{
    struct s_141291390_32 *v1;
    struct s_141291390_33 *v2;
    void *v3;
    struct s_141291390_34 *v4;

    v1 = (struct s_141291390_32 *)sub_1450e1520(a1->f0x9c_32);
    if (v1 != NULL) {
        if ((a2 & 1) != 0) {
            v2 = (struct s_141291390_33 *)v1->f0x90_64;
            if (__builtin_expect(!!(v2 != NULL), 0)) {
                v3 = (void *)v2->f0x20_64;
                if (v3 != NULL) {
                    return v3;
                }
            }
        }
        v4 = (struct s_141291390_34 *)v1->f0x88_64;
        if (v4 != NULL) {
            v3 = (void *)v4->f0x20_64;
            if (v3 != NULL) {
                return v3;
            }
        }
        return sub_144ef6690(a1->f0x20_64);
    }
    return NULL;
}
