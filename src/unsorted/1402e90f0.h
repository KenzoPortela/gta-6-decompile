#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402e9130_2 s_140003a10_33

struct s_1402e9130_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[24];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e9130_0) == 48, "");
struct s_1402e9130_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e9130_1) == 33, "");

struct s_1402e9130_0;
struct s_1402e9130_1;
struct s_140003a10_33;

extern uint8_t g_14764e78c[];
extern uint32_t g_14764e790;
extern uint32_t g_14764e794;
extern uint32_t g_14764e798;
extern uint32_t g_14764e79c;

uint64_t sub_1402e90f0(uint32_t a1);
void sub_1402e9130(struct s_1402e9130_0 *a1, struct s_1402e9130_1 *a2, struct s_1402e9130_2 *a3);
uint64_t sub_1402e9340(uint32_t a1, uint32_t a2);
uint64_t sub_1402e9360(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
