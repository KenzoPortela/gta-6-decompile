#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cdcab0_0 s_1400016d0_33
#define s_140cdcb80_0 s_1400016d0_33
#define s_140cdcab0_34 s_14002fc40_0
#define s_140cdcab0_33 s_1404e8560_0
#define s_140cdcb80_33 s_140003730_35
#define s_140cdcb80_34 s_140001440_34
#define s_140cdcb80_35 s_1400095a0_32

struct s_140cdcab0_32 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdcab0_32) == 4232, "");
struct s_140cdcb80_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdcb80_32) == 144, "");

struct s_1400016d0_33;
struct s_1400016d0_33;

int8_t sub_140cdca80(struct s_140cdcb80_0 *a1);
int8_t sub_140cdca90(struct s_140cdcb80_0 *a1);
int8_t sub_140cdcab0(struct s_140cdcab0_0 *a1);
uint64_t sub_140cdcb80(struct s_140cdcb80_0 *a1);

#ifdef __cplusplus
}
#endif
