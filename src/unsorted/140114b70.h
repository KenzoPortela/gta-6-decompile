#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140114b70_1 s_1400016d0_33
#define s_140114d70_1 s_1400016d0_33
#define s_140114b70_32 s_140004ce0_1
#define s_140114e20_0 s_140114d70_32
#define s_140114e40_32 s_140007210_32
#define s_140a60be0_0 s_1400016d0_33
#define s_141188020_1 s_141187eb0_0
#define s_141188690_0 s_1400016d0_33

struct s_140114d70_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[172];
    uint64_t f0xb0_64;
    uint16_t f0xb8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140114d70_0) == 186, "");
struct s_140114d70_32 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140114d70_32) == 44, "");
struct s_140114e40_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140114e40_0) == 32, "");
#define s_140114b70_0 class_14626b050
#define s_140114d70_2 class_14626b050
#define s_140114e40_2 class_14626b050

#define s_140114b70_0 class_14626b050
struct class_14626b050;
struct s_1400016d0_33;
struct s_140114d70_0;
struct s_1400016d0_33;
#define s_140114d70_2 class_14626b050
struct class_14626b050;
struct s_140114d70_32;
struct s_140114e40_0;
#define s_140114e40_2 class_14626b050
struct class_14626b050;
struct s_1400016d0_33;
struct s_141187eb0_0;
struct s_1400016d0_33;
struct s_1450af680_0;

void sub_140114b70(struct s_140114b70_0 *a1, struct s_140114b70_1 *a2, void *a3, void *a4, uint8_t a5);
int32_t sub_140114cc0(void);
int32_t sub_140114cd0(void);
int8_t sub_140114ce0(struct s_1450af680_0 *a1, uint32_t a2);
int32_t sub_140114d10(void);
void sub_140114d20(struct s_140a60be0_0 *a1, void *a2);
void sub_140114d70(struct s_140114d70_0 *a1, struct s_140114d70_1 *a2, struct s_140114d70_2 *a3, uint64_t a4, uint64_t a5);
void sub_140114e20(struct s_140114e20_0 *a1);
int32_t class_1464edfb0__vf11(uint64_t a1, struct s_141188690_0 *a2, struct s_141188020_1 *a3);
void sub_140114e40(struct s_140114e40_0 *a1, void *a2, struct s_140114e40_2 *a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
