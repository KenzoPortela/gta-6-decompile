#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d69510_2 s_1401ec2b0_34
#define s_140d69510_32 s_140d68ea0_33
#define s_140d69510_1 s_140040580_32
#define s_140d69510_33 s_140001440_32
#define s_140d69510_35 s_140003340_34

struct s_140d69510_34 {
    uint8_t _pad_0x0[440];
    uint32_t f0x1b8_32;
    uint32_t f0x1bc_32;
    uint8_t _pad_0x1c0[10744];
    uint32_t f0x2bb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d69510_34) == 11196, "");
#define s_140d69510_0 class_1465cf120

struct class_1465cf120;
struct s_140040580_32;
struct s_1401ec2b0_34;

uint128_t sub_140d69510(struct class_1465cf120 *a1, struct s_140d69510_1 *a2, struct s_140d69510_2 *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint8_t a7, uint64_t a8, uint8_t a9);

#ifdef __cplusplus
}
#endif
