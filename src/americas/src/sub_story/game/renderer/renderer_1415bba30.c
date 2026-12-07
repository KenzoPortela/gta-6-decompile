#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415bba30.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

int8_t sub_1415bba30(uint32_t a1)
{
    struct s_1415bba30_32 *v1;
    struct s_1415bba30_33 *v2;
    struct s_1415bba30_34 *v3;
    struct s_1415bba30_35 *v4;
    struct s_1415bba30_36 *v5;

    v1 = (struct s_1415bba30_32 *)sub_1450e1520(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1415bba30_33 *)v1->f0x88_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1415bba30_34 *)v2->f0x20_64;
    if (v3 != NULL) {
        v4 = (struct s_1415bba30_35 *)v3->f0x28_64;
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            v5 = (struct s_1415bba30_36 *)v4->f0x10_64;
            if ((v5->f0x361_8 & 0x20) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
