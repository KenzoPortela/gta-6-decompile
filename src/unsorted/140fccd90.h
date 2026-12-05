#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fccd90_32 s_1400016d0_33
#define s_140fccfe0_0 s_1400016d0_33
#define s_140fccd90_33 s_140127da0_36
#define s_140fccf50_32 s_140073030_34
#define s_140fccf50_33 s_1400019e0_34
#define s_140fccfe0_32 s_14032f930_33
#define s_140fccfe0_33 s_14004a9e0_33
#define s_140fcd140_0 s_140007210_32

struct s_140fccf50_0 {
    uint8_t _pad_0x0[6];
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[14];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[28];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[44];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fccf50_0) == 112, "");
struct s_140fccfe0_1 {
    uint8_t _pad_0x0[59];
    uint8_t f0x3b_8;
    uint8_t _pad_0x3c[12];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[356];
    uint32_t f0x1b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fccfe0_1) == 436, "");
#define s_140fccf50_1 class_146337d60

struct class_146337d60;
struct s_140fccf50_0;
struct s_1400016d0_33;
struct s_140fccfe0_1;
struct s_140007210_32;

extern uint64_t g_147bdd408;
extern uint16_t g_147bdd410;

void sub_140fccf50(struct s_140fccf50_0 *a1, struct class_146337d60 *a2);
void *sub_140fccfe0(struct s_140fccfe0_0 *a1, struct s_140fccfe0_1 *a2);
void sub_140fcd120(void *a1, void *a2, uint32_t a3);
void *sub_140fcd130(void *a1);
void *sub_140fcd140(struct s_140fcd140_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
