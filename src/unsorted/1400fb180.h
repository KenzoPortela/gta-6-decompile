#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400fb180_32 s_140001550_32
#define s_1400fb180_33 s_140003a10_33
#define s_1400fb180_34 s_140003a10_33
#define s_144f97180_0 s_1400fb0d0_1

struct s_1400fb180_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[120];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint64_t f0x94_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fb180_0) == 156, "");

struct s_1400fb180_0;
struct s_1400fb0d0_1;

void sub_1400fb180(struct s_1400fb180_0 *a1, struct s_144f97180_0 *a2);

#ifdef __cplusplus
}
#endif
