#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c96c20_1 s_14002cd70_0
#define s_140c96c20_32 s_1400856c0_33
#define s_140c96c20_33 s_140002320_36

struct s_140c96c20_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[100];
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[32];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[1];
    uint8_t f0xa9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c96c20_0) == 170, "");

struct s_140c96c20_0;
struct s_14002cd70_0;

extern uint32_t g_148fe41d4;
extern uint64_t g_148fe41d8;

int8_t sub_140c96c20(struct s_140c96c20_0 *a1, struct s_140c96c20_1 *a2);

#ifdef __cplusplus
}
#endif
