#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a9a730_0 s_1400016d0_33
#define s_140a9a820_1 s_1400016d0_33
#define s_140a9a730_32 s_140001440_34
#define s_140a9aa20_0 s_140a9a820_0
#define s_140a9a820_2 s_140051d40_34
#define s_140a9a820_3 s_1400cacd0_33
#define s_140a9a820_33 s_1401f7500_74
#define s_140a9a820_34 s_140a3b8f0_37
#define s_140a9a820_36 s_140001440_32
#define s_140a9a820_38 s_140003c30_33

struct s_140a9a730_33 {
    uint8_t _pad_0x0[5536];
    uint64_t f0x15a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9a730_33) == 5544, "");
struct s_140a9a820_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint8_t f0x4_8;
            uint8_t _pad_0x5[1];
            uint8_t f0x6_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint16_t f0x4_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9a820_0) == 7, "");
struct s_140a9a820_32 {
    uint8_t _pad_0x0[28152];
    uint32_t f0x6df8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9a820_32) == 28156, "");
struct s_140a9a820_35 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9a820_35) == 2208, "");
struct s_140a9a820_37 {
    uint8_t _pad_0x0[7784];
    uint64_t f0x1e68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9a820_37) == 7792, "");

struct s_1400016d0_33;
struct s_140a9a820_0;
struct s_1400016d0_33;
struct s_140051d40_34;
struct s_1400cacd0_33;
struct s_140a9a820_0;

extern uint8_t g_148765888[];

void sub_140a9a730(struct s_140a9a730_0 *a1, uint32_t a2);
void *sub_140a9a810(uint64_t a1);
void sub_140a9a820(struct s_140a9a820_0 *a1, struct s_140a9a820_1 *a2, struct s_140a9a820_2 *a3, struct s_140a9a820_3 *a4);
void sub_140a9aa20(struct s_140a9aa20_0 *a1);

#ifdef __cplusplus
}
#endif
