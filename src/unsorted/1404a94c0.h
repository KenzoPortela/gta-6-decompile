#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404a96f0_0 s_14031ff90_0
#define s_1404a9630_1 s_1404a9630_0
#define s_1404a96f0_1 s_140007b80_0
#define s_1404a96f0_32 s_140073030_34
#define s_1404a96f0_34 s_1401d4770_37
#define s_1404a96f0_35 s_140067900_33

struct s_1404a9530_32 {
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64;
    uint16_t f0x168_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a9530_32) == 362, "");
struct s_1404a95b0_32 {
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64;
    uint16_t f0x150_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a95b0_32) == 338, "");
struct s_1404a9630_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a9630_0) == 36, "");
struct s_1404a96f0_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[6];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a96f0_33) == 50, "");
struct s_1404a9840_32 {
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64;
    uint16_t f0x180_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a9840_32) == 386, "");

struct s_1404a9630_0;
struct s_1404a9630_0;
struct s_14031ff90_0;
struct s_140007b80_0;

uint64_t sub_1404a94c0(uint32_t a1, uint32_t a2);
uint64_t sub_1404a94d0(uint32_t a1, uint32_t a2);
uint64_t sub_1404a94e0(uint32_t a1, uint32_t a2);
uint64_t sub_1404a94f0(uint32_t a1, uint32_t a2);
uint64_t sub_1404a9500(uint32_t a1, uint32_t a2);
uint64_t sub_1404a9510(uint32_t a1, uint32_t a2);
uint64_t sub_1404a9530(uint32_t a1, uint32_t a2);
uint64_t sub_1404a95b0(uint32_t a1, uint32_t a2);
uint64_t sub_1404a9630(struct s_1404a9630_0 *a1, struct s_1404a9630_1 *a2, uint32_t a3);
void sub_1404a96f0(struct s_1404a96f0_0 *a1, struct s_1404a96f0_1 *a2, uint32_t a3);
uint64_t sub_1404a9840(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
