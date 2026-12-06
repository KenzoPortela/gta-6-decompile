#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c20630_0 s_140c205b0_0

struct s_140c204c0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[38460];
    uint32_t f0x964c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c204c0_32) == 38480, "");
struct s_140c205b0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[38418];
    uint32_t f0x961a_32;
    uint8_t _pad_0x961e[50];
    uint32_t f0x9650_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c205b0_0) == 38484, "");
struct s_140c20630_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[38410];
    uint32_t f0x961a_32;
    uint16_t f0x961e_16;
    uint32_t f0x9620_32;
    uint32_t f0x9624_32;
    uint8_t _pad_0x9628[16];
    uint64_t f0x9638_64;
    uint32_t f0x9640_32;
    uint8_t _pad_0x9644[16];
    uint32_t f0x9654_32;
    uint8_t f0x9658_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c20630_33) == 38489, "");
struct s_140c20630_34 {
    uint8_t _pad_0x0[38432];
    uint32_t f0x9620_32;
    uint32_t f0x9624_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c20630_34) == 38440, "");
#define s_140c205b0_32 class_1465a8b10
#define s_140c20630_32 class_1465a8b10
#define s_140c204c0_33 class_146628a10

struct s_140c205b0_0;
struct s_140c205b0_0;

uint64_t sub_140c204c0(void *a1);
uint64_t sub_140c205b0(struct s_140c205b0_0 *a1);
void *sub_140c205f0(uint64_t a1, uint32_t a2, uint8_t a3);
int8_t sub_140c20630(struct s_140c20630_0 *a1);

#ifdef __cplusplus
}
#endif
