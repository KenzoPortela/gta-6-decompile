#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14000cce0_1 s_1400016d0_33
#define s_14000cce0_32 s_1400016d0_33
#define s_14000cce0_34 s_1400016d0_33
#define s_14000cce0_42 s_14000cce0_39

struct s_14000cce0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[92];
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint8_t _pad_0x64[4];
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[14];
    uint8_t f0x7e_8;
    uint8_t f0x7f_8;
    uint8_t _pad_0x80[1];
    uint8_t f0x81_8;
    uint8_t f0x82_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000cce0_33) == 131, "");
struct s_14000cce0_35 {
    uint8_t _pad_0x0[15880];
    uint32_t f0x3e08_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000cce0_35) == 15884, "");
struct s_14000cce0_36 {
    uint8_t _pad_0x0[236];
    uint16_t f0xec_16;
    uint8_t _pad_0xee[142];
    union { uint32_t f0x17c_32; float f0x17c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000cce0_36) == 384, "");
struct s_14000cce0_37 {
    uint8_t _pad_0x0[211];
    uint8_t f0xd3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000cce0_37) == 212, "");
struct s_14000cce0_38 {
    uint8_t _pad_0x0[212];
    uint8_t f0xd4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000cce0_38) == 213, "");
struct s_14000cce0_39 {
    uint8_t _pad_0x0[4];
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000cce0_39) == 6, "");
struct s_14000cce0_40 {
    uint8_t _pad_0x0[6];
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000cce0_40) == 8, "");
struct s_14000cce0_41 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000cce0_41) == 24, "");
struct s_14000cce0_43 {
    uint8_t _pad_0x0[6];
    uint16_t f0x6_16;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000cce0_43) == 24, "");
#define s_14000cce0_0 class_1466cd530

struct class_1463cd510;
struct class_1466cd530;

void sub_14000cce0(struct class_1466cd530 *a1, struct class_1463cd510 *a2);

#ifdef __cplusplus
}
#endif
