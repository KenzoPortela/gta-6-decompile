#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cddc00_0 s_140cddaf0_0
#define s_140cddaf0_32 s_140001550_32
#define s_140cddaf0_33 s_140518cf0_33
#define s_140cddaf0_34 s_140001440_34
#define s_140cddc00_32 s_140001550_32
#define s_140cddc00_33 s_140518cf0_33
#define s_140cddc00_34 s_140001440_34
#define s_140cddc00_35 s_140003c30_33

struct s_140cddaf0_0 {
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[164];
    uint32_t f0x104_32;
    uint64_t f0x108_64;
    uint32_t f0x110_32;
    uint8_t _pad_0x114[4];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[40];
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
    uint8_t _pad_0x150[8];
    uint8_t f0x158_8;
    uint8_t _pad_0x159[11];
    uint32_t f0x164_32;
    uint64_t f0x168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cddaf0_0) == 368, "");

struct s_140cddaf0_0;
struct s_140cddaf0_0;

void sub_140cddad0(struct s_140cddaf0_0 *a1);
void sub_140cddaf0(struct s_140cddaf0_0 *a1);
uint64_t sub_140cddc00(struct s_140cddc00_0 *a1);

#ifdef __cplusplus
}
#endif
