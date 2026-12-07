#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140b0a480_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0a480_32) == 16, "");
#define s_140b0a3e0_1 class_1463b7340
#define s_140b0a390_0 class_1463b81e0

#define s_140b0a390_0 class_1463b81e0
struct class_1463b81e0;
#define s_140b0a3e0_1 class_1463b7340
struct class_1463b7340;

void *sub_140b0a390(struct s_140b0a390_0 *a1, uint64_t a2);
uint64_t sub_140b0a3e0(uint32_t a1, struct s_140b0a3e0_1 *a2, uint8_t a3, uint64_t a4);
uint64_t sub_140b0a480(uint32_t a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
