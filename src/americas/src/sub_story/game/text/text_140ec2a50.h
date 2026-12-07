#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ec2a50_0 s_140671f60_36
#define s_140ec2a50_32 s_140001550_32
#define s_140ec2a50_35 s_1400b3550_70

struct s_140ec2a50_33 {
    uint8_t _pad_0x0[5240];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec2a50_33) == 5248, "");
struct s_140ec2a50_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec2a50_34) == 16, "");

struct s_140671f60_36;

struct s_140ec2a50_0 *sub_140ec2a50(struct s_140ec2a50_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
