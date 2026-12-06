#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14074e7a0_32 s_140495c30_32
#define s_14074e8f0_1 s_14074e8f0_0

struct s_14074e8f0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074e8f0_0) == 88, "");
struct s_14074ead0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074ead0_0) == 80, "");

struct s_14074e8f0_0;
struct s_14074e8f0_0;
struct s_14074ead0_0;

extern uint8_t g_1495886b8[];
extern uint32_t g_1495886bc;
extern uint64_t g_1495886c0;

int32_t sub_14074e7a0(void *a1);
int8_t sub_14074e860(struct s_14074e8f0_0 *a1);
int8_t sub_14074e8b0(struct s_14074ead0_0 *a1);
uint64_t sub_14074e8e0(struct s_14074ead0_0 *a1);
int32_t sub_14074e8f0(struct s_14074e8f0_0 *a1, struct s_14074e8f0_1 *a2);
void *sub_14074e970(struct s_14074ead0_0 *a1);
uint64_t sub_14074ead0(struct s_14074ead0_0 *a1);

#ifdef __cplusplus
}
#endif
