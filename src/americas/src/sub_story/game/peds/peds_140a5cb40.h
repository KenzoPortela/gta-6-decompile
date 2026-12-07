#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a5cb40_2 s_14040bfb0_1
#define s_140a5cb40_33 s_1401ce460_34
#define s_140a5cb40_35 s_1400603b0_32
#define s_140a5cb40_37 s_1400603b0_32
#define s_140a5cb40_39 s_1401ce460_34

struct s_140a5cb40_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5cb40_32) == 19, "");
struct s_140a5cb40_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5cb40_34) == 19, "");
struct s_140a5cb40_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5cb40_36) == 19, "");
struct s_140a5cb40_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5cb40_38) == 19, "");

struct s_14040bfb0_1;

extern uint32_t g_1492c7674;
extern uint32_t g_1492c76b0;
extern uint32_t g_1492c76b4;

void sub_140a5cb40(float a1, uint128_t a2, struct s_140a5cb40_2 *a3);
uint128_t sub_140a5cc90(uint128_t a1);
float sub_140a5ccc0(float a1);

#ifdef __cplusplus
}
#endif
