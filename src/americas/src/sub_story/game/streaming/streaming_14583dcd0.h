#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14583dcd0_0 s_1401a1ac0_32
#define s_14583df20_0 s_1401a1ac0_32
#define s_14583dcd0_32 s_1401a1ca0_36
#define s_14583dcd0_34 s_140003c30_33

struct s_14583dcd0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint8_t f0x38_8;
    uint8_t f0x39_8;
    uint8_t f0x3a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14583dcd0_33) == 59, "");

struct class_1465b2120;
struct s_1401a1ac0_32;
struct s_1401a1ac0_32;

void sub_14583dcd0(struct s_14583dcd0_0 *a1, void *a2, uint8_t a3, uint64_t a4);
int8_t sub_14583dec0(uint32_t a1, void *a2, uint64_t a3);
void *sub_14583df20(struct s_14583df20_0 *a1);

#ifdef __cplusplus
}
#endif
