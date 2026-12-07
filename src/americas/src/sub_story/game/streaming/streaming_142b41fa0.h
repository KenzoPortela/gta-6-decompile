#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b42090_0 s_140aec2a0_0
#define s_142b41fa0_32 s_140005030_32
#define s_142b41fa0_33 s_1400fb700_33
#define s_142b41fa0_34 s_1400fb700_33
#define s_142b42090_2 s_14006be10_32
#define s_142b42090_3 s_14000b810_32
#define s_142b42090_32 s_140001550_32
#define s_142b42090_33 s_140003a10_33
#define s_142b42090_34 s_140004390_34

struct s_142b41fa0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b41fa0_0) == 80, "");

struct s_142b41fa0_0;
struct s_140aec2a0_0;
struct s_14006be10_32;
struct s_14000b810_32;

uint64_t sub_142b41fa0(struct s_142b41fa0_0 *a1);
void sub_142b42090(struct s_142b42090_0 *a1, uint32_t a2, struct s_142b42090_2 *a3, struct s_142b42090_3 *a4);

#ifdef __cplusplus
}
#endif
