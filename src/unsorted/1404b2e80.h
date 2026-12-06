#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404b2e80_1 s_14034efb0_1
#define s_1404b3490_2 s_14034efb0_1
#define s_1404b2e80_32 s_14034efb0_33
#define s_1404b31e0_0 s_14034efb0_33
#define s_1404b3220_0 s_14034efb0_33
#define s_1404b3320_0 s_14034efb0_33
#define s_1404b3320_32 s_14034efb0_33
#define s_1404b3440_0 s_14034efb0_33
#define s_1404b3490_33 s_14034efb0_33
#define s_1404b3320_2 s_14034efb0_34
#define s_1404b2e80_33 s_1400dd220_36
#define s_1404b2e80_34 s_140007210_32
#define s_1404b2e80_35 s_1400dd220_36
#define s_1404b3170_1 s_14030c430_0
#define s_1404b3220_32 s_1404b31d0_0
#define s_1404b3320_33 s_1404b31d0_0
#define s_1404b3490_32 s_140038110_0
#define s_1404b3490_34 s_140051d40_34
#define s_1404b3490_35 s_140001140_32
#define s_1404b3490_36 s_140038110_0
#define s_1452bc340_0 s_140003730_35

struct s_1404b31d0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b31d0_0) == 18, "");
struct s_1404b3460_1 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t f0x12_8;
    uint8_t f0x13_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b3460_1) == 20, "");

struct s_14034efb0_1;
struct s_14030c430_0;
struct s_1404b31d0_0;
struct s_14034efb0_33;
struct s_14034efb0_33;
struct s_14034efb0_33;
struct s_14034efb0_34;
struct s_14034efb0_33;
struct s_1404b3460_1;
struct s_14034efb0_1;
struct s_140003730_35;

void sub_1404b2e80(void *a1, struct s_1404b2e80_1 *a2);
void sub_1404b3170(void *a1, struct s_1404b3170_1 *a2);
int8_t sub_1404b3180(void *a1, void *a2, void *a3, void *a4);
void sub_1404b31c0(struct s_1404b31d0_0 *a1, uint8_t a2, uint16_t a3);
void sub_1404b31d0(struct s_1404b31d0_0 *a1, uint16_t a2);
void sub_1404b31e0(struct s_1404b31e0_0 *a1);
void *sub_1404b3200(void *a1, struct s_1452bc340_0 *a2);
void sub_1404b3220(struct s_1404b3220_0 *a1);
void sub_1404b3320(struct s_1404b3320_0 *a1, uint8_t a2, struct s_1404b3320_2 *a3);
void sub_1404b3440(struct s_1404b3440_0 *a1, uint8_t a2);
int8_t sub_1404b3460(void *a1, struct s_1404b3460_1 *a2, void *a3);
void sub_1404b3490(void *a1, uint8_t a2, struct s_1404b3490_2 *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
