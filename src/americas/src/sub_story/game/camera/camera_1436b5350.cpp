#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1436b5350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1436957a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"

uint64_t class_1464af460::vf63()
{
    struct s_1436b5350_32 *v1;
    uint64_t v2;

    v1 = (struct s_1436b5350_32 *)sub_144f200a0(this->f0x58_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = sub_144ef6160(v1);
    if ((uint8_t)v2 == 0) {
        v1 = (struct s_1436b5350_32 *)v2;
    } else {
        v1 = (struct s_1436b5350_32 *)sub_144da10f0(v1->f0x9c_32);
        if (v1 != NULL) {
            v1 = (struct s_1436b5350_32 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(((char *)((void *)v1)) + 1616))), 82);
            if (v1 != NULL) {
                *(uint8_t *)(((char *)((void *)v1)) + 954) = *(uint8_t *)(((char *)((void *)v1)) + 954) | 0x80;
            }
        }
    }
    return (uint64_t)v1;
}
