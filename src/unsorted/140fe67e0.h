#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fe67e0_1 s_1400028d0_0
#define s_140fe67e0_0 s_140bc9830_0
#define s_140fe67e0_2 s_140bc7b20_32
#define s_140fe67e0_32 s_140001550_32
#define s_140fe67e0_33 s_140003a10_33
#define s_140fe67e0_34 s_140003fc0_33
#define s_140fe67e0_35 s_140001440_34
#define s_140fe67e0_36 s_140512e70_3
#define s_140fe67e0_37 s_140512e70_3
#define s_140fe67e0_39 s_140512e70_3
#define s_140bc9830_0 s_14000a5e0_0

struct s_140fe67e0_38 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[224];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[68];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[154];
    uint16_t f0x1ce_16;
    uint32_t f0x1d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe67e0_38) == 468, "");

struct s_14000a5e0_0;
struct s_1400028d0_0;
struct s_140bc7b20_32;

void sub_140fe67e0(struct s_140fe67e0_0 *a1, struct s_140fe67e0_1 *a2, struct s_140fe67e0_2 *a3, uint32_t a4, uint8_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
