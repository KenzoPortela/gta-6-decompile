#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c3c2c0_0 s_140c39010_0
#define s_145c3c2c0_1 s_1400095e0_32
#define s_145c3c2c0_32 s_140001550_32
#define s_145c3c2c0_34 s_140003a10_33
#define s_145c3c2c0_35 s_140003a10_33
#define s_145c3c2c0_36 s_140003a10_33
#define s_145c3c2c0_38 s_140003a10_33
#define s_145c3c2c0_39 s_140003a10_33
#define s_145c3c2c0_40 s_140003a10_33
#define s_145c3c2c0_41 s_140003a10_33
#define s_145c3c2c0_42 s_140003a10_33
#define s_145c3c2c0_43 s_140003a10_33
#define s_145c3c2c0_44 s_140003a10_33
#define s_145c3c2c0_45 s_140003a10_33

struct s_145c3c2c0_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[52];
            uint32_t f0x3c_32;
            uint8_t _pad_0x40[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[60];
            uint64_t f0x3c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c3c2c0_33) == 68, "");
struct s_145c3c2c0_37 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint64_t f0x34_64;
    uint64_t f0x3c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c3c2c0_37) == 68, "");

struct s_140c39010_0;
struct s_1400095e0_32;

void sub_145c3c2c0(struct s_145c3c2c0_0 *a1, struct s_145c3c2c0_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
