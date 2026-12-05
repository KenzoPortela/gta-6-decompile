#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fe7270_0 s_1400016d0_33
#define s_140fe7270_32 s_14002cd70_0
#define s_140fe7590_1 s_140fe7270_1
#define s_140fe7670_1 s_140fe7270_1
#define s_140fe7270_33 s_140079d80_33
#define s_140fe7270_34 s_140a2a660_33
#define s_140fe7270_36 s_140003340_34
#define s_140fe73d0_0 s_140005030_32
#define s_140fe73d0_1 s_1400155c0_1
#define s_140fe7590_34 s_140003340_34
#define s_140fe7670_34 s_14003d350_38
#define s_1450f0720_1 s_14002cd70_0

struct s_140fe7270_1 {
    uint8_t _pad_0x0[4624];
    uint32_t f0x1210_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe7270_1) == 4628, "");
struct s_140fe7270_35 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe7270_35) == 264, "");
struct s_140fe7590_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe7590_32) == 32, "");
struct s_140fe7590_33 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[92];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe7590_33) == 160, "");
struct s_140fe7590_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe7590_35) == 40, "");
struct s_140fe7670_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[24];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe7670_32) == 168, "");
struct s_140fe7670_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[52];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe7670_33) == 341, "");

struct s_1400016d0_33;
struct s_140fe7270_1;
struct s_140005030_32;
struct s_1400155c0_1;
struct s_140fe7270_1;
struct s_140fe7270_1;
struct s_14002cd70_0;

void sub_140fe7270(struct s_140fe7270_0 *a1, struct s_140fe7270_1 *a2);
void sub_140fe73d0(struct s_140fe73d0_0 *a1, struct s_140fe73d0_1 *a2, void *a3);
void sub_140fe7590(uint32_t a1, struct s_140fe7590_1 *a2);
void sub_140fe7670(struct s_1450f0720_1 *a1, struct s_140fe7670_1 *a2);

#ifdef __cplusplus
}
#endif
