#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e6c7e0_2 s_140140740_2
#define s_140e6c7e0_0 s_1405b6780_0
#define s_140e6c7e0_33 s_14007c710_32

struct s_140e6c7e0_3 {
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[22];
    uint16_t f0x7e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6c7e0_3) == 128, "");
#define s_140e6c7e0_32 class_1465f7e20

struct class_1465f9120;
struct s_1405b6780_0;
struct s_140140740_2;
struct s_140e6c7e0_3;

int32_t sub_140e6c7e0(struct s_140e6c7e0_0 *a1, struct class_1465f9120 *a2, struct s_140e6c7e0_2 *a3, struct s_140e6c7e0_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
