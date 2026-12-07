#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_14124a200.h"
#define s_14042cb80_0 s_1403ce5d0_3

#define FD_SLOTS_class_146568900 FD_SLOTS_class_146597d30
struct class_146568900_vtbl { FD_SLOTS_class_146568900 } __attribute__((packed));
_Static_assert(sizeof(struct class_146568900_vtbl) == 72, "");
#define FD_FIELDS_class_146568900 FD_FIELDS_class_146597d30
struct class_146568900 { union { struct class_146568900_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146568900 
#ifdef __cplusplus
struct class_146568900 * ctor(struct s_14059d520_1 *a2, struct s_14059d520_2 *a3); struct class_146568900 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146568900) == 533584, "");
struct s_14042cb00_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[28];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[80];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042cb00_0) == 152, "");
struct s_14042cb90_0 {
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042cb90_0) == 200, "");
#define s_14042cb00_32 class_146568900
#define s_14042cb00_33 class_146568900

struct s_14042cb00_0;
struct s_1403ce5d0_3;
struct s_14042cb90_0;

void sub_14042cb00(struct s_14042cb00_0 *a1, void *a2, void *a3);
void sub_14042cb70(struct s_14042cb80_0 *a1);
void sub_14042cb80(struct s_14042cb80_0 *a1);
void sub_14042cb90(struct s_14042cb90_0 *a1);

#ifdef __cplusplus
}
#endif
