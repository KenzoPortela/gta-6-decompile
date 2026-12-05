#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406a7820_32 s_140001550_32
#define s_1406a7820_33 s_140003a10_33
#define s_1406a7820_35 s_1403e36d0_32
#define s_1406a7820_36 s_140003a10_33
#define s_1406a7820_37 s_140003a10_33
#define s_1406a7820_38 s_140003a10_33

struct s_1406a7820_34 {
    uint8_t _pad_0x0[4248];
    uint64_t f0x1098_64;
    uint8_t _pad_0x10a0[864];
    uint64_t f0x1400_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406a7820_34) == 5128, "");

extern uint32_t g_149c3a8f8;
extern uint32_t g_149c3a8fc;

void sub_1406a7820(uint8_t a1, uint64_t a2);
void sub_1406a79a0(void);

#ifdef __cplusplus
}
#endif
