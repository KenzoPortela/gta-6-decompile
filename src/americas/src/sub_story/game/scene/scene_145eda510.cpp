#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145eda510.h"
#include "americas/src/sub_story/game/scene/scene_141dac740.h"

struct class_1463ecc80 *class_1463ecc80::ctor(int32_t a2)
{
    uint32_t v1;

    this->vt = ((struct class_1463ecc80_vtbl *)((void *)&g_1463ecc80));
    this->f0x10_32 = a2;
    if (__builtin_expect(!!(a2 != 1568796667), 0)) {
        if (__builtin_expect(!!(a2 > -1), 0)) {
            if (a2 > 1647242061) {
                if (a2 != 1647242062) {
                    if (a2 != 2039059988) {
                        v1 = 0xffffffff;
                    } else {
                        v1 = 3;
                    }
                } else {
                    v1 = 4;
                }
            } else if (a2 == 0 || a2 == 493038497) {
                v1 = 0;
            } else {
                v1 = 0xffffffff;
            }
        } else if (a2 != -1826183412) {
            if (__builtin_expect(!!(a2 != -1203328519), 0)) {
                if (__builtin_expect(!!(a2 != -588846746), 0)) {
                    v1 = 0xffffffff;
                } else {
                    v1 = 1;
                }
            } else {
                v1 = 2;
            }
        } else {
            v1 = 6;
        }
    } else {
        v1 = 5;
    }
    this->f0x14_32 = v1;
    this->f0x8_8 = 1;
    return this;
}
