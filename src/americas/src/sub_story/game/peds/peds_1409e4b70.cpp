#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1409e4b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14081c020.h"
#include "americas/src/sub_story/game/peds/peds_140fc6050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_1409e4b70(struct s_1409e4b70_0 *a1, uint32_t a2, uint8_t a3)
{
    struct class_1466731a0 *v1;

    if (a2 != 4) {
        if (a2 != 0) {
            if (a2 != 3) {
                if (a2 != 1) {
                    v1 = NULL;
                } else {
                    v1 = (struct class_1466731a0 *)a1->f0x8_64;
                    if (((a3 ^ 1) | (v1 != NULL)) == 0) {
                        v1 = (struct class_1466731a0 *)sub_144f97130(64);
                        if (v1 != NULL) {
                            ((struct class_1466731a0 *)(v1))->ctor();
                        }
                        a1->f0x8_64 = (uint64_t)v1;
                        a1->f0x60_32 = *(uint32_u *)&g_14abbef40;
                    }
                }
            } else {
                v1 = (struct class_1466731a0 *)a1->f0x10_64;
            }
        } else {
            v1 = ((struct class_1466731a0 *)(((char *)((void *)a1)) + 32));
        }
    } else {
        v1 = (struct class_1466731a0 *)a1->f0x8_64;
        if (v1 != NULL && a1->f0x10_64 == (uint64_t)v1) {
            v1 = (struct class_1466731a0 *)((v1->f0x18_8 & 1) != 0 ? (uint64_t)a1 + 32 : (uint64_t)v1);
        }
    }
    return (void *)v1;
}
