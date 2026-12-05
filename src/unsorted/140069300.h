#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140069300_1 s_1400016d0_33
#define s_140069300_32 s_140001550_32
#define s_140069300_33 s_140003a10_33
#define s_140069300_34 s_140038eb0_34

struct s_140069300_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140069300_0) == 64, "");
struct s_140069300_2 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[4];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    uint8_t f0x60_8;
    uint8_t _pad_0x61[1];
    uint8_t f0x62_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140069300_2) == 99, "");
struct s_140069300_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[532];
            uint8_t f0x214_8;
            uint8_t f0x215_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[532];
            uint16_t f0x214_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140069300_35) == 534, "");

struct s_140069300_0;
struct s_1400016d0_33;
struct s_140069300_2;

extern uint64_t g_14875e4d0;
extern uint32_t g_14875e500;
extern uint32_t g_14875e504;

void sub_140069300(struct s_140069300_0 *a1, struct s_140069300_1 *a2, struct s_140069300_2 *a3);

#ifdef __cplusplus
}
#endif
