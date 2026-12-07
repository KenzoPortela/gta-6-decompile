#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418eba70_2 s_1400016d0_33
#define s_1418ec0d0_1 s_1400016d0_33
#define s_1418ec710_1 s_1400016d0_33
#define s_1418eba70_33 s_140090fb0_0
#define s_1418ec060_1 s_140090fb0_0
#define s_1418ec710_0 s_140090fb0_0
#define s_1418ec0d0_33 s_1400b2bd0_32
#define s_1418ec0d0_34 s_1400b2bd0_32
#define s_1418eba70_32 s_1400c6d90_32
#define s_1418ec0d0_2 s_1400c6d90_32
#define s_1418eba70_34 s_14004cb50_0
#define s_1418eba70_37 s_140051d40_34
#define s_1418eba70_38 s_140002320_36
#define s_1418eba70_39 s_140df5050_46
#define s_1418eba70_41 s_140218690_34
#define s_1418eba70_43 s_140218690_34
#define s_1418ebff0_32 s_140001440_34
#define s_1418ec060_32 s_1400019e0_34
#define s_1418ec0d0_35 s_140050480_35
#define s_1418ec0d0_37 s_1416df670_35
#define s_1418ec0d0_38 s_140019090_34
#define s_1418ec0d0_39 s_14016e410_2
#define s_1418ec0d0_40 s_140003340_34
#define s_1418ec0d0_41 s_1405f4ea0_32
#define s_1418ec710_2 s_14029a420_1
#define s_1418ec710_32 s_1400fabc0_32
#define s_14086e7a0_2 s_1404bed30_32

struct s_1418eba70_0 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418eba70_0) == 64, "");
struct s_1418eba70_40 {
    uint8_t _pad_0x0[2680];
    uint32_t f0xa78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418eba70_40) == 2684, "");
struct s_1418eba70_42 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418eba70_42) == 120, "");
struct s_1418ec060_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[2];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t f0x1a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ec060_0) == 27, "");
struct s_1418ec0d0_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[64];
    uint8_t f0x4c_8;
    uint8_t f0x4d_8;
    uint8_t _pad_0x4e[3];
    uint8_t f0x51_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ec0d0_32) == 82, "");
struct s_1418ec0d0_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ec0d0_36) == 36, "");
#define s_1418eba70_35 class_146628a10
#define s_1418eba70_36 class_146628a10

struct s_1404bed30_32;
struct s_1418eba70_0;
struct s_1400016d0_33;
struct s_1418ec060_0;
struct s_140090fb0_0;
struct s_1400016d0_33;
struct s_1400c6d90_32;
struct s_140090fb0_0;
struct s_1400016d0_33;
struct s_14029a420_1;
struct s_1433ec420_0;

extern uint64_t g_14ab7f738;

void sub_1418eba70(struct s_1418eba70_0 *a1, uint32_t a2, struct s_1418eba70_2 *a3);
void sub_1418ebff0(void *a1, void *a2);
struct s_1418ec060_0 *sub_1418ec060(struct s_1418ec060_0 *a1, struct s_1418ec060_1 *a2, uint16_t a3, uint32_t a4, uint64_t a5, uint32_t a6, uint8_t a7, uint8_t a8);
void sub_1418ec0d0(struct s_1433ec420_0 *a1, struct s_1418ec0d0_1 *a2, struct s_1418ec0d0_2 *a3, struct s_14086e7a0_2 *a4);
void sub_1418ec710(struct s_1418ec710_0 *a1, struct s_1418ec710_1 *a2, struct s_1418ec710_2 *a3);

#ifdef __cplusplus
}
#endif
