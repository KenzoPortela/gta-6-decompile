#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140764230_0 s_140001440_32
#define s_140764260_33 s_140001440_34

struct s_140764260_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[51];
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[28];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140764260_0) == 148, "");
struct s_140764260_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140764260_32) == 24, "");

struct s_140001440_32;
struct s_140764260_0;

int32_t sub_140764230(struct s_140764230_0 *a1);
int8_t sub_140764260(struct s_140764260_0 *a1);

#ifdef __cplusplus
}
#endif
