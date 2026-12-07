#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a61240_32 s_140001550_32
#define s_140a612a0_32 s_140001550_32
#define s_140a612a0_33 s_140003a10_33
#define s_140a612a0_34 s_140046740_34
#define s_140a612a0_35 s_1407ce780_32

struct s_140a61240_33 {
    uint8_t _pad_0x0[2853];
    uint8_t f0xb25_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a61240_33) == 2854, "");
struct s_140a61240_34 {
    uint8_t _pad_0x0[2492];
    uint32_t f0x9bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a61240_34) == 2496, "");

struct class_14651ca30;

int16_t sub_140a61240(void);
uint64_t sub_140a612a0(struct class_14651ca30 *a1);

#ifdef __cplusplus
}
#endif
