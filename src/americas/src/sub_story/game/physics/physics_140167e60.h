#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140167e60_32 s_140007c20_0
#define s_140167e60_41 s_14002ca80_1
#define s_140167e60_35 s_1400095a0_32
#define s_140167e60_37 s_1400065c0_32
#define s_140167e60_39 s_1400548c0_2
#define s_140167e60_40 s_140007b80_0
#define s_140167e60_42 s_1400019e0_34

struct s_140167e60_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[348];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[70];
    uint16_t f0x1be_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140167e60_1) == 448, "");
struct s_140167e60_33 {
    uint8_t _pad_0x0[1096];
    uint16_t f0x448_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140167e60_33) == 1098, "");
struct s_140167e60_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint8_t f0x30_8;
            uint8_t _pad_0x31[79];
            uint64_t f0x80_64;
            uint8_t _pad_0x88[20];
            uint32_t f0x9c_32;
            uint8_t _pad_0xa0[16];
            uint8_t f0xb0_8;
            uint8_t _pad_0xb1[3];
            uint32_t f0xb4_32;
            uint8_t _pad_0xb8[2];
            uint8_t f0xba_8;
            uint8_t f0xbb_8;
            uint8_t _pad_0xbc[69];
            uint8_t f0x101_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint32_t f0x30_32;
            uint8_t _pad1_0x34[131];
            uint8_t f0xb7_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140167e60_34) == 258, "");
struct s_140167e60_36 {
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[50];
    uint8_t f0x9a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140167e60_36) == 155, "");
struct s_140167e60_38 {
    uint8_t _pad_0x0[432];
    uint64_t f0x1b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140167e60_38) == 440, "");
#define s_140167e60_0 class_146208640

#define s_140167e60_0 class_146208640
struct class_146208640;
struct s_140167e60_1;

extern uint32_t g_149251cf4;
extern uint32_t g_14999edd4;

int32_t sub_140167e60(struct s_140167e60_0 *a1, struct s_140167e60_1 *a2, uint32_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
