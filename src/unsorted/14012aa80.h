#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14012aa80_35 s_140003c30_33
#define s_14012aa80_36 s_14012a9a0_33
#define s_14012afe0_1 s_1400b2bd0_32

struct s_14012aa80_33 {
    uint8_t _pad_0x0[4328];
    uint64_t f0x10e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012aa80_33) == 4336, "");
struct s_14012aa80_34 {
    uint8_t _pad_0x0[4304];
    uint64_t f0x10d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012aa80_34) == 4312, "");
struct s_14012abe0_0 {
    uint8_t _pad_0x0[4032];
    uint32_t f0xfc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012abe0_0) == 4036, "");
#define s_14012aa80_32 class_1462e6510
#define s_14012aa80_0 class_146419660

#define s_14012aa80_0 class_146419660
struct class_146419660;
struct s_14012abe0_0;
struct s_1400b2bd0_32;

void sub_14012aa80(struct s_14012aa80_0 *a1, struct s_14012afe0_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7);
int8_t sub_14012abe0(struct s_14012abe0_0 *a1);

#ifdef __cplusplus
}
#endif
