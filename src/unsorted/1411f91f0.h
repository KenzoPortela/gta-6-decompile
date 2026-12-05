#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411f9220_0 s_14077bc00_0
#define s_1411f9220_32 s_140007b80_0
#define s_1409c7490_0 s_1400bf940_32

struct s_1411f9220_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f9220_33) == 24, "");

struct s_1400bf940_32;
struct s_14077bc00_0;

void sub_1411f91f0(struct s_1409c7490_0 *a1, uint64_t a2);
void sub_1411f9220(struct s_1411f9220_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
