#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143169320_0 s_140aec2a0_0
#define s_143169230_32 s_140005030_32
#define s_143169230_33 s_1400fb700_33
#define s_143169230_34 s_1400fb700_33
#define s_143169320_2 s_14006be10_32
#define s_143169320_32 s_140001550_32
#define s_143169320_33 s_140003a10_33
#define s_143169320_34 s_140004390_34

struct s_143169230_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143169230_0) == 40, "");

struct s_143169230_0;
struct s_140aec2a0_0;
struct s_14006be10_32;

uint64_t sub_143169230(struct s_143169230_0 *a1);
void sub_143169320(struct s_143169320_0 *a1, uint32_t a2, struct s_143169320_2 *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
