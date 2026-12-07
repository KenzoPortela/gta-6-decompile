#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1418b0370.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_1426788f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1427420b0.h"
#include "americas/src/sub_story/game/physics/physics_1444560b0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

struct s_1402c5990_0 *class_1462f7170::vf35(struct s_1402c5990_0 *a2, uint64_t a3, struct s_14002cd70_0 *a4, uint8_t a5)
{
    uint8_t v1;

    v1 = a5;
    if (a4 == NULL) {
        a4 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)(sub_144e25990(this->f0x9c_32))) + 24)));
        a3 = (uint32_t)a3;
    }
    ((struct class_1462e68f0 *)((struct class_1462e68f0 *)this))->vf35(a2, a3, a4, v1);
    return a2;
}
