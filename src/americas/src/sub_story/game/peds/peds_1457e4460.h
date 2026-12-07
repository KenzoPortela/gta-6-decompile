#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457e4620_32 s_140151770_33
#define s_1457e4660_32 s_140151770_33
#define s_1457e46a0_32 s_1456a9680_32
#define s_1457e46e0_0 s_1456a9680_32
#define s_1457e47b0_32 s_1456a9680_32
#define s_1457e4810_32 s_1456a9680_32
#define s_1457e4850_32 s_1456a9680_32
#define s_1457e4460_0 s_140145ca0_42
#define s_1457e4530_0 s_1401516f0_0
#define s_1457e4530_1 s_140007210_32
#define s_1457e4620_33 s_14001b020_1
#define s_1457e4660_33 s_14001b020_1
#define s_1457e46a0_33 s_14001b020_1
#define s_1457e46e0_32 s_1400065c0_32
#define s_1457e47b0_33 s_14001b020_1
#define s_1457e4810_33 s_14001b020_1
#define s_1457e4850_33 s_14001b020_1

struct s_1457e4580_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457e4580_0) == 16, "");
struct s_1457e45a0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457e45a0_0) == 16, "");
struct s_1457e45c0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457e45c0_0) == 16, "");
struct s_1457e45e0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457e45e0_0) == 16, "");
struct s_1457e4600_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457e4600_0) == 16, "");
struct s_1457e4620_1 {
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457e4620_1) == 472, "");
struct s_1457e4660_1 {
    uint8_t _pad_0x0[1448];
    uint64_t f0x5a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457e4660_1) == 1456, "");
struct s_1457e46a0_1 {
    uint8_t _pad_0x0[1432];
    uint64_t f0x598_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457e46a0_1) == 1440, "");
struct s_1457e47b0_1 {
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457e47b0_1) == 360, "");
struct s_1457e47f0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457e47f0_0) == 16, "");
struct s_1457e4810_1 {
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457e4810_1) == 384, "");
struct s_1457e4850_1 {
    uint8_t _pad_0x0[1336];
    uint64_t f0x538_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457e4850_1) == 1344, "");
#define s_1457e4770_32 class_146628a10

struct s_140145ca0_42;
struct s_1401516f0_0;
struct s_140007210_32;
struct s_1457e4580_0;
struct s_1457e45a0_0;
struct s_1457e45c0_0;
struct s_1457e45e0_0;
struct s_1457e4600_0;
struct s_1457e4620_1;
struct s_1457e4660_1;
struct s_1457e46a0_1;
struct s_1456a9680_32;
struct s_1457e47b0_1;
struct s_1457e47f0_0;
struct s_1457e4810_1;
struct s_1457e4850_1;

void sub_1457e4460(struct s_1457e4460_0 *a1, uint64_t a2, uint64_t a3);
void sub_1457e44d0(void *a1, uint32_t a2, uint64_t a3);
void sub_1457e4530(struct s_1457e4530_0 *a1, struct s_1457e4530_1 *a2);
void sub_1457e4580(struct s_1457e4580_0 *a1, uint64_t a2);
void sub_1457e45a0(struct s_1457e45a0_0 *a1, uint64_t a2);
void sub_1457e45c0(struct s_1457e45c0_0 *a1, uint64_t a2);
void sub_1457e45e0(struct s_1457e45e0_0 *a1, uint64_t a2);
void sub_1457e4600(struct s_1457e4600_0 *a1, uint64_t a2);
void sub_1457e4620(int32_t a1, struct s_1457e4620_1 *a2, uint64_t a3);
void sub_1457e4660(int32_t a1, struct s_1457e4660_1 *a2, uint64_t a3);
void sub_1457e46a0(int32_t a1, struct s_1457e46a0_1 *a2, uint64_t a3);
void sub_1457e46e0(struct s_1457e46e0_0 *a1, uint32_t a2);
void sub_1457e4770(uint64_t a1);
void sub_1457e47b0(int32_t a1, struct s_1457e47b0_1 *a2, uint64_t a3);
void sub_1457e47f0(struct s_1457e47f0_0 *a1, uint64_t a2);
void sub_1457e4810(int32_t a1, struct s_1457e4810_1 *a2, uint64_t a3);
void sub_1457e4850(int32_t a1, struct s_1457e4850_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
