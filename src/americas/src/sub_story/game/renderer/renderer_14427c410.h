#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_141dc8dc0.h"
#define s_14427c6c0_0 s_140007f80_0
#define s_14427cb20_32 s_14014c3a0_33
#define s_14427c6c0_33 s_140309be0_32
#define s_14427cb20_0 s_140e075a0_0
#define s_14427c8d0_32 s_14427c6c0_32
#define s_14427cb70_34 s_14427c6c0_32
#define s_14427d6e0_32 s_14427c6c0_32
#define s_14427d7c0_33 s_14427c6c0_32
#define s_14427cb70_33 s_140462760_32
#define s_14427cb70_35 s_1401b6170_1
#define s_14427cb70_36 s_140014c20_0

#define FD_SLOTS_class_1465bb720 FD_SLOTS_class_1465be810
struct class_1465bb720_vtbl { FD_SLOTS_class_1465bb720 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bb720_vtbl) == 112, "");
#define FD_FIELDS_class_1465bb720 FD_FIELDS_class_1465be810
struct class_1465bb720 { union { struct class_1465bb720_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bb720 
#ifdef __cplusplus
struct class_1465bb720 * ctor(struct class_146646ee0 *a2); struct class_1465bb720 * deleting_dtor(uint32_t a2); void vf6(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bb720) == 1640, "");
struct s_14427c6c0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[448];
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[180];
    uint8_t f0x29c_8;
    uint8_t _pad_0x29d[17912];
    uint8_t f0x4895_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14427c6c0_32) == 18582, "");
struct s_14427cb70_32 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t _pad_0x48[17];
    uint8_t f0x59_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14427cb70_32) == 90, "");
struct s_14427d7c0_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[452];
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[18093];
    uint8_t f0x4895_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14427d7c0_32) == 18582, "");
#define s_14427c8d0_0 class_1465be810
#define s_14427cb70_0 class_1465be810
#define s_14427d6e0_0 class_1465be810
#define s_14427d7c0_0 class_1465be810
#define s_14427c410_32 class_146628a10
#define s_14427dbb0_32 class_146628a10

struct class_1465bb720;
struct class_1465be810;

extern const uint8_t g_1465bb720[];

void sub_14427c6c0(struct class_1465be810 *a1);
void sub_14427c8d0(struct class_1465be810 *a1);
void sub_14427cb20(struct class_1465be810 *a1);
void sub_14427cb70(struct class_1465be810 *a1, float a2, void *a3, void *a4);
void sub_14427d6e0(struct class_1465be810 *a1);
uint64_t sub_14427d7c0(struct class_1465be810 *a1);

#ifdef __cplusplus
}
#endif
