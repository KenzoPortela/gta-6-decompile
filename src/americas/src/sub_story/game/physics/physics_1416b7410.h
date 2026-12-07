#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_1426fec60.h"
#define s_1416b7410_0 s_1400016d0_33
#define s_1416b7410_33 s_1413dadd0_0
#define s_1416b7410_32 s_140014c20_0
#define s_1416b7410_34 s_140001440_34
#define s_1416b7410_35 s_14000b830_32

#define FD_SLOTS_class_146239ce0 FD_SLOTS_class_1462c97f0
struct class_146239ce0_vtbl { FD_SLOTS_class_146239ce0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146239ce0_vtbl) == 1128, "");
#define FD_FIELDS_class_146239ce0 FD_FIELDS_class_1462c97f0
struct class_146239ce0 { union { struct class_146239ce0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146239ce0 
#ifdef __cplusplus
struct class_146239ce0 * ctor(struct s_1400016d0_33 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint64_t a11, uint32_t a12, uint32_t a13, uint32_t a14); struct class_146239ce0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146239ce0) == 1640, "");
struct s_1416b7410_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b7410_2) == 44, "");

struct s_1400016d0_33;
struct s_1416b7410_2;

void sub_1416b7410(struct s_1416b7410_0 *a1, uint32_t a2, struct s_1416b7410_2 *a3);

#ifdef __cplusplus
}
#endif
