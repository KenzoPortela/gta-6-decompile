#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14047e030_0 s_14047dfc0_0
#define s_14047dfc0_32 s_140001550_32
#define s_14047dfc0_33 s_140003a10_33
#define s_14047e030_32 s_140001550_32
#define s_14047e030_34 s_140003a10_33
#define s_14047e030_35 s_14047dfc0_34
#define s_14047e0a0_32 s_140001550_32
#define s_14047e0a0_33 s_140003a10_33
#define s_14047e0a0_34 s_140206a40_36
#define s_14047e120_32 s_140001550_32
#define s_14047e120_33 s_140003a10_33
#define s_14047e120_34 s_140206a40_36
#define s_14047e1b0_32 s_140001550_32
#define s_14047e1b0_33 s_140003a10_33
#define s_14047e1b0_35 s_140003a10_33
#define s_144fa9380_0 s_140004430_0

struct s_14047df70_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[1892];
    uint64_t f0x770_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047df70_0) == 1912, "");
struct s_14047dfc0_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047dfc0_0) == 56, "");
struct s_14047dfc0_34 {
    uint8_t _pad_0x0[4360];
    uint64_t f0x1108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047dfc0_34) == 4368, "");
struct s_14047e030_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047e030_33) == 16, "");
struct s_14047e1b0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[312];
    uint64_t f0x148_64;
    uint64_t f0x150_64;
    uint64_t f0x158_64;
    uint8_t _pad_0x160[46];
    uint16_t f0x18e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047e1b0_0) == 400, "");
struct s_14047e1b0_34 {
    uint8_t _pad_0x0[4360];
    uint64_t f0x1108_64;
    uint8_t _pad_0x1110[408];
    uint64_t f0x12a8_64;
    uint8_t _pad_0x12b0[8];
    uint64_t f0x12b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047e1b0_34) == 4800, "");

struct s_14047df70_0;
struct s_14047dfc0_0;
struct s_14047dfc0_0;
struct s_14047e1b0_0;
struct s_140004430_0;

uint64_t sub_14047df60(struct s_14047df70_0 *a1);
uint64_t sub_14047df70(struct s_14047df70_0 *a1);
void sub_14047dfc0(struct s_14047dfc0_0 *a1);
uint64_t sub_14047e030(struct s_14047e030_0 *a1);
uint64_t sub_14047e0a0(void);
uint64_t sub_14047e120(void);
uint64_t sub_14047e1a0(struct s_144fa9380_0 *a1, uint32_t a2);
void sub_14047e1b0(struct s_14047e1b0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
