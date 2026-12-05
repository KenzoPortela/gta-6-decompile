#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141147e20_32 s_1400016d0_33
#define s_141148150_0 s_1400016d0_33
#define s_141148330_1 s_1400016d0_33
#define s_141148850_32 s_1400016d0_33
#define s_141148a70_0 s_1400016d0_33
#define s_141147e20_35 s_1400199d0_0
#define s_141148330_0 s_14008e810_0
#define s_141148390_0 s_14008e810_0
#define s_141148600_0 s_14008e810_0
#define s_1411486b0_0 s_14008e810_0
#define s_141148760_0 s_14008e810_0
#define s_141148850_39 s_1403c7870_36
#define s_141148390_33 s_14081e140_38
#define s_141147e20_38 s_140014250_35
#define s_141148150_32 s_1400cb1a0_34
#define s_141148280_32 s_1400189b0_35
#define s_141148280_33 s_1400189b0_35
#define s_141148280_34 s_140003fc0_36
#define s_141148330_32 s_1400019e0_34
#define s_141148390_32 s_140001440_34
#define s_141148390_34 s_140001440_34
#define s_141148390_35 s_1408b7e10_32
#define s_141148520_0 s_1401ccf30_0
#define s_141148570_0 s_140283cf0_32
#define s_141148600_32 s_140040480_0
#define s_1411486b0_32 s_140040480_32
#define s_1411487a0_0 s_140384c90_32
#define s_141148800_0 s_1411487a0_0
#define s_141148850_34 s_140003fc0_36
#define s_141148850_37 s_14003eee0_32
#define s_141148a70_32 s_140003c30_33
#define s_141148a70_33 s_1408b7e10_32

struct s_141147e20_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint64_t f0x50_64;
            uint8_t _pad_0x58[468];
            uint8_t f0x22c_8;
            uint8_t _pad_0x22d[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[556];
            uint16_t f0x22c_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141147e20_34) == 558, "");
struct s_141147e20_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141147e20_36) == 56, "");
struct s_141147e20_37 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141147e20_37) == 56, "");
struct s_1411487a0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1994];
    uint8_t f0x7d2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411487a0_32) == 2003, "");
struct s_141148850_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141148850_33) == 24, "");
struct s_141148850_35 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141148850_35) == 48, "");
struct s_141148850_36 {
    uint8_t _pad_0x0[28264];
    uint64_t f0x6e68_64;
    uint64_t f0x6e70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141148850_36) == 28280, "");
struct s_141148850_38 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141148850_38) == 48, "");
#define s_141147e20_33 class_1463e5de0
#define s_141148760_32 class_1463fa7b8
#define s_1411481a0_32 class_146628a10
#define s_141148850_0 class_1466cad90

struct class_1463fa7c0;
struct class_1466cad90;
struct class_14670fb80;
struct s_1400016d0_33;
struct s_14008e810_0;
struct s_1400016d0_33;
struct s_1401ccf30_0;
struct s_140283cf0_32;
struct s_14008e810_0;
struct s_14008e810_0;
struct s_140384c90_32;
struct s_140384c90_32;
#define s_141148850_0 class_1466cad90
struct class_1466cad90;
struct s_1400016d0_33;

extern const uint8_t g_14670fb80[];

void sub_141148140(struct class_1463fa7c0 *a1);
void sub_141148150(struct s_141148150_0 *a1, void *a2);
void sub_141148330(struct s_141148330_0 *a1, struct s_141148330_1 *a2);
int8_t sub_141148520(struct s_141148520_0 *a1);
void sub_141148530(struct s_141148570_0 *a1, struct s_141148600_0 *a2);
void *sub_141148570(struct s_141148570_0 *a1, struct s_141148600_0 *a2);
void sub_141148600(struct s_141148600_0 *a1);
void sub_1411486b0(struct s_1411486b0_0 *a1);
uint64_t sub_141148760(struct class_14670fb80 *a1);
int8_t sub_1411487a0(struct s_1411487a0_0 *a1, void *a2);
void sub_141148800(struct s_141148800_0 *a1, void *a2);
void sub_141148850(struct s_141148850_0 *a1);
void sub_141148a70(struct s_141148a70_0 *a1);

#ifdef __cplusplus
}
#endif
