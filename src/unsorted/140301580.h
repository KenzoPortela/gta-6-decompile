#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140301580_0 s_140114d70_0
#define s_140301600_33 s_140003ab0_36

struct s_140301600_32 {
    uint8_t _pad_0x0[26912];
    uint64_t f0x6920_64;
    uint8_t _pad_0x6928[8];
    uint64_t f0x6930_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140301600_32) == 26936, "");
struct s_140301640_32 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140301640_32) == 40, "");

struct s_140114d70_0;

void sub_140301580(struct s_140301580_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5);
void *sub_140301600(uint32_t a1, uint32_t a2);
int8_t sub_140301640(void *a1, uint16_t a2, uint32_t a3);
void *sub_1403016a0(void *a1, uint16_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
