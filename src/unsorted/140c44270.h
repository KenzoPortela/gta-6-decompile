#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c44620_1 s_1400016d0_33
#define s_140c44270_32 s_140050480_35
#define s_140c44270_33 s_140069d60_32
#define s_140c44270_34 s_14000b5b0_33
#define s_140c44270_35 s_140870dc0_35
#define s_140c44270_36 s_14000b5b0_33
#define s_140c44270_37 s_140002320_36
#define s_140c444d0_32 s_140001440_34
#define s_140c444d0_33 s_14003d350_38
#define s_140c44570_32 s_1403f1440_33
#define s_140c44570_33 s_140002320_36
#define s_140c44620_33 s_1405c9a70_45
#define s_140c44620_34 s_1406e4800_33
#define s_140c44620_35 s_1406e4800_33

struct s_140c444d0_1 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[111];
    uint8_t f0x8b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c444d0_1) == 140, "");
struct s_140c44620_32 {
    uint8_t _pad_0x0[4160];
    uint32_t f0x1040_32;
    uint8_t _pad_0x1044[20];
    uint32_t f0x1058_32;
    uint8_t _pad_0x105c[1432];
    uint32_t f0x15f4_32;
    uint8_t _pad_0x15f8[280];
    union { uint32_t f0x1710_32; float f0x1710_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c44620_32) == 5908, "");
#define s_140c44270_0 class_146377de0
#define s_140c44620_0 class_146377de0
#define s_140c44910_0 class_146377de0

#define s_140b5c310_0 class_146377de0
struct class_146377de0;
#define s_140c44270_0 class_146377de0
struct class_146377de0;
struct s_140c444d0_1;
#define s_140c44620_0 class_146377de0
struct class_146377de0;
struct s_1400016d0_33;
#define s_140c44910_0 class_146377de0
struct class_146377de0;

void sub_140c44270(struct s_140c44270_0 *a1);
int8_t sub_140c444d0(struct s_140c44620_0 *a1, struct s_140c444d0_1 *a2);
void *sub_140c44570(uint32_t a1);
void sub_140c445f0(struct s_140b5c310_0 *a1, int32_t a2);
int32_t sub_140c44620(struct s_140c44620_0 *a1, struct s_140c44620_1 *a2, uint8_t a3);
int8_t sub_140c44900(uint8_t a1);
void sub_140c44910(struct s_140c44910_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
