#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140874850_0 s_140874810_0
#define s_140874930_0 s_140874810_0
#define s_140874a00_1 s_140874850_32
#define s_140874a00_33 s_140007210_32
#define s_140874a00_34 s_1400016d0_32

struct s_140874810_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[160];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[92];
    uint32_t f0x114_32;
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140874810_0) == 288, "");
struct s_140874850_32 {
    uint8_t _pad_0x0[2712];
    uint8_t f0xa98_8;
    uint8_t _pad_0xa99[615];
    uint32_t f0xd00_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140874850_32) == 3332, "");
struct s_140874930_32 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[32];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140874930_32) == 116, "");
struct s_140874a00_32 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[92];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140874a00_32) == 160, "");
struct s_140874cd0_32 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[105];
    uint8_t f0x121_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140874cd0_32) == 290, "");
struct s_140874cd0_33 {
    uint8_t _pad_0x0[2616];
    uint32_t f0xa38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140874cd0_33) == 2620, "");

struct s_140874810_0;
struct s_140874810_0;
struct s_140874810_0;
struct s_140874850_32;

extern uint8_t g_148fef110;
extern uint8_t g_14a49ec90;

void sub_140874810(struct s_140874810_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4);
void sub_140874850(struct s_140874850_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4);
void sub_140874930(struct s_140874930_0 *a1);
void sub_140874a00(uint64_t a1, struct s_140874a00_1 *a2, uint64_t a3, uint64_t a4);
int32_t sub_140874cd0(uint32_t a1);

#ifdef __cplusplus
}
#endif
