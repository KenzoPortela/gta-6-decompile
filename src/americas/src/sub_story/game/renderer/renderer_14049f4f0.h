#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14049f4f0_33 s_14001b020_1
#define s_14049f660_0 s_14004cb50_0
#define s_14049f6b0_33 s_14004cba0_33
#define s_14049f6b0_34 s_14001b020_1

struct s_14049f6b0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049f6b0_0) == 16, "");
struct s_14049f6b0_32 {
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049f6b0_32) == 392, "");
struct s_14049f7d0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049f7d0_32) == 104, "");
#define s_14049f660_2 class_1465357d0
#define s_14049f4f0_32 class_146628a10

struct class_1462064c0;
struct class_1465357d0;
struct s_14004cb50_0;
#define s_14049f660_2 class_1465357d0
struct class_1465357d0;
struct s_14049f6b0_0;

extern const uint8_t g_1465357d0[];
extern v128_t g_1492ab2b0;

uint64_t sub_14049f4f0(void *a1, uint64_t a2, uint32_t a3, struct class_1465357d0 *a4);
uint64_t sub_14049f660(struct s_14049f660_0 *a1, uint64_t a2, struct s_14049f660_2 *a3);
void sub_14049f6b0(struct s_14049f6b0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
