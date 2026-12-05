#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407c89b0_35 s_14012a9a0_33
#define s_1407c89b0_36 s_140001440_32

struct s_1407c89b0_33 {
    uint8_t _pad_0x0[4288];
    uint64_t f0x10c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c89b0_33) == 4296, "");
struct s_1407c89b0_34 {
    uint8_t _pad_0x0[4280];
    uint64_t f0x10b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c89b0_34) == 4288, "");
struct s_1407c8c80_0 {
    uint8_t _pad_0x0[4832];
    uint16_t f0x12e0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c8c80_0) == 4834, "");
struct s_1407c8ca0_0 {
    uint8_t _pad_0x0[3635];
    uint16_t f0xe33_16;
    uint8_t f0xe35_8;
    uint8_t _pad_0xe36[1];
    uint8_t f0xe37_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c8ca0_0) == 3640, "");
#define s_1407c89b0_32 class_1462e6510
#define s_1407c89b0_0 class_146419660
#define s_1407c8c60_0 class_146419660

#define s_1407c89b0_0 class_146419660
struct class_146419660;
#define s_1407c8c60_0 class_146419660
struct class_146419660;
struct s_1407c8c80_0;
struct s_1407c8ca0_0;

uint128_t sub_1407c89b0(struct s_1407c89b0_0 *a1, uint8_t a2);
uint128_t sub_1407c8c60(struct s_1407c8c60_0 *a1);
uint128_t sub_1407c8c80(struct s_1407c8c80_0 *a1);
int32_t sub_1407c8ca0(struct s_1407c8ca0_0 *a1);

#ifdef __cplusplus
}
#endif
