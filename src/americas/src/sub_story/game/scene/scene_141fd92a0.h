#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fd92a0_0 s_1400016d0_33
#define s_141fd92a0_33 s_14002cd70_0
#define s_141fd92a0_32 s_140001550_32
#define s_141fd92a0_34 s_140003a10_33
#define s_141fd92a0_37 s_14001a900_38
#define s_141fd92a0_38 s_140003340_34
#define s_141fd92a0_39 s_140006c10_32
#define s_141fd92a0_40 s_140003a10_33

struct s_141fd92a0_35 {
    uint8_t _pad_0x0[5024];
    uint16_t f0x13a0_16;
    uint16_t f0x13a2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fd92a0_35) == 5028, "");
struct s_141fd92a0_36 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fd92a0_36) == 56, "");

struct s_1400016d0_33;

void sub_141fd92a0(struct s_141fd92a0_0 *a1);

#ifdef __cplusplus
}
#endif
