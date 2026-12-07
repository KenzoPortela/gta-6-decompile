#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d2c420_32 s_1400cb560_0
#define s_140d2c420_16 s_14072e590_33
#define s_140d2c420_33 s_14072e590_33
#define s_140d2c420_34 s_14072e590_33
#define s_140d2c420_35 s_140001140_32
#define s_140d2cc60_2 s_140001830_35
#define s_140d2cc60_33 s_140d2cc60_32
#define s_140d2cc60_34 s_140d2cc60_32
#define s_140b22f70_0 s_14072e590_33

struct s_140d2c420_1 {
    uint8_t _pad_0x0[6080];
    uint64_t f0x17c0_64;
    uint8_t _pad_0x17c8[528];
    uint32_t f0x19d8_32;
    uint32_t f0x19dc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2c420_1) == 6624, "");
struct s_140d2c940_32 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[8];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2c940_32) == 140, "");
struct s_140d2c940_33 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[120];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2c940_33) == 160, "");
struct s_140d2c940_34 {
    uint8_t _pad_0x0[6080];
    uint64_t f0x17c0_64;
    uint64_t f0x17c8_64;
    uint8_t _pad_0x17d0[104];
    uint64_t f0x1838_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2c940_34) == 6208, "");
struct s_140d2cc60_1 {
    uint8_t _pad_0x0[5856];
    uint32_t f0x16e0_32;
    uint32_t f0x16e4_32;
    uint32_t f0x16e8_32;
    uint32_t f0x16ec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2cc60_1) == 5872, "");
struct s_140d2cc60_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2cc60_32) == 13, "");
#define s_140d2cbc0_2 class_146696f80
#define s_140d2c420_0 class_146727850
#define s_140d2c940_0 class_146727850

struct s_14072e590_33;
#define s_140d2c420_0 class_146727850
struct class_146727850;
struct s_140d2c420_1;
#define s_140d2c940_0 class_146727850
struct class_146727850;
#define s_140d2cbc0_2 class_146696f80
struct class_146696f80;
struct s_140d2cc60_1;
struct s_140001830_35;

void sub_140d2c420(struct s_140d2c420_0 *a1, struct s_140d2c420_1 *a2, void *a3, struct s_140d2cc60_2 *a4);
uint64_t sub_140d2c930(void *a1, uint16_t a2);
void sub_140d2c940(struct s_140d2c940_0 *a1, uint32_t a2, struct s_140b22f70_0 *a3, void *a4, uint64_t a5, uint64_t a6);
void sub_140d2cb50(void *a1, struct s_140d2cbc0_2 *a2, void *a3);
void sub_140d2cbc0(void *a1, uint8_t a2, struct s_140d2cbc0_2 *a3, void *a4);
void sub_140d2cc60(void *a1, struct s_140d2cc60_1 *a2, struct s_140d2cc60_2 *a3, int32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
