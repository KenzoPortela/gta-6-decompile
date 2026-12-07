#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141967df0_16 s_1418d0340_0
#define s_141967df0_33 s_1418d0340_0
#define s_141967df0_32 s_140001550_32
#define s_141967df0_34 s_1407a5440_34
#define s_141967df0_35 s_140003a10_33
#define s_141967df0_36 s_140003a10_33

struct s_141967df0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141967df0_0) == 16, "");

struct s_141967df0_0;

void sub_141967df0(struct s_141967df0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
