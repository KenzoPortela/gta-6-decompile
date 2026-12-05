#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400f0600_0 s_140053f70_0
#define s_1400f0650_0 s_140053f70_0
#define s_1400f0690_0 s_140053f70_0
#define s_1400f0730_0 s_140053f70_0
#define s_1400f07c0_0 s_140053f70_0
#define s_1400f0690_1 s_1400f0600_1
#define s_1400f07c0_33 s_140001830_35
#define s_1400f07c0_34 s_140001550_33

struct s_1400f0600_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f0600_1) == 36, "");
struct s_1400f0650_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f0650_1) == 32, "");
struct s_1400f0730_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f0730_32) == 48, "");
struct s_1400f07c0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f07c0_32) == 40, "");

struct s_140053f70_0;
struct s_1400f0600_1;
struct s_140053f70_0;
struct s_1400f0650_1;
struct s_140053f70_0;
struct s_1400f0600_1;
struct s_140053f70_0;
struct s_140053f70_0;

void sub_1400f0600(struct s_1400f0600_0 *a1, struct s_1400f0600_1 *a2);
void sub_1400f0650(struct s_1400f0650_0 *a1, struct s_1400f0650_1 *a2);
uint64_t sub_1400f0690(struct s_1400f0690_0 *a1, struct s_1400f0690_1 *a2, void *a3);
void *sub_1400f0730(struct s_1400f0730_0 *a1, uint32_t a2);
uint64_t sub_1400f07c0(struct s_1400f07c0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
