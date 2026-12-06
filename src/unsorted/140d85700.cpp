#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d85700.h"
#include "unsorted/14006ae00.h"
#include "unsorted/14034b360.h"
#include "unsorted/14040df00.h"
#include "unsorted/14040e880.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/1404e24f0.h"
#include "unsorted/140656600.h"
#include "unsorted/140ba1610.h"
#include "unsorted/140d858d0.h"
#include "unsorted/140d85950.h"
#include "unsorted/140d85980.h"
#include "unsorted/140f0e880.h"
#include "unsorted/1417177a0.h"
#include "unsorted/144f97130.h"
#include "unsorted/1458ddba0.h"
#include "unsorted/145a1d680.h"

uint64_t sub_140d85700(void *a1)
{
    struct class_1463246b0 *v1;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x5b7e886d)   != 0) {
        v1 = (struct class_1463246b0 *)sub_144f97130(24);
        if (v1 != NULL) {
            ((struct class_1463246b0 *)(v1))->ctor();
            sub_140d858d0(a1, v1);
            return (uint64_t)v1;
        }
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0xc31e8875)   != 0) {
        v1 = (struct class_1463246b0 *)sub_144f97130(64);
        if (v1 != NULL) {
            ((struct class_1465368d0 *)((struct class_1465368d0 *)v1))->ctor();
            sub_140d858d0(a1, v1);
            return (uint64_t)v1;
        }
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x1180f0b8)   != 0) {
        v1 = (struct class_1463246b0 *)sub_144f97130(48);
        if (v1 != NULL) {
            ((struct class_1463247f0 *)((struct class_1463247f0 *)v1))->ctor();
            sub_140d858d0(a1, v1);
            return (uint64_t)v1;
        }
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x38da06a2)   == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x20dae4b4)   != 0) {
            v1 = (struct class_1463246b0 *)sub_144f97130(64);
            if (v1 != NULL) {
                ((struct class_1463248d0 *)((struct class_1463248d0 *)v1))->ctor();
                sub_140d858d0(a1, v1);
                return (uint64_t)v1;
            }
        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x34a2a028)   != 0) {
            v1 = (struct class_1463246b0 *)sub_144f97130(64);
            if (v1 != NULL) {
                ((struct class_1463249b0 *)((struct class_1463249b0 *)v1))->ctor();
                sub_140d858d0(a1, v1);
                return (uint64_t)v1;
            }
        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x55c9b570)   != 0) {
            v1 = (struct class_1463246b0 *)sub_144f97130(64);
            if (v1 != NULL) {
                ((struct class_1465369b0 *)((struct class_1465369b0 *)v1))->ctor();
                sub_140d858d0(a1, v1);
                return (uint64_t)v1;
            }
        } else {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0xd4084271)   == 0) {
                return 0;
            }
            v1 = (struct class_1463246b0 *)sub_144f97130(48);
            if (v1 != NULL) {
                ((struct class_146324a90 *)((struct class_146324a90 *)v1))->ctor();
                sub_140d858d0(a1, v1);
                return (uint64_t)v1;
            }
        }
    } else {
        v1 = (struct class_1463246b0 *)sub_144f97130(48);
        if (v1 != NULL) {
            ((struct class_1466cdac0 *)((struct class_1466cdac0 *)v1))->ctor();
            sub_140d858d0(a1, v1);
            return (uint64_t)v1;
        }
    }
    v1 = NULL;
    sub_140d858d0(a1, v1);
    return (uint64_t)v1;
}
