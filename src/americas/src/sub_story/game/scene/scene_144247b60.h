#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_141dab0a0.h"
#define s_144247d70_0 s_140007f80_0
#define s_144247d70_33 s_140309be0_32
#define s_144247d70_32 s_1407fe150_1
#define s_144248390_33 s_144247d70_32
#define s_144248080_16 s_144247e30_32
#define s_144248390_32 s_144247e30_32
#define s_144248440_16 s_144247e30_32
#define s_144248330_1 s_140066da0_32
#define s_144248330_32 s_140150b70_32
#define s_140e1ab80_0 s_1400016d0_33

#define FD_SLOTS_class_1465b9f00 FD_SLOTS_class_1465beb90
struct class_1465b9f00_vtbl { FD_SLOTS_class_1465b9f00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b9f00_vtbl) == 112, "");
#define FD_FIELDS_class_1465b9f00 FD_FIELDS_class_1465beb90
struct class_1465b9f00 { union { struct class_1465b9f00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b9f00 
#ifdef __cplusplus
struct class_1465b9f00 * ctor(struct class_146647060 *a2); struct class_1465b9f00 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b9f00) == 1640, "");
struct s_144247e30_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint32_t f0x38_32;
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[3];
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint32_t f0x44_32;
    uint8_t _pad_0x48[404];
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144247e30_32) == 488, "");
#define s_144247de0_0 class_1465beb90
#define s_144247e30_0 class_1465beb90
#define s_144247ff0_0 class_1465beb90
#define s_144248080_0 class_1465beb90
#define s_1442481a0_0 class_1465beb90
#define s_144248290_0 class_1465beb90
#define s_1442482b0_0 class_1465beb90
#define s_144248390_0 class_1465beb90
#define s_144248440_0 class_1465beb90
#define s_144247b60_32 class_146628a10
#define s_144248610_32 class_146628a10

struct class_1465b9f00;
struct class_1465beb90;
struct s_1400016d0_33;
struct s_140066da0_32;

extern const uint8_t g_1465b9f00[];

void sub_144247d70(struct class_1465beb90 *a1);
void sub_144247de0(struct class_1465beb90 *a1);
void sub_144247e30(struct class_1465beb90 *a1);
void sub_144247ff0(struct class_1465beb90 *a1, struct s_140e1ab80_0 *a2);
void sub_144248080(struct class_1465beb90 *a1, struct s_140e1ab80_0 *a2);
void sub_1442481a0(struct class_1465beb90 *a1, void *a2);
void sub_144248290(struct class_1465beb90 *a1);
void sub_1442482b0(struct class_1465beb90 *a1, void *a2);
void sub_144248330(void *a1, struct s_144248330_1 *a2);
void sub_144248390(struct class_1465beb90 *a1);
void sub_144248440(struct class_1465beb90 *a1);

#ifdef __cplusplus
}
#endif
