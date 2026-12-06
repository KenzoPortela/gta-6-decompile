#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140216630_32 s_140065f80_16
#define s_140216630_33 s_1400065c0_32

struct s_140216630_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140216630_1) == 40, "");

struct s_140216630_1;

uint64_t class_14647a620__vf5(uint64_t a1, struct s_140216630_1 *a2);

#ifdef __cplusplus
}
#endif
