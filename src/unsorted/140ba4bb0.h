#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ba4e10_2 s_140ba4bb0_32
#define s_140ba4e10_33 s_140ba4bb0_33
#define s_140ba4bb0_34 s_14005d3e0_34
#define s_140ba4bb0_35 s_14005d3e0_34

struct s_140ba4bb0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba4bb0_32) == 44, "");
struct s_140ba4bb0_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[112];
    uint8_t f0xa0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba4bb0_33) == 161, "");
struct s_140ba4bb0_36 {
    uint8_t _pad_0x0[92576];
    uint64_t f0x169a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba4bb0_36) == 92584, "");
#define s_140ba4e10_0 class_1461ced80
#define s_140ba4e10_32 class_146628a10

struct class_1461ced80;
struct s_140ba4bb0_32;

extern uint64_t g_1475287e0;

int16_t sub_140ba4e10(struct class_1461ced80 *a1, uint32_t a2, struct s_140ba4e10_2 *a3);

#ifdef __cplusplus
}
#endif
