#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_1426e8750_1 s_1400016d0_33
#define s_1426e8750_33 s_1400ebcb0_0
#define s_1426e8750_35 s_1408b8bd0_35
#define s_1426e8750_37 s_14005feb0_0
#define s_1426e8750_38 s_140002320_36
#define s_1426e8750_39 s_14005feb0_0
#define s_1426e8750_40 s_140001440_34
#define s_1426e8750_42 s_140001440_34
#define s_1426e8750_43 s_140001440_34

#define FD_SLOTS_class_146403ae0 FD_SLOTS_class_1463fa7c0
struct class_146403ae0_vtbl { FD_SLOTS_class_146403ae0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146403ae0_vtbl) == 1056, "");
#define FD_FIELDS_class_146403ae0 FD_FIELDS_class_1463fa7c0
struct class_146403ae0 { union { struct class_146403ae0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146403ae0 
#ifdef __cplusplus
int32_t vf27(int32_t a2, uint32_t a3); int32_t vf28(); int32_t vf29(); int8_t vf21(); struct class_146403ae0 * ctor(struct s_1400016d0_33 *a2, uint64_t a3); struct class_146403ae0 * deleting_dtor(uint32_t a2); struct class_146403ae0 * vf4(); void vf31();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146403ae0) == 2936, "");
struct s_1426e8750_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[1];
    uint8_t f0x15_8;
    uint8_t _pad_0x16[2];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426e8750_2) == 25, "");
struct s_1426e8750_32 {
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64;
    uint8_t _pad_0x648[16];
    uint64_t f0x658_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426e8750_32) == 1632, "");
struct s_1426e8750_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426e8750_34) == 24, "");
struct s_1426e8750_41 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[512];
    uint32_t f0x228_32;
    uint16_t f0x22c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426e8750_41) == 558, "");
#define s_1426e8750_36 class_146628a10

struct class_146211910;
struct s_1400016d0_33;
struct s_1426e8750_2;


#ifdef __cplusplus
}
#endif
