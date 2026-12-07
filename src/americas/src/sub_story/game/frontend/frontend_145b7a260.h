#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b7a350_33 s_1416cbe00_0
#define s_145b7a3f0_33 s_1416cbe00_0
#define s_145b7a350_32 s_14003afa0_32
#define s_145b7a3f0_32 s_14003afa0_32

struct s_145b7a2b0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[10240];
    uint64_t f0x2808_64;
    uint8_t _pad_0x2810[10240];
    uint64_t f0x5010_64;
    uint8_t _pad_0x5018[200];
    uint32_t f0x50e0_32;
    uint64_t f0x50e4_64;
    uint32_t f0x50ec_32;
    uint8_t _pad_0x50f0[32];
    uint64_t f0x5110_64;
    uint8_t _pad_0x5118[32];
    uint64_t f0x5138_64;
    uint8_t _pad_0x5140[32];
    uint64_t f0x5160_64;
    uint8_t _pad_0x5168[2048];
    uint64_t f0x5968_64;
    uint8_t _pad_0x5970[1024];
    uint8_t f0x5d70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b7a2b0_0) == 23921, "");

struct s_145b7a2b0_0;

void sub_145b7a260(uint32_t a1);
struct s_145b7a2b0_0 *sub_145b7a2b0(struct s_145b7a2b0_0 *a1);
void sub_145b7a350(void);
void sub_145b7a3f0(void);

#ifdef __cplusplus
}
#endif
