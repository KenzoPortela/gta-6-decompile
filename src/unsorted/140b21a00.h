#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b21a10_32 s_1401bc750_32

struct s_140b21a10_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b21a10_0) == 32, "");
struct s_140b21a10_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b21a10_1) == 16, "");

struct class_146402000;
struct class_1466781c0;
struct s_140b21a10_0;
struct s_140b21a10_1;

uint64_t sub_140b21a00(struct s_140b21a10_0 *a1, struct s_140b21a10_1 *a2);
struct class_1466781c0 *sub_140b21a10(struct s_140b21a10_0 *a1, struct s_140b21a10_1 *a2);
uint64_t sub_140b21b30(void *a1);

#ifdef __cplusplus
}
#endif
