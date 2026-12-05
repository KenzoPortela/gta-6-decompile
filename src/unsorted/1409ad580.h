#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409ad870_0 s_1400b5b20_0
#define s_1409ad6a0_32 s_1400ba810_32
#define s_1409ad580_0 s_1400b0a80_34
#define s_1409ad580_33 s_140031a00_38
#define s_1409ad6a0_33 s_140014c20_0
#define s_1409ad6a0_37 s_1400554e0_0
#define s_1409ad760_32 s_140019720_34
#define s_1409ad830_32 s_140014c20_0
#define s_1409ad8b0_32 s_1400095e0_32
#define s_1409ad8f0_32 s_140057960_0
#define s_1409ad930_32 s_140004ce0_1
#define s_1409ad930_33 s_1409ad930_32
#define s_1409ad930_34 s_1409ad930_32
#define s_1409ad930_35 s_1409ad930_32
#define s_1409ad930_36 s_1409ad930_32
#define s_1409ad930_37 s_1409ad930_32
#define s_1409ad930_38 s_1409ad930_32
#define s_1409ad930_39 s_1409ad930_32
#define s_1409adcb0_1 s_1409ad930_32
#define s_1401ddd40_0 s_1400016d0_33

struct s_1409ad580_32 {
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[1];
    uint8_t f0xf9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ad580_32) == 250, "");
struct s_1409ad6a0_35 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ad6a0_35) == 58, "");
struct s_1409ad6a0_36 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ad6a0_36) == 20, "");
struct s_1409ad8f0_0 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[108];
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[88];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ad8f0_0) == 264, "");
struct s_1409ad930_0 {
    uint8_t _pad_0x0[172];
    uint32_t f0xac_32;
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[100];
    uint32_t f0x11c_32;
    uint64_t f0x120_64;
    uint8_t _pad_0x128[100];
    uint32_t f0x18c_32;
    uint64_t f0x190_64;
    uint8_t _pad_0x198[100];
    uint32_t f0x1fc_32;
    uint64_t f0x200_64;
    uint8_t _pad_0x208[100];
    uint32_t f0x26c_32;
    uint64_t f0x270_64;
    uint8_t _pad_0x278[100];
    uint32_t f0x2dc_32;
    uint64_t f0x2e0_64;
    uint8_t _pad_0x2e8[100];
    uint32_t f0x34c_32;
    uint64_t f0x350_64;
    uint8_t _pad_0x358[100];
    uint32_t f0x3bc_32;
    uint64_t f0x3c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ad930_0) == 968, "");
struct s_1409adcb0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[32];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409adcb0_0) == 72, "");
#define s_1409ad650_32 class_1462e6510
#define s_1409ad6a0_34 class_1462e6510
#define s_1409ad760_0 class_1462e6510
#define s_1409ad650_0 class_1462e68f0
#define s_1409ad6a0_0 class_1462e68f0

struct s_1400016d0_33;
struct s_1400b0a80_34;
#define s_1409ad650_0 class_1462e68f0
struct class_1462e68f0;
#define s_1409ad6a0_0 class_1462e68f0
struct class_1462e68f0;
#define s_1409ad760_0 class_1462e6510
struct class_1462e6510;
struct s_1400b5b20_0;
struct s_1409ad8f0_0;
struct s_1409ad930_0;
struct s_1409adcb0_0;
struct s_140004ce0_1;

void sub_1409ad580(struct s_1409ad580_0 *a1);
void sub_1409ad650(struct s_1409ad650_0 *a1);
int32_t sub_1409ad6a0(struct s_1409ad6a0_0 *a1);
void sub_1409ad760(struct s_1409ad760_0 *a1);
uint64_t sub_1409ad830(void *a1, uint32_t a2);
void sub_1409ad870(struct s_1409ad870_0 *a1, uint32_t a2, uint64_t a3);
void sub_1409ad8b0(uint16_t a1, uint8_t a2);
void sub_1409ad8f0(struct s_1409ad8f0_0 *a1);
void sub_1409ad930(struct s_1409ad930_0 *a1, uint8_t a2);
void sub_1409adcb0(struct s_1409adcb0_0 *a1, struct s_1409adcb0_1 *a2, uint8_t a3);
void sub_1409add00(void *a1, struct s_1401ddd40_0 *a2, uint32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
