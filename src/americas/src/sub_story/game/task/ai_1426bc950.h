#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1426bc950_1 s_1400016d0_33
#define s_1426bc950_36 s_1400016d0_33
#define s_1426bc950_43 s_140d27ef0_38
#define s_1426bc950_32 s_140001440_34
#define s_1426bc950_35 s_1403979d0_38
#define s_1426bc950_38 s_140068c00_35
#define s_1426bc950_39 s_140050480_35
#define s_1426bc950_40 s_140069d60_32
#define s_1426bc950_42 s_140d27ef0_37
#define s_1426bc950_45 s_140001440_34
#define s_1426bc950_46 s_140d27ef0_42
#define s_1426bc950_47 s_14100fb40_0

struct s_1426bc950_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426bc950_33) == 48, "");
struct s_1426bc950_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426bc950_34) == 24, "");
struct s_1426bc950_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426bc950_37) == 24, "");
struct s_1426bc950_44 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[952];
            uint32_t f0x3b8_32;
            uint8_t _pad_0x3bc[4];
            uint64_t f0x3c0_64;
            uint8_t _pad_0x3c8[648];
            uint64_t f0x650_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[962];
            uint8_t f0x3c2_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426bc950_44) == 1624, "");
#define s_1426bc950_41 class_146399310

struct class_14626b050;
struct s_1400016d0_33;


#ifdef __cplusplus
}
#endif
