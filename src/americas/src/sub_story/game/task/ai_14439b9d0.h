#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14439b9d0_39 s_140b286e0_0
#define s_14439b9d0_32 s_1420ccfc0_0
#define s_14439b9d0_3 s_140001550_33
#define s_14439b9d0_35 s_14003d350_38
#define s_14439b9d0_36 s_14001cf20_0
#define s_14439b9d0_38 s_140001440_32
#define s_14439b9d0_40 s_140001440_34
#define s_14439b9d0_41 s_1400019e0_34
#define s_14439b9d0_42 s_140001440_34
#define s_14439b9d0_43 s_1401f2540_1
#define s_14439b9d0_44 s_1400019e0_34
#define s_14439b9d0_45 s_140002320_36

struct s_14439b9d0_34 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14439b9d0_34) == 64, "");
#define s_14439b9d0_33 class_1463708a0
#define s_14439b9d0_37 class_146628a10

struct s_140001550_33;

int8_t sub_14439b9d0(void *a1, void *a2, void *a3, struct s_14439b9d0_3 *a4);

#ifdef __cplusplus
}
#endif
