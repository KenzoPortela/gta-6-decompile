#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14172b5c0_36 s_1400016d0_33
#define s_14172b5c0_37 s_1400016d0_33
#define s_14172b5c0_42 s_1400016d0_33
#define s_14172b5c0_45 s_1400016d0_33
#define s_14172b5c0_0 s_14128f0b0_0
#define s_14172b5c0_1 s_14128f0b0_3
#define s_14172b5c0_32 s_140001550_32
#define s_14172b5c0_34 s_140003a10_33
#define s_14172b5c0_35 s_140001440_34
#define s_14172b5c0_38 s_140132610_33
#define s_14172b5c0_39 s_140077fc0_33
#define s_14172b5c0_40 s_140001440_32
#define s_14172b5c0_41 s_140003a10_33
#define s_14172b5c0_44 s_140090e10_37

struct s_14172b5c0_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[56];
            uint64_t f0x38_64;
            uint8_t _pad_0x40[32];
            uint32_t f0x60_32;
            uint8_t _pad_0x64[4];
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[248];
            uint32_t f0x164_32;
            uint8_t _pad_0x168[96];
            uint32_t f0x1c8_32;
            uint8_t _pad_0x1cc[92];
            uint64_t f0x228_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[456];
            uint64_t f0x1c8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172b5c0_33) == 560, "");
struct s_14172b5c0_43 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172b5c0_43) == 280, "");

struct s_14128f0b0_0;
struct s_14128f0b0_3;

int8_t sub_14172b5c0(struct s_14172b5c0_0 *a1, struct s_14172b5c0_1 *a2);

#ifdef __cplusplus
}
#endif
