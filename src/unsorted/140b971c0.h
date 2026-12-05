#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b972e0_33 s_1400016d0_33
#define s_140b973a0_32 s_1400016d0_33
#define s_140b976b0_1 s_1400016d0_33
#define s_140b976b0_35 s_1400016d0_33
#define s_140b97af0_32 s_1400016d0_33
#define s_140b97930_0 s_14012eab0_0
#define s_140b973a0_38 s_1402b7250_1
#define s_140b972e0_32 s_1404393b0_37
#define s_140b973a0_33 s_1404393b0_37
#define s_140b973a0_34 s_140002320_36
#define s_140b973a0_35 s_1402b5ea0_32
#define s_140b973a0_36 s_14001a900_33
#define s_140b973a0_37 s_14029a420_0
#define s_140b976b0_33 s_14003bf10_33
#define s_140b976b0_34 s_140001440_32
#define s_140b976b0_36 s_140013a90_34
#define s_140b976b0_37 s_14001cf20_0
#define s_140b976b0_38 s_140001440_32
#define s_140b976b0_39 s_140082570_33
#define s_140b976b0_41 s_14006d3e0_33
#define s_140b977f0_32 s_14022a9b0_33
#define s_140b97820_32 s_140001440_34
#define s_140b97820_33 s_140002320_36
#define s_140b97820_34 s_1404e9a10_39
#define s_140b97930_33 s_140003340_39
#define s_140b97930_35 s_140050480_35
#define s_140b97930_36 s_1400eedf0_33
#define s_140b979e0_32 s_140001440_34
#define s_140b979e0_33 s_140002320_36
#define s_140b979e0_34 s_1404e9a10_39
#define s_140b97af0_34 s_14000b5b0_33

struct s_140b972e0_34 {
    uint8_t _pad_0x0[272];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[16];
    uint8_t f0x124_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b972e0_34) == 293, "");
struct s_140b976b0_32 {
    uint8_t _pad_0x0[5580];
    uint8_t f0x15cc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b976b0_32) == 5581, "");
struct s_140b976b0_40 {
    uint8_t _pad_0x0[2555];
    uint8_t f0x9fb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b976b0_40) == 2556, "");
struct s_140b97930_34 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
    uint8_t _pad_0x11f0[448];
    uint64_t f0x13b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b97930_34) == 5048, "");
#define s_140b97930_32 class_1461f6560
#define s_140b97af0_33 class_1464029b0
#define s_140b97290_0 class_14653d5e0
#define s_140b972e0_0 class_14653d5e0
#define s_140b97380_0 class_14653d5e0
#define s_140b973a0_0 class_14653d5e0
#define s_140b976b0_0 class_14653d5e0
#define s_140b97af0_0 class_14653d5e0

struct class_14653d5e0;
struct s_1400016d0_33;
struct s_14012eab0_0;

void sub_140b97290(struct class_14653d5e0 *a1);
int8_t sub_140b972e0(struct class_14653d5e0 *a1);
void sub_140b97380(struct class_14653d5e0 *a1);
uint64_t sub_140b973a0(struct class_14653d5e0 *a1);
int32_t sub_140b976b0(struct class_14653d5e0 *a1, struct s_140b976b0_1 *a2, void *a3);
uint64_t sub_140b977f0(uint32_t a1);
int8_t sub_140b97820(uint32_t a1, uint32_t a2);
int8_t sub_140b97930(struct s_140b97930_0 *a1);
int32_t sub_140b979e0(uint32_t a1, uint32_t a2);
void sub_140b97af0(struct class_14653d5e0 *a1);

#ifdef __cplusplus
}
#endif
