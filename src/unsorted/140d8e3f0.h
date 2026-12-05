#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d8e3f0_1 s_1400016d0_33
#define s_140d8e3f0_34 s_14002fc40_0
#define s_140d8e3f0_32 s_140001550_32
#define s_140d8e3f0_35 s_14000a6e0_32
#define s_140d8e3f0_37 s_14005b270_35
#define s_140d8e3f0_38 s_140003a10_33
#define s_140d8e3f0_39 s_140038eb0_34
#define s_140d8e3f0_41 s_140003a10_33
#define s_140d8e3f0_43 s_1406cd4e0_39
#define s_140d8e3f0_44 s_14003ac90_32
#define s_140d8e3f0_45 s_140005030_32
#define s_140d8e3f0_46 s_1400b3230_40
#define s_140d8e3f0_47 s_140450eb0_36
#define s_140d8e3f0_48 s_1400b87a0_0

struct s_140d8e3f0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint8_t f0x20_8;
            uint8_t f0x21_8;
            uint8_t f0x22_8;
            uint8_t f0x23_8;
            uint8_t _pad_0x24[4];
            uint16_t f0x28_16;
            uint16_t f0x2a_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8e3f0_0) == 44, "");
struct s_140d8e3f0_33 {
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[803];
    uint64_t f0x338_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8e3f0_33) == 832, "");
struct s_140d8e3f0_36 {
    uint8_t _pad_0x0[1645];
    uint8_t f0x66d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8e3f0_36) == 1646, "");
struct s_140d8e3f0_40 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[560];
            uint8_t f0x230_8;
            uint8_t _pad_0x231[12681];
            uint8_t f0x33ba_8;
            uint8_t f0x33bb_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[13242];
            uint16_t f0x33ba_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8e3f0_40) == 13244, "");
struct s_140d8e3f0_42 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint8_t f0x20_8;
            uint8_t f0x21_8;
            uint8_t _pad_0x22[3614];
            uint64_t f0xe40_64;
            uint8_t _pad_0xe48[8];
            uint64_t f0xe50_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint16_t f0x20_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8e3f0_42) == 3672, "");
struct s_140d8e3f0_49 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[139];
    uint8_t f0xd7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8e3f0_49) == 216, "");

struct s_140d8e3f0_0;
struct s_1400016d0_33;

uint64_t sub_140d8e3f0(struct s_140d8e3f0_0 *a1, struct s_140d8e3f0_1 *a2);

#ifdef __cplusplus
}
#endif
