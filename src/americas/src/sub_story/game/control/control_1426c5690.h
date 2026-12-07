#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1426c57d0_1 s_14063a740_0
#define s_1426c57d0_2 s_140026270_2
#define s_140d27d10_1 s_1400016d0_33

struct s_1426c5690_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[124];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[156];
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426c5690_1) == 308, "");

struct class_146272290;
struct class_1463b7370;
struct s_1400016d0_33;
struct s_1426c5690_1;
struct s_140026270_2;

extern uint32_t g_1477b6274;
extern uint32_t g_1477b627c;
extern uint32_t g_1477b6290;
extern uint32_t g_1477b6294;
extern uint32_t g_1477b62a0;
extern uint32_t g_1477b62cc;

int32_t sub_1426c5790(void);
int8_t class_146272290__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4);
uint128_t class_146272290__vf116(void);

#ifdef __cplusplus
}
#endif
