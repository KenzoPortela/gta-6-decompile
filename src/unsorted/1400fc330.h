#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400fc330_1 s_1400016d0_33
#define s_1400fc330_32 s_140001550_32
#define s_1400fc330_33 s_140003a10_33
#define s_1400fc330_34 s_140038eb0_34
#define s_1400fc330_36 s_140003a10_33
#define s_1450a7200_0 s_14153c040_0

struct s_1400fc330_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[1374];
            uint8_t f0x58e_8;
            uint8_t f0x58f_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1422];
            uint16_t f0x58e_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fc330_35) == 1424, "");
struct s_1400fc330_37 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[532];
            uint8_t f0x214_8;
            uint8_t f0x215_8;
            uint8_t _pad_0x216[1610];
            uint64_t f0x860_64;
            uint8_t _pad_0x868[736];
            uint32_t f0xb48_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[532];
            uint16_t f0x214_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fc330_37) == 2892, "");
struct s_1400fc330_38 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[106];
    uint8_t f0x92_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fc330_38) == 147, "");

struct s_1400016d0_33;
struct s_14153c040_0;

void sub_1400fc330(struct s_1450a7200_0 *a1, struct s_1400fc330_1 *a2);

#ifdef __cplusplus
}
#endif
