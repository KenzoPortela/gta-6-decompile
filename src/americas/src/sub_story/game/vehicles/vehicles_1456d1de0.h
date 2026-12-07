#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456d1de0_0 s_14000af30_32
#define s_1456d1e30_0 s_14000af30_32
#define s_1456d1e60_32 s_140001440_32
#define s_1456d1ef0_0 s_14003aff0_32
#define s_1406e4b60_1 s_1400016d0_33

struct s_1456d1f30_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[24];
    uint16_t f0x24_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456d1f30_0) == 38, "");

struct class_1466cda00;
struct s_1400016d0_33;
struct s_14000af30_32;
struct s_14000af30_32;
struct s_14003aff0_32;
struct s_1456d1f30_0;

extern const uint8_t g_1466cda00[];

void sub_1456d1de0(struct s_1456d1de0_0 *a1);
void sub_1456d1e30(struct s_1456d1e30_0 *a1);
struct class_1466cda00 *sub_1456d1e90(struct s_1406e4b60_1 *a1);
int32_t sub_1456d1ef0(struct s_1456d1ef0_0 *a1);
int32_t sub_1456d1f30(struct s_1456d1f30_0 *a1, uint8_t a2);
int8_t sub_1456d1f60(uint8_t a1);

#ifdef __cplusplus
}
#endif
