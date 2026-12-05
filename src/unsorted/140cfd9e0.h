#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cfd9f0_44 s_140004430_0
#define s_140cfd9f0_32 s_140001550_32
#define s_140cfd9f0_33 s_1401ce460_34
#define s_140cfd9f0_35 s_1401ce460_34
#define s_140cfd9f0_37 s_1401ce460_34
#define s_140cfd9f0_38 s_1401ce460_34
#define s_140cfd9f0_39 s_140003a10_33
#define s_140cfd9f0_41 s_140003a10_33
#define s_140cfd9f0_42 s_140003a10_33
#define s_140cfd9f0_43 s_140003a10_33
#define s_140cfd9f0_45 s_140003a10_33
#define s_140cfd9f0_46 s_140003a10_33
#define s_140cfd9f0_47 s_140003a10_33

struct s_140cfd9f0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfd9f0_34) == 19, "");
struct s_140cfd9f0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfd9f0_36) == 19, "");
struct s_140cfd9f0_40 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4776];
            uint64_t f0x12a8_64;
            uint8_t _pad_0x12b0[40];
            uint8_t f0x12d8_8;
            uint8_t _pad_0x12d9[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4824];
            uint32_t f0x12d8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfd9f0_40) == 4828, "");

extern uint32_t g_1469476a8;
extern uint32_t g_148617e90;
extern uint64_t g_148fcfa40;
extern uint64_t g_148fcfa48;
extern uint16_t g_148fcfa5a;
extern uint64_t g_148fcfaa0;
extern uint8_t g_148fcfb78[];
extern v128_t g_148fcfbe0;
extern uint8_t g_14ab48e18[];
extern uint8_t g_14ab49070[];
extern uint8_t g_14ab49074[];
extern uint64_t g_14ab49078;
extern uint8_t g_14ab49080[];
extern uint64_t g_14ab49084;
extern uint8_t g_14ab4908c[];
extern uint8_t g_14ab49094[];
extern uint8_t g_14ab49098[];
extern uint8_t g_14ab4a0fc[];
extern uint8_t g_14ab4a100[];
extern uint8_t g_14ab4a4d8[];
extern uint8_t g_14ab4a730[];
extern uint8_t g_14ab4a734[];
extern uint64_t g_14ab4a738;
extern uint8_t g_14ab4a740[];
extern uint64_t g_14ab4a744;
extern uint8_t g_14ab4a74c[];
extern uint8_t g_14ab4a754[];
extern uint8_t g_14ab4a758[];
extern uint32_t g_14ab4b7bc;
extern uint32_t g_14ab4b7c0;

void sub_140cfd9e0(void);
void sub_140cfd9f0(void);
float sub_140cfe120(void);
float sub_140cfe130(void);

#ifdef __cplusplus
}
#endif
