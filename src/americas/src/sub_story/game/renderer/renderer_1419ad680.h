#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419ad680_0 s_140505160_0
#define s_1419ad680_34 s_1419ad680_33
#define s_1419ad680_35 s_1419ad680_33
#define s_1419ad680_36 s_1419ad680_33
#define s_1419aec70_0 s_140005030_32
#define s_1419aec70_1 s_1400155c0_1

struct s_1419ad680_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[6];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint8_t _pad_0x32[6];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ad680_32) == 66, "");
struct s_1419ad680_33 {
    uint8_t _pad_0x0[31988];
    uint32_t f0x7cf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ad680_33) == 31992, "");

struct s_140505160_0;
struct s_140005030_32;
struct s_1400155c0_1;

extern uint64_t g_14a9b3e28;
extern uint16_t g_14a9b3e30;

void sub_1419ad680(struct s_1419ad680_0 *a1);
uint64_t sub_1419ae430(void *a1, uint32_t a2);
int32_t sub_1419aebe0(void *a1, uint32_t a2);
void sub_1419aec70(struct s_1419aec70_0 *a1, struct s_1419aec70_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
