#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f5be80_35 s_1400016d0_33
#define s_140f5c650_0 s_140117d30_32
#define s_140f5be80_49 s_1402112f0_0
#define s_140f5be80_32 s_14003bf10_33
#define s_140f5be80_33 s_14003bf10_33
#define s_140f5be80_34 s_14003bf10_33
#define s_140f5be80_36 s_14050e400_32
#define s_140f5be80_40 s_14002eb40_36
#define s_140f5be80_41 s_14018f440_16
#define s_140f5be80_42 s_140003340_34
#define s_140f5be80_44 s_1401a8010_35
#define s_140f5be80_46 s_140001440_32
#define s_140f5be80_50 s_140003c30_33
#define s_140f5c5d0_0 s_140001440_32
#define s_140f5c6e0_32 s_140001440_34
#define s_140f5c6e0_33 s_14000c2f0_34
#define s_140f5c750_32 s_140082570_33
#define s_140f5c750_33 s_1400065c0_32

struct s_140f5be80_37 {
    uint8_t _pad_0x0[3712];
    uint32_t f0xe80_32;
    uint8_t _pad_0xe84[972];
    uint64_t f0x1250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5be80_37) == 4696, "");
struct s_140f5be80_38 {
    uint8_t _pad_0x0[1152];
    uint32_t f0x480_32;
    uint8_t _pad_0x484[1318];
    uint8_t f0x9aa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5be80_38) == 2475, "");
struct s_140f5be80_39 {
    uint8_t _pad_0x0[1616];
    uint64_t f0x650_64;
    uint64_t f0x658_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5be80_39) == 1632, "");
struct s_140f5be80_43 {
    uint8_t _pad_0x0[4216];
    uint64_t f0x1078_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5be80_43) == 4224, "");
struct s_140f5be80_45 {
    uint8_t _pad_0x0[38];
    uint8_t f0x26_8;
    uint8_t _pad_0x27[45];
    uint8_t f0x54_8;
    uint8_t _pad_0x55[19];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[70];
    uint8_t f0xb2_8;
    uint8_t _pad_0xb3[45];
    uint8_t f0xe0_8;
    uint8_t _pad_0xe1[19];
    uint32_t f0xf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5be80_45) == 248, "");
struct s_140f5be80_47 {
    uint8_t _pad_0x0[3676];
    uint8_t f0xe5c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5be80_47) == 3677, "");
struct s_140f5be80_48 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5be80_48) == 112, "");
struct s_140f5be80_51 {
    uint8_t _pad_0x0[1369];
    uint8_t f0x559_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5be80_51) == 1370, "");
struct s_140f5c650_32 {
    uint8_t _pad_0x0[11];
    uint8_t f0xb_8;
    uint8_t _pad_0xc[196];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5c650_32) == 216, "");
#define s_140f5be80_0 class_1463036d0

#define s_140f5be80_0 class_1463036d0
struct class_1463036d0;
struct s_140001440_32;
struct s_140117d30_32;

int32_t sub_140f5be80(struct s_140f5be80_0 *a1, uint32_t a2, void *a3);
int8_t sub_140f5c5d0(struct s_140f5c5d0_0 *a1);
int32_t sub_140f5c630(uint32_t a1);
int8_t sub_140f5c650(struct s_140f5c650_0 *a1, uint8_t a2);
int8_t sub_140f5c6e0(uint32_t a1);
int32_t sub_140f5c750(uint64_t a1);

#ifdef __cplusplus
}
#endif
