#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a1f3e0_1 s_140005030_32
#define s_145a1f640_2 s_145a1f3e0_1
#define s_145a1f540_0 s_14005b720_0
#define s_145a1f5b0_0 s_140792b20_0
#define s_145a1f5b0_1 s_140001550_33
#define s_145a1f640_1 s_142a552e0_3

struct s_145a1f3e0_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[48];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint32_t f0x58_32;
    uint8_t f0x5c_8;
    uint8_t _pad_0x5d[3];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a1f3e0_2) == 124, "");

struct class_1462f30b0;
struct class_146315a10;
struct s_140005030_32;
struct s_145a1f3e0_2;
struct s_14005b720_0;
struct s_140792b20_0;
struct s_140001550_33;
struct s_142a552e0_3;
struct s_140005030_32;

extern const uint8_t g_146315a50[];

void sub_145a1f3e0(void *a1, struct s_145a1f3e0_1 *a2, struct s_145a1f3e0_2 *a3);
uint64_t sub_145a1f530(void *a1);
void sub_145a1f540(struct s_145a1f540_0 *a1, void *a2);
void sub_145a1f5b0(struct s_145a1f5b0_0 *a1, struct s_145a1f5b0_1 *a2);
int8_t sub_145a1f610(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
