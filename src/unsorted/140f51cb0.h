#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140f522a0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[848];
    uint8_t f0x358_8;
    uint8_t _pad_0x359[332];
    uint8_t f0x4a5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f522a0_32) == 1190, "");
#define s_140f51cb0_0 class_1465ad8c0

#define s_140f51cb0_0 class_1465ad8c0
struct class_1465ad8c0;

extern uint8_t g_1498c14e4;
extern uint8_t g_1498c14e5;

float sub_140f51cb0(struct s_140f51cb0_0 *a1);
uint128_t sub_140f52230(void *a1, uint16_t a2, void *a3);
uint64_t sub_140f522a0(void);

#ifdef __cplusplus
}
#endif
