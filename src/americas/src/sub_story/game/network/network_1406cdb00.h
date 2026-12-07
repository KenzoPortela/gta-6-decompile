#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406cdb20_1 s_1400016d0_33
#define s_1406cdb20_0 s_1403e6660_0
#define s_1406cdb00_0 s_140007210_32
#define s_1406cdb20_33 s_140004ce0_1
#define s_1406cdb20_35 s_14013b010_35

struct s_1406cdb20_34 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406cdb20_34) == 21, "");
#define s_1406cdb20_32 class_146402540

struct s_140007210_32;
struct s_1403e6660_0;
struct s_1400016d0_33;

void sub_1406cdb00(struct s_1406cdb00_0 *a1, uint64_t a2, uint64_t a3);
void sub_1406cdb20(struct s_1406cdb20_0 *a1, struct s_1406cdb20_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
