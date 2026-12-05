#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14030b630_0 s_1402af170_0
#define s_14030b770_33 s_140001550_33
#define s_14030b770_34 s_14012e780_1

struct s_14030b680_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030b680_2) == 16, "");
struct s_14030b6b0_0 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint16_t f0x60_16;
    uint8_t _pad_0x62[74];
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[38];
    uint8_t f0xd6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030b6b0_0) == 215, "");
struct s_14030b700_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030b700_1) == 16, "");
struct s_14030b770_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030b770_1) == 28, "");
struct s_14030b770_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030b770_32) == 41, "");

struct s_1402af170_0;
struct s_14030b680_2;
struct s_14030b6b0_0;
struct s_14030b700_1;
struct s_14030b770_1;

extern uint32_t g_14999adfc;

void sub_14030b630(struct s_14030b630_0 *a1);
int8_t sub_14030b680(struct s_14030b6b0_0 *a1, uint64_t a2, struct s_14030b680_2 *a3, uint32_t a4);
uint64_t sub_14030b6b0(struct s_14030b6b0_0 *a1, uint64_t a2, uint32_t a3);
void sub_14030b700(void *a1, struct s_14030b700_1 *a2);
void sub_14030b770(void *a1, struct s_14030b770_1 *a2);

#ifdef __cplusplus
}
#endif
