#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d1d400_32 s_14006d010_1
#define s_140d1d7e0_0 s_140d1d400_0
#define s_140d1d9c0_0 s_140d1d400_0
#define s_140d1d400_33 s_140049ac0_32
#define s_140d1d400_34 s_140003c30_33
#define s_140d1d400_35 s_140003c30_33
#define s_140d1d400_36 s_140001440_32
#define s_140d1d400_37 s_1400778c0_32
#define s_140d1d400_39 s_14002d130_34
#define s_140d1d400_40 s_140001440_32
#define s_140d1d400_42 s_140031d50_32
#define s_140d1d400_44 s_140c395f0_35
#define s_140d1d400_45 s_14004a9e0_33
#define s_140d1d400_46 s_14000c2f0_34
#define s_140d1d9c0_33 s_140c395f0_35
#define s_140d1dad0_32 s_14001b020_1
#define s_140d1dc10_32 s_140001440_32
#define s_140d1dc10_33 s_140001440_32
#define s_140d1dc10_34 s_140001440_32
#define s_140d1dc10_36 s_140031d50_32
#define s_140d1dc10_37 s_1400e7bc0_33
#define s_140d1dc10_38 s_1402cc570_33
#define s_140d1dc10_40 s_140031d50_32
#define s_140d1dc10_41 s_1402cc570_33
#define s_140d1dc10_42 s_1402cc570_33
#define s_140d1dc10_44 s_140001440_32
#define s_140d1dc10_45 s_1405752d0_35
#define s_140d1dc10_47 s_140031d50_32

struct s_140d1d400_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[4];
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[24];
            union { uint32_t f0x38_32; float f0x38_f32; };
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint8_t f0x48_8;
            uint8_t f0x49_8;
            uint8_t _pad_0x4a[46];
            uint64_t f0x78_64;
            uint8_t _pad_0x80[4];
            uint32_t f0x84_32;
            uint32_t f0x88_32;
            uint8_t f0x8c_8;
            uint8_t f0x8d_8;
            uint8_t f0x8e_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[60];
            uint64_t f0x3c_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[64];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1d400_0) == 143, "");
struct s_140d1d400_38 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1d400_38) == 64, "");
struct s_140d1d400_41 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1d400_41) == 32, "");
struct s_140d1d400_43 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1d400_43) == 1096, "");
struct s_140d1d9c0_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1d9c0_32) == 1096, "");
struct s_140d1daf0_33 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1daf0_33) == 58, "");
struct s_140d1daf0_34 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1daf0_34) == 20, "");
struct s_140d1daf0_35 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint32_t f0x8_32;
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1daf0_35) == 13, "");
struct s_140d1dc10_35 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1dc10_35) == 32, "");
struct s_140d1dc10_39 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1dc10_39) == 32, "");
struct s_140d1dc10_43 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1dc10_43) == 18, "");
struct s_140d1dc10_46 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1dc10_46) == 32, "");
#define s_140d1daf0_32 class_1462e68f0
#define s_140d1d7e0_32 class_1464de9c0
#define s_140d1dc10_0 class_146544a30

#define s_140054d50_0 class_1461fd800
struct class_1461fd800;
struct s_140d1d400_0;
struct s_140d1d400_0;
struct s_140d1d400_0;
#define s_140d1dc10_0 class_146544a30
struct class_146544a30;

extern const uint8_t g_146546a60[];

void sub_140d1d400(struct s_140d1d400_0 *a1);
int32_t sub_140d1d7e0(struct s_140d1d7e0_0 *a1, uint32_t a2);
void sub_140d1d9c0(struct s_140d1d9c0_0 *a1, uint64_t a2, uint64_t a3);
int32_t sub_140d1dad0(struct s_140054d50_0 *a1, void *a2);
void sub_140d1daf0(uint64_t a1, uint8_t a2);
int32_t sub_140d1dc10(struct s_140d1dc10_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
