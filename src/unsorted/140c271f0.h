#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c27b60_0 s_140c27200_0
#define s_140c27c80_0 s_140c27200_0
#define s_140c272f0_0 s_140c27280_1
#define s_140c272f0_33 s_1400fb700_33
#define s_140c272f0_36 s_140003340_34
#define s_140c272f0_37 s_140003340_34
#define s_140c27880_1 s_1400155c0_1
#define s_140c27880_32 s_140007b80_0
#define s_140c27b60_2 s_140355ca0_33

struct s_140c271f0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c271f0_0) == 32, "");
struct s_140c27200_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[88];
    uint16_t f0x70_16;
    uint8_t f0x72_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c27200_0) == 115, "");
struct s_140c27200_2 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c27200_2) == 26, "");
struct s_140c27280_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[20];
    uint8_t f0x6c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c27280_1) == 109, "");
struct s_140c272f0_32 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[36];
    uint32_t f0xcc_32;
    uint8_t _pad_0xd0[32];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[76];
    uint32_t f0x144_32;
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c272f0_32) == 336, "");
struct s_140c272f0_34 {
    uint8_t _pad_0x0[584];
    uint32_t f0x248_32;
    uint8_t _pad_0x24c[4];
    uint64_t f0x250_64;
    uint8_t _pad_0x258[24];
    uint64_t f0x270_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c272f0_34) == 632, "");
struct s_140c272f0_35 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c272f0_35) == 88, "");
struct s_140c275f0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[36];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[104];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[32];
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint8_t _pad_0xe0[16];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[76];
    uint32_t f0x144_32;
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c275f0_0) == 336, "");
struct s_140c275f0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[84];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c275f0_32) == 112, "");
struct s_140c27880_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c27880_0) == 16, "");
struct s_140c27b60_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[384];
    uint8_t f0x190_8;
    uint16_t f0x191_16;
    uint8_t f0x193_8;
    uint16_t f0x194_16;
    uint16_t f0x196_16;
    uint16_t f0x198_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c27b60_1) == 410, "");
struct s_140c27c80_1 {
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64;
    uint64_t f0x188_64;
    uint8_t _pad_0x190[8];
    uint32_t f0x198_32;
    uint32_t f0x19c_32;
    uint8_t _pad_0x1a0[2];
    uint16_t f0x1a2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c27c80_1) == 420, "");

struct s_140c271f0_0;
struct s_140c27200_0;
struct s_140c27200_2;
struct s_140c27280_1;
struct s_140c27280_1;
struct s_140c275f0_0;
struct s_140c27880_0;
struct s_1400155c0_1;
struct s_140c27200_0;
struct s_140c27b60_1;
struct s_140355ca0_33;
struct s_140c27200_0;
struct s_140c27c80_1;

extern const uint8_t g_14675ace4[];

uint64_t sub_140c271f0(struct s_140c271f0_0 *a1, struct s_140c27200_2 *a2);
uint64_t sub_140c27200(struct s_140c27200_0 *a1, uint64_t a2, struct s_140c27200_2 *a3);
int32_t sub_140c27280(void *a1, struct s_140c27280_1 *a2, uint64_t a3);
int32_t sub_140c272e0(struct s_140c272f0_0 *a1, void *a2, uint64_t a3);
int32_t sub_140c272f0(struct s_140c272f0_0 *a1, uint64_t a2, void *a3);
void *sub_140c275f0(struct s_140c275f0_0 *a1, uint64_t a2);
int32_t sub_140c27880(struct s_140c27880_0 *a1, struct s_140c27880_1 *a2, void *a3);
int16_t sub_140c27b60(struct s_140c27b60_0 *a1, struct s_140c27b60_1 *a2, struct s_140c27b60_2 *a3);
uint64_t sub_140c27c80(struct s_140c27c80_0 *a1, struct s_140c27c80_1 *a2);

#ifdef __cplusplus
}
#endif
