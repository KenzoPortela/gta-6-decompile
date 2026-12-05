#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140867550_0 s_140391380_0
#define s_140867120_1 s_1403e0bc0_32
#define s_140867440_2 s_1403e0bc0_32
#define s_140867440_32 s_140867120_32
#define s_140867120_34 s_14000b830_32
#define s_140867440_1 s_14013f690_34
#define s_140867a20_0 s_140867440_34

struct s_140867120_32 {
    uint8_t _pad_0x0[26];
    uint8_t f0x1a_8;
    uint8_t _pad_0x1b[45];
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[354];
    uint32_t f0x1ac_32;
    uint8_t _pad_0x1b0[104];
    uint64_t f0x218_64;
    uint8_t _pad_0x220[22];
    uint16_t f0x236_16;
    uint8_t _pad_0x238[1304];
    uint32_t f0x750_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140867120_32) == 1876, "");
struct s_140867120_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140867120_33) == 40, "");
struct s_140867440_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140867440_33) == 16, "");
struct s_140867440_34 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[170];
    uint16_t f0x132_16;
    uint8_t f0x134_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140867440_34) == 309, "");
struct s_140867440_35 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140867440_35) == 16, "");
struct s_140867440_36 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[16];
    uint16_t f0x68_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140867440_36) == 106, "");
struct s_140867a20_32 {
    uint8_t _pad_0x0[564];
    uint16_t f0x234_16;
    uint16_t f0x236_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140867a20_32) == 568, "");
#define s_140867120_0 class_14633bd40
#define s_140867440_0 class_14633bd40

#define s_140867120_0 class_14633bd40
struct class_14633bd40;
struct s_1403e0bc0_32;
#define s_140867440_0 class_14633bd40
struct class_14633bd40;
struct s_14013f690_34;
struct s_1403e0bc0_32;
struct s_140391380_0;
struct s_140867440_34;

extern const uint8_t g_1462eada8[];
extern uint64_t g_1478a99a8;

void sub_140867120(struct s_140867120_0 *a1, struct s_140867120_1 *a2, uint8_t a3);
int32_t sub_140867340(int32_t a1);
void sub_140867390(uint64_t a1, uint64_t a2, uint32_t a3, uint8_t a4);
int8_t sub_1408673c0(uint8_t a1, int32_t a2);
int8_t sub_140867440(struct s_140867440_0 *a1, struct s_140867440_1 *a2, struct s_140867440_2 *a3);
void sub_140867550(struct s_140867550_0 *a1, uint8_t a2);
int8_t sub_140867a20(struct s_140867a20_0 *a1);

#ifdef __cplusplus
}
#endif
