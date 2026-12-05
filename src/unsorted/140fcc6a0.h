#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fcc6a0_1 s_1400016d0_33
#define s_140fcc710_1 s_1400016d0_33
#define s_140fcc860_1 s_1400016d0_33
#define s_140fcc860_32 s_1404d8000_33
#define s_140fcc860_0 s_140fcc710_0
#define s_140fcc710_32 s_14005c700_42
#define s_140fcc710_35 s_140003a10_33
#define s_140fcc710_36 s_14005c700_42
#define s_140fcc860_33 s_1407c89b0_33
#define s_140fcc860_35 s_14000e2a0_37
#define s_140fcc860_36 s_1400b87b0_33
#define s_140fcc860_38 s_140080cb0_32

struct s_140fcc710_0 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint8_t f0x8_8;
            uint8_t f0x9_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fcc710_0) == 10, "");
struct s_140fcc710_2 {
    uint8_t _pad_0x0[2432];
    uint32_t f0x980_32;
    uint8_t _pad_0x984[228];
    uint32_t f0xa68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fcc710_2) == 2668, "");
struct s_140fcc710_33 {
    uint8_t _pad_0x0[4288];
    uint64_t f0x10c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fcc710_33) == 4296, "");
struct s_140fcc710_34 {
    uint8_t _pad_0x0[1848];
    uint8_t f0x738_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fcc710_34) == 1849, "");
struct s_140fcc860_2 {
    uint8_t _pad_0x0[760];
    uint64_t f0x2f8_64;
    uint8_t _pad_0x300[2056];
    uint32_t f0xb08_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fcc860_2) == 2828, "");
struct s_140fcc860_34 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fcc860_34) == 4264, "");
struct s_140fcc860_37 {
    uint8_t _pad_0x0[2200];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fcc860_37) == 2208, "");

struct s_1400016d0_33;
struct s_140fcc710_0;
struct s_1400016d0_33;
struct s_140fcc710_2;
struct s_140fcc710_0;
struct s_1400016d0_33;
struct s_140fcc860_2;

void sub_140fcc6a0(struct s_140fcc710_0 *a1, struct s_140fcc6a0_1 *a2, uint32_t a3);
uint64_t sub_140fcc710(struct s_140fcc710_0 *a1, struct s_140fcc710_1 *a2, struct s_140fcc710_2 *a3, uint32_t a4);
uint64_t sub_140fcc860(struct s_140fcc860_0 *a1, struct s_140fcc860_1 *a2, struct s_140fcc860_2 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
