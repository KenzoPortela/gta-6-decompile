#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b42470_0 s_140425630_0
#define s_140b423b0_2 s_140425580_1
#define s_140b423b0_32 s_140001550_32
#define s_140b423b0_33 s_140003a10_33
#define s_140b423b0_34 s_140003a10_33
#define s_140b42470_32 s_140001550_32
#define s_140b42470_33 s_140003a10_33
#define s_140b42470_34 s_140003fc0_33
#define s_140b42470_35 s_140003a10_33
#define s_140425630_0 s_140425580_1

struct s_140b423b0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint16_t f0x10_16;
    uint8_t f0x12_8;
    uint8_t f0x13_8;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b423b0_0) == 21, "");

struct s_140b423b0_0;
struct s_140425580_1;
struct s_140425580_1;

int8_t sub_140b423b0(struct s_140b423b0_0 *a1, void *a2, struct s_140b423b0_2 *a3);
struct s_140b42470_0 *sub_140b42470(struct s_140b42470_0 *a1, void *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
