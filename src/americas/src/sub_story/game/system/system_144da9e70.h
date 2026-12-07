#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144da9f80_1 s_1400049b0_16
#define s_144daa110_0 s_140007270_0
#define s_144daa1c0_0 s_14002dec0_36

struct s_144da9e70_0 {
    uint8_t _pad_0x0[75632];
    uint64_t f0x12770_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144da9e70_0) == 75640, "");
struct s_144da9f80_0 {
    uint8_t _pad_0x0[74240];
    uint64_t f0x12200_64;
    uint32_t f0x12208_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144da9f80_0) == 74252, "");
struct s_144da9fc0_0 {
    uint8_t _pad_0x0[75440];
    uint64_t f0x126b0_64;
    uint8_t _pad_0x126b8[217928];
    uint64_t f0x47a00_64;
    uint64_t f0x47a08_64;
    uint64_t f0x47a10_64;
    uint64_t f0x47a18_64;
    uint8_t _pad_0x47a20[24];
    uint64_t f0x47a38_64;
    uint64_t f0x47a40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144da9fc0_0) == 293448, "");
struct s_144daa1c0_32 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144daa1c0_32) == 41, "");

struct s_144da9e70_0;
struct s_144da9f80_0;
struct s_1400049b0_16;
struct s_144da9fc0_0;
struct s_140007270_0;
struct s_14002dec0_36;

void *sub_144da9e70(struct s_144da9e70_0 *a1, uint32_t a2);
void sub_144da9ec0(struct s_144da9f80_0 *a1);
int8_t sub_144da9f50(struct s_144da9f80_0 *a1, void *a2);
int8_t sub_144da9f80(struct s_144da9f80_0 *a1, struct s_144da9f80_1 *a2);
uint64_t sub_144da9fc0(struct s_144da9fc0_0 *a1, uint64_t a2);
uint64_t sub_144daa110(struct s_144daa110_0 *a1, uint8_t a2);
void sub_144daa1c0(struct s_144daa1c0_0 *a1);

#ifdef __cplusplus
}
#endif
