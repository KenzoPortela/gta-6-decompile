#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145867e90_33 s_1405372c0_0
#define s_145867c60_0 s_140ae9680_0
#define s_145867e00_33 s_140dcd370_0
#define s_145867e00_0 s_141b60530_0
#define s_145867d70_0 s_141b6d560_0
#define s_145867cf0_0 s_141fbb710_0
#define s_145867e90_0 s_141fbb710_0
#define s_145867d70_33 s_145544750_0
#define s_145867d70_32 s_1403c72a0_45
#define s_145867e00_32 s_1403c72a0_45
#define s_145867e90_32 s_1403c72a0_45
#define s_141fbb710_0 s_141f8bad0_0

struct s_145867cf0_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145867cf0_1) == 16, "");
struct s_145867d70_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145867d70_1) == 16, "");
struct s_145867e00_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145867e00_1) == 16, "");
struct s_145867e90_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145867e90_1) == 16, "");

struct s_140ae9680_0;
struct s_141f8bad0_0;
struct s_145867cf0_1;
struct s_141b6d560_0;
struct s_145867d70_1;
struct s_141b60530_0;
struct s_145867e00_1;
struct s_141f8bad0_0;
struct s_145867e90_1;

void sub_145867c50(struct s_145867c60_0 *a1, struct s_145867d70_1 *a2);
void sub_145867c60(struct s_145867c60_0 *a1, struct s_145867d70_1 *a2);
struct s_145867cf0_0 *sub_145867cf0(struct s_145867cf0_0 *a1, struct s_145867cf0_1 *a2);
struct s_145867d70_0 *sub_145867d70(struct s_145867d70_0 *a1, struct s_145867d70_1 *a2);
struct s_145867e00_0 *sub_145867e00(struct s_145867e00_0 *a1, struct s_145867e00_1 *a2);
struct s_145867e90_0 *sub_145867e90(struct s_145867e90_0 *a1, struct s_145867e90_1 *a2);

#ifdef __cplusplus
}
#endif
