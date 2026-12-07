#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145de1030_32 s_140001550_32
#define s_145de1030_33 s_1451a42f0_33
#define s_140ec2a50_0 s_140671f60_36

struct s_145de1030_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[100];
    uint16_t f0x70_16;
    uint8_t f0x72_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145de1030_0) == 115, "");

struct s_140671f60_36;
struct s_145de1030_0;

struct s_140ec2a50_0 *sub_145de1030(struct s_145de1030_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
