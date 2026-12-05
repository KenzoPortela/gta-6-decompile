#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140783510_3 s_14002fc40_0
#define s_140783510_43 s_1405cbca0_0
#define s_140783510_32 s_140001550_32
#define s_140783510_35 s_14000a6e0_32
#define s_140783510_36 s_140001440_32
#define s_140783510_37 s_140003a10_33
#define s_140783510_39 s_140082520_32
#define s_140783510_40 s_140001440_32
#define s_140783510_41 s_140361870_35
#define s_140783510_42 s_14013b010_35

struct s_140783510_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[168];
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140783510_0) == 196, "");
struct s_140783510_33 {
    uint8_t _pad_0x0[4684];
    uint8_t f0x124c_8;
    uint8_t _pad_0x124d[3];
    uint64_t f0x1250_64;
    uint8_t _pad_0x1258[144];
    uint16_t f0x12e8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140783510_33) == 4842, "");
struct s_140783510_34 {
    uint8_t _pad_0x0[1152];
    uint32_t f0x480_32;
    uint8_t _pad_0x484[1317];
    uint8_t f0x9a9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140783510_34) == 2474, "");
struct s_140783510_38 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[532];
            uint8_t f0x214_8;
            uint8_t f0x215_8;
            uint8_t _pad_0x216[4469];
            uint8_t f0x138b_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[532];
            uint16_t f0x214_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140783510_38) == 5004, "");

struct s_140783510_0;
struct s_14002fc40_0;

void sub_140783510(struct s_140783510_0 *a1, uint64_t a2, uint64_t a3, struct s_140783510_3 *a4);

#ifdef __cplusplus
}
#endif
