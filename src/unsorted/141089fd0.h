#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14108a1a0_34 s_140117d30_32
#define s_141089fd0_33 s_14001b020_1
#define s_141089fd0_34 s_1404331c0_32
#define s_14108a100_0 s_14004cb50_0
#define s_14108a150_33 s_14004cba0_33
#define s_14108a150_34 s_14001b020_1
#define s_14108a1a0_33 s_140003340_34
#define s_14108a1a0_35 s_140026960_0
#define s_14108a1a0_36 s_140040480_32
#define s_14108a1a0_37 s_140060340_1
#define s_14108a350_0 s_140007210_32
#define s_14108a350_32 s_14004cb50_0
#define s_14108a350_33 s_1402ca680_2
#define s_14108a410_32 s_14003aff0_32
#define s_14108a7b0_0 s_14027a5a0_34

struct s_14108a150_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108a150_0) == 16, "");
struct s_14108a150_32 {
    uint8_t _pad_0x0[1136];
    uint64_t f0x470_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108a150_32) == 1144, "");
struct s_14108a1a0_32 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[256];
    uint32_t f0x160_32;
    uint32_t f0x164_32;
    uint8_t _pad_0x168[16];
    uint64_t f0x178_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108a1a0_32) == 384, "");
#define s_14108a100_2 class_14653d9a0
#define s_141089fd0_32 class_146628a10

struct class_14653d9a0;
struct s_14004cb50_0;
#define s_14108a100_2 class_14653d9a0
struct class_14653d9a0;
struct s_14108a150_0;
struct s_140007210_32;
struct s_14027a5a0_34;

extern const uint8_t g_14653d9a0[];

uint64_t sub_141089fd0(void *a1, uint64_t a2, uint32_t a3, struct class_14653d9a0 *a4);
uint64_t sub_14108a100(struct s_14108a100_0 *a1, uint64_t a2, struct s_14108a100_2 *a3);
void sub_14108a150(struct s_14108a150_0 *a1, uint64_t a2);
int8_t sub_14108a340(uint8_t a1);
uint64_t sub_14108a350(struct s_14108a350_0 *a1, uint16_t a2, uint16_t a3);
void sub_14108a7b0(struct s_14108a7b0_0 *a1);

#ifdef __cplusplus
}
#endif
