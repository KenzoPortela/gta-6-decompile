#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410c0090_32 s_1400016d0_33
#define s_1410c0090_0 s_1404f4ef0_43
#define s_1410c0090_37 s_1410c0090_33
#define s_1410c0460_1 s_1410c0090_33
#define s_1410c0090_34 s_140014c20_0
#define s_1410c0090_35 s_14003d350_38
#define s_1410c0090_36 s_140014c20_0
#define s_1410c0270_0 s_1405a6a00_1
#define s_1410c0270_1 s_140613120_0
#define s_1410c0270_32 s_14003d350_38
#define s_1410c0270_33 s_14003d350_38
#define s_1410c0320_0 s_14000b810_32
#define s_1410c0320_32 s_140014650_34
#define s_1410c0460_0 s_140051d40_34
#define s_142f7a330_0 s_140001550_33

struct s_1410c0090_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[24];
            uint8_t f0x30_8;
            uint8_t _pad_0x31[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint32_t f0x30_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c0090_33) == 52, "");
struct s_1410c0270_2 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
    uint16_t f0x1b0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c0270_2) == 434, "");

struct class_1463b0070;
struct s_1405a6a00_1;
struct s_140613120_0;
struct s_1410c0270_2;
struct s_14000b810_32;
struct s_140051d40_34;
struct s_1410c0090_33;
struct s_140001550_33;

void sub_1410c0090(struct class_1463b0070 *a1, uint8_t a2, uint8_t a3, uint8_t a4);
int32_t sub_1410c0270(struct s_1410c0270_0 *a1, struct s_1410c0270_1 *a2, struct s_1410c0270_2 *a3, uint8_t a4);
int32_t sub_1410c0320(struct s_1410c0320_0 *a1, uint32_t a2);
void sub_1410c0460(struct s_1410c0460_0 *a1, struct s_1410c0460_1 *a2, struct s_1410c0460_0 *a3, struct s_142f7a330_0 *a4);

#ifdef __cplusplus
}
#endif
