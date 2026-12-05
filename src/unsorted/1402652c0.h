#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140265320_0 s_1400016d0_33
#define s_140265320_1 s_14002fc40_0
#define s_1402652e0_33 s_1401004e0_35

struct s_1402652e0_32 {
    uint8_t _pad_0x0[5696];
    uint64_t f0x1640_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402652e0_32) == 5704, "");
struct s_1402652e0_34 {
    uint8_t _pad_0x0[566];
    uint8_t f0x236_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402652e0_34) == 567, "");

struct s_1400016d0_33;
struct s_14002fc40_0;

void *sub_1402652c0(uint64_t a1, uint32_t a2, uint32_t a3, uint8_t a4);
int8_t sub_1402652e0(uint32_t a1);
int8_t sub_140265320(struct s_140265320_0 *a1, struct s_140265320_1 *a2);
uint64_t sub_140265360(uint64_t a1, uint32_t a2, uint32_t a3, uint8_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
