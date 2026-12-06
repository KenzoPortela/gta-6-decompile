#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140272f40_0 s_140272b90_0
#define s_140272b90_32 s_140003340_34
#define s_140272f40_1 s_1400525e0_33
#define s_1402732e0_0 s_140003340_34
#define s_140273310_0 s_140003fc0_0
#define s_140273310_32 s_1400019e0_34
#define s_140273400_0 s_1400262f0_0
#define s_1402735c0_0 s_140096f50_41
#define s_1402735c0_32 s_140150b70_32
#define s_1402735c0_33 s_140001440_32
#define s_1402735c0_34 s_14000bb80_33
#define s_1402735c0_37 s_1402735c0_35
#define s_140273b40_32 s_140001830_35
#define s_140273b40_33 s_140001830_35
#define s_140273b40_34 s_140001830_35
#define s_140273b40_35 s_140001830_35
#define s_140273b40_36 s_140001830_35
#define s_140273b40_37 s_140001830_35
#define s_140273b40_38 s_140001830_35
#define s_140273b40_39 s_140001830_35
#define s_140273b40_40 s_140001830_35
#define s_140273b40_41 s_140001830_35
#define s_140273b40_42 s_140001830_35
#define s_140273b40_43 s_140001830_35
#define s_140273b40_44 s_140001830_35
#define s_140273b40_45 s_140001830_35
#define s_140273b40_46 s_140001830_35
#define s_140273b40_47 s_140001830_35
#define s_140273b40_48 s_140001830_35
#define s_140273b40_49 s_140001830_35

struct s_140272b90_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[1];
            uint8_t f0x9_8;
            uint8_t _pad_0xa[2];
            uint32_t f0xc_32;
            uint8_t _pad_0x10[28];
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[8];
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint64_t f0x50_64;
            uint8_t _pad_0x58[8];
            uint32_t f0x60_32;
            uint8_t f0x64_8;
            uint8_t _pad_0x65[87];
            union { uint32_t f0xbc_32; float f0xbc_f32; };
            union { uint32_t f0xc0_32; float f0xc0_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[188];
            uint64_t f0xbc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140272b90_0) == 196, "");
struct s_1402735c0_35 {
    uint8_t _pad_0x0[76];
    uint16_t f0x4c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402735c0_35) == 78, "");
struct s_1402735c0_36 {
    uint8_t _pad_0x0[76];
    uint16_t f0x4c_16;
    uint8_t _pad_0x4e[15];
    uint8_t f0x5d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402735c0_36) == 94, "");

struct s_140272b90_0;
struct s_140272b90_0;
struct s_1400525e0_33;
struct s_140003340_34;
struct s_140003fc0_0;
struct s_1400262f0_0;
struct s_140096f50_41;

void sub_140272b90(struct s_140272b90_0 *a1);
void sub_140272f40(struct s_140272f40_0 *a1, struct s_140272f40_1 *a2);
void sub_1402732e0(struct s_1402732e0_0 *a1, void *a2);
void sub_140273310(struct s_140273310_0 *a1, void *a2);
void sub_140273400(struct s_140273400_0 *a1, uint32_t a2);
int32_t sub_1402735c0(struct s_1402735c0_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4);
void sub_140273b40(void *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
