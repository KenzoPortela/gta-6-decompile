#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fd7a30_33 s_14001b020_1
#define s_140fd7a30_34 s_14006fd70_32
#define s_140fd7b60_0 s_14004cb50_0
#define s_140fd7bb0_33 s_14004cba0_33
#define s_140fd7bb0_34 s_14001b020_1
#define s_140fd7c00_32 s_140001550_32
#define s_140fd7c00_33 s_140003a10_33
#define s_140fd7c00_34 s_140003fc0_33
#define s_140fd7d40_33 s_140589990_39
#define s_140fd7d40_34 s_140090e10_37

struct s_140fd7bb0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd7bb0_0) == 16, "");
struct s_140fd7bb0_32 {
    uint8_t _pad_0x0[1688];
    uint64_t f0x698_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd7bb0_32) == 1696, "");
struct s_140fd7d40_32 {
    uint8_t _pad_0x0[1736];
    uint8_t f0x6c8_8;
    uint8_t f0x6c9_8;
    uint8_t f0x6ca_8;
    uint8_t _pad_0x6cb[1];
    uint32_t f0x6cc_32;
    uint32_t f0x6d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd7d40_32) == 1748, "");
#define s_140fd7b60_2 class_146545150
#define s_140fd7a30_32 class_146628a10

struct class_146545150;
struct s_14004cb50_0;
#define s_140fd7b60_2 class_146545150
struct class_146545150;
struct s_140fd7bb0_0;

extern const uint8_t g_146545150[];
extern const uint8_t g_146546338[];
extern uint32_t g_1492e1ca8;

uint64_t sub_140fd7a30(void *a1, uint64_t a2, uint32_t a3, struct class_146545150 *a4);
uint64_t sub_140fd7b60(struct s_140fd7b60_0 *a1, uint64_t a2, struct s_140fd7b60_2 *a3);
void sub_140fd7bb0(struct s_140fd7bb0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
