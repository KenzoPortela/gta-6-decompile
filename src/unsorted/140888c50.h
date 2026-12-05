#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140888de0_32 s_1400016d0_33
#define s_140889250_32 s_1400016d0_33
#define s_140889910_1 s_1400016d0_33
#define s_14088a1f0_1 s_1400016d0_33
#define s_14088a400_33 s_1400016d0_33
#define s_140888c50_0 s_14002fc40_0
#define s_140888d50_0 s_14002fc40_0
#define s_140888f20_0 s_14002fc40_0
#define s_1408890b0_0 s_14002fc40_0
#define s_140889250_0 s_140030170_0
#define s_140888d10_32 s_14014bcc0_33
#define s_1408890b0_32 s_14014bcc0_33
#define s_140889250_35 s_14026bba0_0
#define s_14088a1f0_33 s_140341340_1
#define s_140888cb0_0 s_14049c2d0_0
#define s_140888de0_0 s_14049c2d0_0
#define s_14088a340_0 s_14049c2d0_0
#define s_14088a400_0 s_14049c2d0_0
#define s_140888d10_0 s_140888ce0_0
#define s_140888de0_34 s_140052c00_37
#define s_140888de0_35 s_14025d7f0_33
#define s_140888f20_32 s_1402772f0_35
#define s_140888f20_34 s_140888f20_33
#define s_140888f20_35 s_1400027a0_34
#define s_140888f20_36 s_1402772f0_35
#define s_1408890b0_34 s_14013c6e0_34
#define s_1408890b0_36 s_140088f00_0
#define s_140889250_33 s_14004d130_35
#define s_140889250_34 s_140002320_36
#define s_14088a1f0_0 s_140889910_0
#define s_14088a1f0_32 s_140386cc0_37
#define s_14088a360_33 s_1403c7ca0_33
#define s_14088a360_35 s_1405ab720_37
#define s_14088a400_32 s_140001550_32
#define s_14088a400_34 s_1403c7ca0_33
#define s_14088a400_35 s_140003a10_33
#define s_14504fc60_0 s_1400016d0_33

struct s_140888ce0_0 {
    uint8_t _pad_0x0[28140];
    uint32_t f0x6dec_32;
    uint8_t _pad_0x6df0[120];
    uint64_t f0x6e68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140888ce0_0) == 28272, "");
struct s_140888d50_32 {
    uint8_t _pad_0x0[1620];
    uint32_t f0x654_32;
    uint64_t f0x658_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140888d50_32) == 1632, "");
struct s_140888de0_33 {
    uint8_t _pad_0x0[28264];
    uint64_t f0x6e68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140888de0_33) == 28272, "");
struct s_140888f20_33 {
    uint8_t _pad_0x0[492];
    uint8_t f0x1ec_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140888f20_33) == 493, "");
struct s_1408890b0_33 {
    uint8_t _pad_0x0[1640];
    uint64_t f0x668_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408890b0_33) == 1648, "");
struct s_1408890b0_35 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[1948];
    uint64_t f0x7b0_64;
    uint8_t _pad_0x7b8[224];
    uint64_t f0x898_64;
    uint8_t _pad_0x8a0[72];
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408890b0_35) == 2288, "");
struct s_140889250_36 {
    uint8_t _pad_0x0[360];
    uint8_t f0x168_8;
    uint8_t _pad_0x169[4899];
    uint8_t f0x148c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140889250_36) == 5261, "");
struct s_140889910_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint8_t _pad_0x28[20];
            uint32_t f0x3c_32;
            uint16_t f0x40_16;
            uint16_t f0x42_16;
            uint8_t _pad_0x44[4];
            uint64_t f0x48_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint8_t _pad1_0x28[24];
            uint32_t f0x40_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140889910_0) == 80, "");
struct s_140889910_32 {
    uint8_t _pad_0x0[4984];
    union { uint32_t f0x1378_32; float f0x1378_f32; };
    uint8_t _pad_0x137c[128];
    uint8_t f0x13fc_8;
    uint8_t _pad_0x13fd[2739];
    uint64_t f0x1eb0_64;
    uint8_t _pad_0x1eb8[3328];
    uint32_t f0x2bb8_32;
    uint8_t _pad_0x2bbc[4];
    uint64_t f0x2bc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140889910_32) == 11208, "");
struct s_140889910_33 {
    uint8_t _pad_0x0[304];
    union { uint32_t f0x130_32; float f0x130_f32; };
    uint8_t _pad_0x134[60];
    uint32_t f0x170_32;
    uint8_t _pad_0x174[552];
    uint32_t f0x39c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140889910_33) == 928, "");
struct s_140889910_34 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[1620];
    uint32_t f0x728_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140889910_34) == 1836, "");
struct s_140889910_35 {
    uint8_t _pad_0x0[2156];
    uint32_t f0x86c_32;
    uint8_t _pad_0x870[138];
    uint8_t f0x8fa_8;
    uint8_t f0x8fb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140889910_35) == 2300, "");
struct s_14088a360_34 {
    uint8_t _pad_0x0[550];
    uint8_t f0x226_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088a360_34) == 551, "");
#define s_14088a360_32 class_1462e6510

struct s_14002fc40_0;
struct s_14049c2d0_0;
struct s_140888ce0_0;
struct s_140888ce0_0;
struct s_14002fc40_0;
struct s_14049c2d0_0;
struct s_14002fc40_0;
struct s_14002fc40_0;
struct s_140030170_0;
struct s_140889910_0;
struct s_1400016d0_33;
struct s_140889910_0;
struct s_1400016d0_33;
struct s_14049c2d0_0;
struct s_14049c2d0_0;
struct s_1400016d0_33;

void sub_140888c50(struct s_140888c50_0 *a1);
void sub_140888cb0(struct s_140888cb0_0 *a1);
void sub_140888ce0(struct s_140888ce0_0 *a1);
int8_t sub_140888d10(struct s_140888d10_0 *a1);
void sub_140888d50(struct s_140888d50_0 *a1);
uint64_t sub_140888de0(struct s_140888de0_0 *a1);
void sub_140888f20(struct s_140888f20_0 *a1);
void sub_1408890b0(struct s_1408890b0_0 *a1, uint32_t a2);
void sub_140889250(struct s_140889250_0 *a1);
void sub_140889910(struct s_140889910_0 *a1, struct s_140889910_1 *a2);
float sub_14088a1c0(struct s_14504fc60_0 *a1, float a2, void *a3);
void sub_14088a1f0(struct s_14088a1f0_0 *a1, struct s_14088a1f0_1 *a2);
int32_t sub_14088a340(struct s_14088a340_0 *a1, uint32_t a2);
int32_t sub_14088a360(void *a1);
int8_t sub_14088a400(struct s_14088a400_0 *a1);

#ifdef __cplusplus
}
#endif
