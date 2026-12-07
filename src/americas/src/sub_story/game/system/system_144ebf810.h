#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ec04e0_0 s_1404570d0_0
#define s_144ebf810_32 s_141366800_34
#define s_144ebf810_33 s_140006c10_32
#define s_144ebf810_34 s_14069b2c0_33
#define s_144ebf810_35 s_140005030_32
#define s_144ebf810_36 s_140001550_33
#define s_144ebf810_37 s_140005030_32
#define s_144ebf810_38 s_140001550_33
#define s_144ebf810_39 s_1412aff10_35
#define s_144ebf810_40 s_140005030_32
#define s_144ebf810_41 s_140001550_33
#define s_144ebf810_42 s_140005030_32
#define s_144ebf810_43 s_140001550_33
#define s_144ebf810_44 s_140005030_32
#define s_144ebf810_45 s_140001550_33
#define s_144ebf810_46 s_140001550_33
#define s_144ebf810_47 s_140001550_33
#define s_144ebf810_48 s_140001550_33
#define s_144ec03b0_32 s_140001830_35
#define s_144ec0400_32 s_1412aff10_35
#define s_144ec04e0_32 s_14002e3c0_35
#define s_144ec0520_0 s_14005d3e0_34
#define s_144ec0520_1 s_1401cbc20_1
#define s_144ec0c00_33 s_140308e40_1
#define s_144ec0cd0_0 s_1400ce2c0_32
#define s_144ec0cd0_33 s_140003340_34
#define s_144ec0d10_1 s_140001550_33

struct s_144ec0400_33 {
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ec0400_33) == 304, "");
struct s_144ec0c00_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[220];
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[4];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ec0c00_32) == 256, "");
struct s_144ec0cd0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ec0cd0_32) == 24, "");
#define s_144ebf810_0 class_1462e6510
#define s_144ec0340_0 class_1462e6510
#define s_144ec0400_0 class_1462e6510
#define s_144ec0560_0 class_1462e6510
#define s_144ec05b0_1 class_1462e6510
#define s_144ec07b0_0 class_146699e40
#define s_144ec0a70_0 class_146699e40

struct class_1461f7650;
struct class_1462e6510;
#define s_144ebf810_0 class_1462e6510
struct class_1462e6510;
#define s_144ec0340_0 class_1462e6510
struct class_1462e6510;
#define s_144ec0400_0 class_1462e6510
struct class_1462e6510;
struct s_1404570d0_0;
struct s_14005d3e0_34;
struct s_1401cbc20_1;
#define s_144ec0560_0 class_1462e6510
struct class_1462e6510;
#define s_144ec05b0_1 class_1462e6510
struct class_1462e6510;
#define s_144ec07b0_0 class_146699e40
struct class_146699e40;
#define s_144ec0a70_0 class_146699e40
struct class_146699e40;
struct s_1400ce2c0_32;
struct s_140001550_33;

extern const uint8_t g_14654699c[];

void sub_144ebf810(struct s_144ebf810_0 *a1, uint64_t a2, uint64_t a3);
int8_t sub_144ec0340(struct s_144ec0340_0 *a1, uint32_t a2);
int8_t sub_144ec0380(void *a1, uint32_t a2);
int32_t sub_144ec0390(uint32_t a1);
void *sub_144ec03b0(void *a1);
int8_t sub_144ec0400(struct s_144ec0400_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4);
int8_t sub_144ec04e0(struct s_144ec04e0_0 *a1, uint64_t a2);
void sub_144ec0520(struct s_144ec0520_0 *a1, struct s_144ec0520_1 *a2);
int8_t sub_144ec0560(struct s_144ec0560_0 *a1);
void sub_144ec05b0(void *a1, struct s_144ec05b0_1 *a2, uint32_t a3);
uint64_t class_1461f7650__vf29(struct class_1461f7650 *self, uint64_t a2, void *a3);
uint64_t class_1461f7650__vf28(struct class_1461f7650 *self, uint64_t a2, void *a3);
void *sub_144ec07b0(struct s_144ec07b0_0 *a1, int32_t a2, void *a3);
uint64_t sub_144ec0a70(struct s_144ec0a70_0 *a1, int32_t a2, void *a3);
int8_t sub_144ec0c00(uint32_t a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6);
void *sub_144ec0c60(uint32_t a1, uint32_t a2);
uint64_t sub_144ec0ca0(uint32_t a1, uint32_t a2);
void *sub_144ec0cd0(struct s_144ec0cd0_0 *a1, uint32_t a2);
void sub_144ec0d10(uint32_t a1, struct s_144ec0d10_1 *a2);

#ifdef __cplusplus
}
#endif
