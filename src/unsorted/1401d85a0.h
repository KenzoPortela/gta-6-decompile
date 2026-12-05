#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401d85a0_49 s_1400b2bd0_32
#define s_1401d85a0_35 s_1400b2cf0_1
#define s_1401d85a0_36 s_1400b2cf0_34
#define s_1401d85a0_1 s_140096f50_48
#define s_1401d85a0_32 s_140001440_32
#define s_1401d85a0_34 s_1400b3550_77
#define s_1401d85a0_38 s_140001440_34
#define s_1401d85a0_40 s_1400b3550_77
#define s_1401d85a0_42 s_140001550_33
#define s_1401d85a0_44 s_1400b3550_77
#define s_1401d85a0_47 s_1400b1780_35

#define FD_SLOTS_class_1466202f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1466202f0_vtbl { FD_SLOTS_class_1466202f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466202f0_vtbl) == 88, "");
#define FD_FIELDS_class_1466202f0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32; \
    uint8_t f0x40_8; \
    uint8_t f0x41_8; \
    uint8_t f0x42_8; \
    uint8_t _pad_0x43[5];
struct class_1466202f0 { union { struct class_1466202f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466202f0 
#ifdef __cplusplus
struct class_1466202f0 * ctor(); uint64_t vf4(struct s_140096f50_48 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466202f0) == 72, "");
struct s_1401d85a0_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4504];
    uint8_t f0x11c8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401d85a0_33) == 4553, "");
struct s_1401d85a0_37 {
    uint8_t _pad_0x0[6336];
    uint32_t f0x18c0_32;
    uint32_t f0x18c4_32;
    uint8_t _pad_0x18c8[4];
    uint32_t f0x18cc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401d85a0_37) == 6352, "");
struct s_1401d85a0_39 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4504];
    uint8_t f0x11c8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401d85a0_39) == 4553, "");
struct s_1401d85a0_41 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401d85a0_41) == 24, "");
struct s_1401d85a0_43 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401d85a0_43) == 40, "");
struct s_1401d85a0_45 {
    uint8_t _pad_0x0[4552];
    uint8_t f0x11c8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401d85a0_45) == 4553, "");
struct s_1401d85a0_46 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401d85a0_46) == 24, "");
#define s_1401d85a0_48 class_146396a60

struct class_1466202f0;
struct s_140096f50_48;


#ifdef __cplusplus
}
#endif
