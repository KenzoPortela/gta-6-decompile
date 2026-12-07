#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e61f70_1 s_140003910_0
#define s_140e61ca0_33 s_1400682f0_33
#define s_140e61ff0_32 s_140085e10_32

struct s_140e61ca0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e61ca0_32) == 26, "");
struct s_140e61ca0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e61ca0_34) == 34, "");
struct s_140e61f70_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e61f70_0) == 26, "");

struct class_14653d6c0;
struct s_140e61f70_0;
struct s_140003910_0;

void sub_140e61f20(struct s_140e61f70_0 *a1, uint16_t a2, struct s_140e61f70_1 *a3, uint32_t a4, uint32_t a5);
void sub_140e61f70(struct s_140e61f70_0 *a1, struct s_140e61f70_1 *a2, uint32_t a3, uint32_t a4);
void *sub_140e61ff0(uint32_t a1);

#ifdef __cplusplus
}
#endif
