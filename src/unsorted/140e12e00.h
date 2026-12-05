#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e12e20_32 s_140096f50_198
#define s_140e12ef0_32 s_140001550_32
#define s_140e12ef0_33 s_140003a10_33
#define s_140e12ef0_34 s_1400313f0_36
#define s_140e12ef0_35 s_140003a10_33
#define s_140e12ef0_36 s_140003a10_33
#define s_140e12ef0_37 s_140003a10_33
#define s_140e12ef0_38 s_140003a10_33
#define s_140e13020_32 s_140001550_32
#define s_140e13020_33 s_140003a10_33
#define s_140e13020_35 s_1400364b0_32
#define s_140e13020_36 s_140003a10_33

struct s_140e13020_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint16_t f0x1c_16;
            uint8_t _pad_0x1e[98];
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[12];
            uint64_t f0x98_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[27];
            uint8_t f0x1b_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e13020_0) == 160, "");
struct s_140e13020_34 {
    uint8_t _pad_0x0[4776];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e13020_34) == 4784, "");

struct s_140e13020_0;

void sub_140e12e00(void);
void sub_140e12e20(void);
void sub_140e12ef0(void);
void sub_140e13020(struct s_140e13020_0 *a1);

#ifdef __cplusplus
}
#endif
