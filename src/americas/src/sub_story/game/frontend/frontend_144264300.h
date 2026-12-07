#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d554d0.h"
#define s_144264590_32 s_1400016d0_33
#define s_144264440_0 s_140007f80_0
#define s_144264440_33 s_140309be0_32
#define s_144264730_0 s_140e075a0_0
#define s_144264730_33 s_140e075a0_32
#define s_144264440_32 s_1407fe150_1
#define s_1442647e0_32 s_1407fe150_1

#define FD_SLOTS_class_1465ba950 FD_SLOTS_class_1465bf3e0
struct class_1465ba950_vtbl { FD_SLOTS_class_1465ba950 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ba950_vtbl) == 112, "");
#define FD_FIELDS_class_1465ba950 FD_FIELDS_class_1465bf3e0
struct class_1465ba950 { union { struct class_1465ba950_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ba950 
#ifdef __cplusplus
struct class_1465ba950 * ctor(struct class_146647730 *a2); struct class_1465ba950 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ba950) == 1640, "");
struct s_144264730_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[448];
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144264730_32) == 488, "");
#define s_1442644e0_0 class_1465bf3e0
#define s_144264550_0 class_1465bf3e0
#define s_144264590_0 class_1465bf3e0
#define s_144264300_32 class_146628a10
#define s_144264a10_32 class_146628a10
#define s_144264550_16 class_146647730
#define s_144264590_33 class_146647730

struct class_1465ba950;
struct class_1465bf3e0;

extern const uint8_t g_1465ba950[];

void sub_144264440(struct class_1465bf3e0 *a1);
void sub_1442644e0(struct class_1465bf3e0 *a1);
void sub_144264550(struct class_1465bf3e0 *a1);
uint128_t sub_144264590(struct class_1465bf3e0 *a1);
void sub_144264730(struct class_1465bf3e0 *a1);

#ifdef __cplusplus
}
#endif
