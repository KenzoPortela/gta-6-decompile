#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d29be0_33 s_1400016d0_33
#define s_140d29be0_0 s_1401a7a70_0
#define s_140d29be0_1 s_1401a7a70_32
#define s_140d29be0_32 s_140001440_34

struct s_140d29be0_34 {
    uint8_t _pad_0x0[52428];
    uint32_t f0xcccc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d29be0_34) == 52432, "");

struct s_1401a7a70_0;
struct s_1401a7a70_32;

float sub_140d29be0(struct s_140d29be0_0 *a1, struct s_140d29be0_1 *a2);

#ifdef __cplusplus
}
#endif
