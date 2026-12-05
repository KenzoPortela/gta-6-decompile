#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403283c0_1 s_140007c20_0
#define s_1403283c0_37 s_140007c20_0
#define s_1403283c0_32 s_14002ca80_1
#define s_1403283c0_33 s_14002cb00_34
#define s_1403283c0_34 s_14002cb00_35
#define s_1403283c0_0 s_14002cd70_0
#define s_1403283c0_38 s_14002cd70_0
#define s_1403285a0_0 s_14002cd70_0
#define s_140329710_32 s_140034e90_1
#define s_140329710_0 s_14006ea60_32
#define s_140328660_37 s_140328660_34
#define s_140328660_38 s_140003340_34
#define s_140328660_39 s_1400189b0_35
#define s_140328660_40 s_140328660_34
#define s_140328660_42 s_140328660_41
#define s_140328660_43 s_1400095a0_32
#define s_140328660_45 s_1400189b0_35
#define s_140328660_46 s_140003340_34
#define s_140328660_47 s_1400189b0_35
#define s_140328660_49 s_1401f1940_35
#define s_14006ea60_32 s_14002e3c0_40

struct s_140328660_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[60];
    uint16_t f0x6c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140328660_32) == 110, "");
struct s_140328660_33 {
    uint8_t _pad_0x0[478];
    uint8_t f0x1de_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140328660_33) == 479, "");
struct s_140328660_34 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint16_t f0x6c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140328660_34) == 110, "");
struct s_140328660_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[448];
    uint64_t f0x1c8_64;
    uint8_t _pad_0x1d0[4];
    uint32_t f0x1d4_32;
    uint32_t f0x1d8_32;
    uint8_t _pad_0x1dc[3];
    uint8_t f0x1df_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140328660_35) == 480, "");
struct s_140328660_36 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[455];
    uint8_t f0x1df_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140328660_36) == 480, "");
struct s_140328660_41 {
    uint8_t _pad_0x0[479];
    uint8_t f0x1df_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140328660_41) == 480, "");
struct s_140328660_44 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[416];
    uint64_t f0x1b8_64;
    uint8_t _pad_0x1c0[8];
    uint64_t f0x1c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140328660_44) == 464, "");
struct s_140328660_48 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[400];
    uint64_t f0x198_64;
    uint64_t f0x1a0_64;
    uint8_t _pad_0x1a8[40];
    uint32_t f0x1d0_32;
    uint32_t f0x1d4_32;
    uint32_t f0x1d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140328660_48) == 476, "");
#define s_1403283c0_35 class_146208640
#define s_1403283c0_36 class_146699e40
#define s_140328540_0 class_146699e40
#define s_140328550_0 class_146699e40
#define s_140328660_50 class_146699e40

struct class_146535930;
struct s_14002cd70_0;
struct s_140007c20_0;
#define s_140328540_0 class_146699e40
struct class_146699e40;
#define s_140328550_0 class_146699e40
struct class_146699e40;
struct s_14002cd70_0;
struct s_14002e3c0_40;

void sub_1403283c0(struct s_1403283c0_0 *a1, struct s_1403283c0_1 *a2);
int8_t sub_140328540(struct s_140328540_0 *a1, int32_t a2, void *a3, void *a4);
struct s_140328550_0 *sub_140328550(struct s_140328550_0 *a1);
void sub_1403285a0(struct s_1403285a0_0 *a1, void *a2);
int8_t sub_140328660(void *a1, int32_t a2, uint64_t a3, uint64_t a4);
void sub_140329710(struct s_140329710_0 *a1);

#ifdef __cplusplus
}
#endif
