#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408f5390_0 s_140095710_0
#define s_1408f5390_2 s_1402a6640_2
#define s_1408f5390_32 s_140411110_33
#define s_1408f5390_3 s_140055dd0_32
#define s_1408f57c0_2 s_1407815e0_47
#define s_1408f5880_0 s_140005a50_0
#define s_1408f5970_2 s_14087fda0_41
#define s_1408f5b50_2 s_1400aee10_36
#define s_1402a6640_2 s_1401134e0_2
#define s_1452f2040_0 s_1400d0610_32

struct s_1408f5880_2 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f5880_2) == 92, "");
struct s_1408f5b50_1 {
    uint8_t _pad_0x0[1120];
    uint64_t f0x460_64;
    uint64_t f0x468_64;
    uint8_t _pad_0x470[32];
    uint8_t f0x490_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f5b50_1) == 1169, "");
struct s_1408f5b50_3 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[68];
    uint16_t f0xd4_16;
    uint8_t _pad_0xd6[26];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[32];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f5b50_3) == 288, "");

struct class_14667c280;
struct s_140095710_0;
struct s_1401134e0_2;
struct s_140055dd0_32;
struct s_1407815e0_47;
struct s_140005a50_0;
struct s_1408f5880_2;
struct s_14087fda0_41;
struct s_1408f5b50_1;
struct s_1400aee10_36;
struct s_1408f5b50_3;
struct s_1400d0610_32;

extern const uint8_t g_146622d60[];

int32_t sub_1408f5390(struct s_1408f5390_0 *a1, void *a2, struct s_1408f5390_2 *a3, struct s_1408f5390_3 *a4);
int8_t sub_1408f5790(void *a1, void *a2, struct s_1408f57c0_2 *a3, void *a4, uint64_t a5);
int8_t sub_1408f57c0(uint64_t a1, void *a2, struct s_1408f57c0_2 *a3, void *a4, uint64_t a5);
void sub_1408f5860(void *a1, void *a2, struct s_1408f5880_2 *a3, uint64_t a4);
void sub_1408f5880(struct s_1408f5880_0 *a1, void *a2, struct s_1408f5880_2 *a3, uint64_t a4);
int32_t sub_1408f5970(struct s_1452f2040_0 *a1, void *a2, struct s_1408f5970_2 *a3, void *a4);
int8_t sub_1408f5b50(void *a1, struct s_1408f5b50_1 *a2, struct s_1408f5b50_2 *a3, struct s_1408f5b50_3 *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
