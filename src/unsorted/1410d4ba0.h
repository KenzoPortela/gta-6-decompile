#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410d4ba0_32 s_140001440_34
#define s_1410d4ca0_32 s_140003c30_33
#define s_1410d4cd0_32 s_1406ff350_33
#define s_1410d4d20_32 s_140001440_34
#define s_1410d4d20_33 s_140003c30_33
#define s_1410d4d20_34 s_140003c30_33

struct s_1410d4ca0_0 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[32];
    uint16_t f0xc0_16;
    uint16_t f0xc2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d4ca0_0) == 196, "");

struct s_1410d4ca0_0;

void sub_1410d4ba0(void *a1);
void sub_1410d4ca0(struct s_1410d4ca0_0 *a1);
void *sub_1410d4cd0(uint32_t a1);
void sub_1410d4d20(void);

#ifdef __cplusplus
}
#endif
