#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f85470_0 s_1400016d0_33
#define s_144f84bf0_39 s_1400f3720_1
#define s_144f84b90_1 s_140001440_32
#define s_144f84b90_32 s_140061300_0
#define s_144f84bf0_32 s_1401ee7c0_32
#define s_144f84bf0_34 s_1400778c0_32
#define s_144f84bf0_35 s_14002e3c0_33
#define s_144f84bf0_37 s_1400095a0_32
#define s_144f84bf0_38 s_140001440_32
#define s_144f854a0_32 s_14014ede0_38

struct s_144f84bf0_33 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[56];
    uint32_t f0x94_32;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f84bf0_33) == 160, "");
#define s_144f84bf0_36 class_1462e6510
#define s_144f85470_32 class_1463e5de0

struct s_140001440_32;
struct s_1400016d0_33;

void sub_144f84b90(void *a1, struct s_144f84b90_1 *a2);
void sub_144f84bf0(void *a1);
int32_t sub_144f85470(struct s_144f85470_0 *a1, int16_t a2);
int32_t sub_144f854a0(uint8_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
