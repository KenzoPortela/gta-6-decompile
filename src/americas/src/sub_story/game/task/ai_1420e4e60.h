#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420e4e60_32 s_140001440_32
#define s_1420e4e60_34 s_140003730_35
#define s_1420e4e60_35 s_140003730_35
#define s_1420e4e60_36 s_140001440_34
#define s_1420e4e60_39 s_140001550_33
#define s_1420e4e60_40 s_140001550_33
#define s_1420e4e60_41 s_140001440_34
#define s_1420e4e60_44 s_140001550_33
#define s_1420e4e60_45 s_140001550_33

#define FD_SLOTS_class_146610a90 \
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
struct class_146610a90_vtbl { FD_SLOTS_class_146610a90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146610a90_vtbl) == 88, "");
#define FD_FIELDS_class_146610a90 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146610a90 { union { struct class_146610a90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146610a90 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146610a90) == 24, "");
struct s_1420e4e60_33 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[32];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420e4e60_33) == 184, "");
struct s_1420e4e60_37 {
    uint8_t _pad_0x0[1920];
    uint64_t f0x780_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420e4e60_37) == 1928, "");
struct s_1420e4e60_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[148];
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420e4e60_38) == 200, "");
struct s_1420e4e60_42 {
    uint8_t _pad_0x0[1920];
    uint64_t f0x780_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420e4e60_42) == 1928, "");
struct s_1420e4e60_43 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[148];
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420e4e60_43) == 200, "");

struct class_146610a90;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
