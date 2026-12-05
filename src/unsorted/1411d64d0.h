#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411d64f0_0 s_14002cd70_0
#define s_1411d64f0_32 s_140108a20_32
#define s_1411d64f0_33 s_1403e1990_32
#define s_1411d6580_32 s_1400095a0_32
#define s_1411d6580_35 s_140039400_35
#define s_144e258f0_0 s_1400016d0_33
#define s_144e25b10_0 s_14002cd70_0

struct s_1411d6580_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d6580_33) == 16, "");
struct s_1411d6580_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d6580_34) == 40, "");

struct s_14002cd70_0;
struct s_1400016d0_33;
struct s_14002cd70_0;

uint64_t sub_1411d64d0(struct s_144e258f0_0 *a1, uint16_t a2);
uint64_t sub_1411d64f0(struct s_1411d64f0_0 *a1, uint16_t a2);
void *sub_1411d6580(struct s_144e25b10_0 *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
