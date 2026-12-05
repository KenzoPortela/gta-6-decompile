#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b22f70_0 s_140b22200_34
#define s_140b22f70_2 s_140b22650_2
#define s_140b22f70_1 s_1409c5720_0
#define s_140b22f70_33 s_140b22650_33
#define s_140b22f70_34 s_140b225f0_32
#define s_140b22650_2 s_140005a50_0

struct s_140b22f70_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[96];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[16];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[96];
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[16];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[96];
    uint32_t f0x178_32;
    uint32_t f0x17c_32;
    uint8_t _pad_0x180[16];
    uint64_t f0x190_64;
    uint8_t _pad_0x198[96];
    uint32_t f0x1f8_32;
    uint32_t f0x1fc_32;
    uint8_t _pad_0x200[16];
    uint64_t f0x210_64;
    uint8_t _pad_0x218[96];
    uint32_t f0x278_32;
    uint32_t f0x27c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b22f70_32) == 640, "");

struct s_140b22200_34;
struct s_1409c5720_0;
struct s_140005a50_0;

extern uint8_t g_149e457d0[];
extern uint8_t g_149e45fd0[];

int8_t sub_140b22f70(struct s_140b22f70_0 *a1, struct s_140b22f70_1 *a2, struct s_140b22f70_2 *a3, uint8_t a4, uint8_t a5, uint8_t a6);
int32_t sub_140b23a00(uint32_t a1);

#ifdef __cplusplus
}
#endif
