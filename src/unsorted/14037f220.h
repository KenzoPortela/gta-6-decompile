#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14037f270_32 s_140001550_32
#define s_14037f270_35 s_140003a10_33
#define s_14037f2f0_2 s_140067900_33

struct s_14037f220_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[36];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037f220_0) == 60, "");
struct s_14037f220_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[3376];
    uint64_t f0xd40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037f220_1) == 3400, "");
struct s_14037f270_33 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t _pad_0x32[2];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037f270_33) == 56, "");
struct s_14037f270_34 {
    uint8_t _pad_0x0[992];
    uint32_t f0x3e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037f270_34) == 996, "");

struct s_14037f220_0;
struct s_14037f220_1;
struct s_140067900_33;

void sub_14037f220(struct s_14037f220_0 *a1, struct s_14037f220_1 *a2);
int8_t sub_14037f270(uint32_t a1, uint32_t a2, uint64_t a3, struct s_14037f2f0_2 *a4);

#ifdef __cplusplus
}
#endif
