#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e4aa60_0 s_1405372c0_0
#define s_140e4aaf0_0 s_1405372c0_0
#define s_140e4a2e0_0 s_140ae9680_0
#define s_140e4a6b0_0 s_140e4a360_0
#define s_140e4a820_0 s_140e4a360_0
#define s_140e4a9d0_0 s_140e4a360_0
#define s_140e4a360_32 s_14068bbd0_2
#define s_140e4a360_33 s_14068bbd0_2
#define s_140e4a360_34 s_14068bbd0_2
#define s_140e4a720_0 s_140ae9720_0
#define s_140e4a8a0_0 s_140ae9720_0
#define s_140e4a910_0 s_140e4a8a0_0
#define s_140e4a8a0_1 s_140e4a720_1
#define s_140e4a910_32 s_14007d080_36
#define s_140e4aa60_1 s_140e4a720_1
#define s_140e4aba0_32 s_14004d0b0_0
#define s_140e4aba0_33 s_14004d0b0_0

struct s_140e4a360_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4a360_0) == 64, "");
struct s_140e4a720_1 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint32_t f0x2_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4a720_1) == 6, "");

struct s_140ae9680_0;
struct s_140e4a360_0;
struct s_140e4a360_0;
struct s_140ae9720_0;
struct s_140e4a720_1;
struct s_140e4a360_0;
struct s_140ae9720_0;
struct s_140e4a720_1;
struct s_140ae9720_0;
struct s_140e4a360_0;
struct s_1405372c0_0;
struct s_140e4a720_1;
struct s_1405372c0_0;

uint64_t sub_140e4a2e0(struct s_140e4a2e0_0 *a1, void *a2);
struct s_140e4a360_0 *sub_140e4a360(struct s_140e4a360_0 *a1, void *a2);
void sub_140e4a6b0(struct s_140e4a6b0_0 *a1, struct s_140e4a720_1 *a2);
struct s_140e4a720_0 *sub_140e4a720(struct s_140e4a720_0 *a1, struct s_140e4a720_1 *a2);
void sub_140e4a820(struct s_140e4a820_0 *a1, struct s_140e4a8a0_1 *a2);
struct s_140e4a8a0_0 *sub_140e4a8a0(struct s_140e4a8a0_0 *a1, struct s_140e4a8a0_1 *a2);
void sub_140e4a910(struct s_140e4a910_0 *a1, uint32_t a2);
void sub_140e4a9d0(struct s_140e4a9d0_0 *a1, struct s_140e4aa60_1 *a2);
struct s_140e4aa60_0 *sub_140e4aa60(struct s_140e4aa60_0 *a1, struct s_140e4aa60_1 *a2);
void sub_140e4aaf0(struct s_140e4aaf0_0 *a1, uint32_t a2);
int32_t sub_140e4aba0(uint32_t a1);

#ifdef __cplusplus
}
#endif
