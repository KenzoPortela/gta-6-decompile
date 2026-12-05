#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400bc5a0_0 s_140070090_0
#define s_1400bc640_0 s_140070090_0
#define s_1400bc7a0_0 s_140070090_0
#define s_1400bc6f0_1 s_140007b80_0

struct s_1400bc6b0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[1116];
    uint16_t f0x4a4_16;
    uint16_t f0x4a6_16;
    uint8_t _pad_0x4a8[2];
    uint16_t f0x4aa_16;
    uint8_t _pad_0x4ac[2];
    uint16_t f0x4ae_16;
    uint8_t f0x4b0_8;
    uint8_t f0x4b1_8;
    uint8_t f0x4b2_8;
    uint8_t _pad_0x4b3[925];
    uint64_t f0x850_64;
    uint8_t _pad_0x858[8];
    uint16_t f0x860_16;
    uint16_t f0x862_16;
    uint16_t f0x864_16;
    uint16_t f0x866_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bc6b0_0) == 2152, "");
struct s_1400bc6f0_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[72];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[8];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bc6f0_32) == 168, "");
struct s_1400bc770_0 {
    uint8_t _pad_0x0[1196];
    uint16_t f0x4ac_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bc770_0) == 1198, "");

struct s_140070090_0;
struct s_140070090_0;
struct s_1400bc6b0_0;
struct s_140007b80_0;
struct s_1400bc770_0;
struct s_140070090_0;
struct s_1402b5780_2;

extern uint32_t g_149930884;
extern uint64_t g_14a210cb0;

int8_t sub_1400bc5a0(struct s_1400bc5a0_0 *a1, uint64_t a2, struct s_1402b5780_2 *a3);
void sub_1400bc640(struct s_1400bc640_0 *a1, struct s_1402b5780_2 *a2);
void sub_1400bc6b0(struct s_1400bc6b0_0 *a1, struct s_1402b5780_2 *a2);
int32_t sub_1400bc6f0(uint32_t a1, struct s_1400bc6f0_1 *a2, uint8_t a3);
void sub_1400bc770(struct s_1400bc770_0 *a1, struct s_1402b5780_2 *a2);
int32_t sub_1400bc7a0(struct s_1400bc7a0_0 *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
