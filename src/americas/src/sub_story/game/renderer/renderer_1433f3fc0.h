#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433f3fc0_0 s_14012e770_0
#define s_1433f4040_1 s_1400fd5e0_32
#define s_1433f4090_0 s_14005c700_43
#define s_1433f4090_1 s_141116f10_34
#define s_1433f4090_32 s_140096f50_38
#define s_1433f4090_33 s_140073030_34
#define s_140a11da0_0 s_1400016d0_33

struct s_1433f4220_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[20];
            uint64_t f0x14_64;
            uint8_t _pad_0x1c[772];
            uint32_t f0x320_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433f4220_0) == 804, "");
struct s_1433f42c0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[772];
    uint32_t f0x320_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433f42c0_0) == 804, "");
struct s_1433f4370_32 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint8_t _pad_0x6[2];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433f4370_32) == 16, "");

struct s_1400016d0_33;
struct s_14012e770_0;
struct s_1400fd5e0_32;
struct s_14005c700_43;
struct s_141116f10_34;
struct s_1433f4220_0;
struct s_1433f42c0_0;

struct s_1433f3fc0_0 *sub_1433f3fc0(struct s_1433f3fc0_0 *a1, struct s_140a11da0_0 *a2, uint16_t a3, uint32_t a4, uint32_t a5);
void sub_1433f4040(struct s_1433f4090_0 *a1, struct s_1433f4040_1 *a2, uint8_t a3);
void sub_1433f4090(struct s_1433f4090_0 *a1, struct s_1433f4090_1 *a2);
void sub_1433f4220(struct s_1433f4220_0 *a1);
int32_t sub_1433f42c0(struct s_1433f42c0_0 *a1);
int32_t sub_1433f4370(struct s_140a11da0_0 *a1, uint16_t a2, uint32_t a3, uint32_t a4);
void sub_1433f44d0(uint32_t a1);

#ifdef __cplusplus
}
#endif
