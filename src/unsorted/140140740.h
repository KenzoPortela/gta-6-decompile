#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140140740_32 s_140001550_32
#define s_140140740_33 s_140003a10_33
#define s_140140740_34 s_140003fc0_33
#define s_140140740_35 s_140003a10_33
#define s_140140740_36 s_140003a10_33
#define s_140140740_37 s_140003a10_33
#define s_140140740_38 s_14006e6b0_32
#define s_140140740_39 s_14007c710_32

struct s_140140740_2 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[6];
            uint8_t f0x6_8;
            uint8_t f0x7_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140140740_2) == 8, "");
struct s_140140740_3 {
    uint8_t _pad_0x0[126];
    uint16_t f0x7e_16;
    uint16_t f0x80_16;
    uint8_t _pad_0x82[14];
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140140740_3) == 145, "");

struct class_1465f9120;
struct s_140140740_2;
struct s_140140740_3;

extern uint64_t g_149f148e0;


#ifdef __cplusplus
}
#endif
