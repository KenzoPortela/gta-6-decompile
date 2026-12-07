#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143987650_32 s_142701cb0_2
#define s_143987370_0 s_140014c20_0
#define s_143987370_32 s_140001440_34
#define s_143987400_0 s_1406ac160_0
#define s_143987400_1 s_1400189b0_35
#define s_143987650_3 s_143987400_1
#define s_143987400_33 s_140001550_33
#define s_143987400_34 s_140001550_33
#define s_1439875b0_0 s_140007210_32
#define s_143987650_33 s_1400019e0_34
#define s_143987650_34 s_1400019e0_34
#define s_143987650_35 s_1400019e0_34
#define s_1439878d0_32 s_140001440_34

struct s_143987400_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[13];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143987400_32) == 32, "");
struct s_143987650_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143987650_1) == 20, "");

struct class_146562c70;
struct s_140014c20_0;
struct s_1406ac160_0;
struct s_1400189b0_35;
struct s_140007210_32;
struct s_143987650_1;
struct s_1400189b0_35;

void sub_143987370(struct s_143987370_0 *a1, struct s_143987400_1 *a2);
uint64_t sub_143987400(struct s_143987400_0 *a1, struct s_143987400_1 *a2, uint8_t a3);
void sub_1439875b0(struct s_1439875b0_0 *a1, struct s_143987650_3 *a2, uint8_t a3, uint32_t a4, uint8_t a5);
void sub_143987650(uint64_t a1, struct s_143987650_1 *a2, uint32_t a3, struct s_143987650_3 *a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
