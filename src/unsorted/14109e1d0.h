#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14109e1d0_1 s_1400016d0_33
#define s_14109e320_0 s_1400016d0_33
#define s_14109e4a0_1 s_1400016d0_33
#define s_14109e730_0 s_1400016d0_33
#define s_14109e260_0 s_140f9a040_0
#define s_14109e3c0_1 s_14109e260_0
#define s_14109e260_32 s_140001440_32
#define s_14109e320_32 s_14003d350_38
#define s_14109e320_33 s_1400bc850_0
#define s_14109e3c0_32 s_140002320_36
#define s_14109e4a0_32 s_140001440_34
#define s_14109e4a0_33 s_140002320_36
#define s_14109e4a0_34 s_140001440_34
#define s_14109e4a0_35 s_140f9a040_0
#define s_140080650_2 s_1400016d0_33

struct s_14109e220_32 {
    uint8_t _pad_0x0[4208];
    uint64_t f0x1070_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109e220_32) == 4216, "");
struct s_14109e320_34 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109e320_34) == 112, "");
struct s_14109e3c0_0 {
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64;
    uint16_t f0x148_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109e3c0_0) == 330, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140f9a040_0;
struct s_1400016d0_33;
struct s_14109e3c0_0;
struct s_140f9a040_0;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_14109e1d0(struct s_14109e260_0 *a1, struct s_14109e1d0_1 *a2, uint32_t a3);
int32_t sub_14109e220(struct s_14109e3c0_1 *a1, uint32_t a2);
int8_t sub_14109e260(struct s_14109e260_0 *a1, struct s_14109e320_0 *a2);
void *sub_14109e320(struct s_14109e320_0 *a1);
int32_t sub_14109e3c0(struct s_14109e3c0_0 *a1, struct s_14109e3c0_1 *a2);
void sub_14109e4a0(void *a1, struct s_14109e4a0_1 *a2, uint8_t a3);
int8_t sub_14109e730(struct s_14109e730_0 *a1, struct s_140080650_2 *a2, uint8_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
