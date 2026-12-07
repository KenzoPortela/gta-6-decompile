#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14315b380_0 s_140014c20_0

struct s_14315b380_32 {
    uint8_t _pad_0x0[73];
    uint8_t f0x49_8;
    uint8_t _pad_0x4a[54];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[1036];
    uint8_t f0x494_8;
    uint8_t _pad_0x495[2447];
    uint8_t f0xe24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14315b380_32) == 3621, "");

struct s_140014c20_0;

int32_t sub_14315b380(struct s_14315b380_0 *a1);

#ifdef __cplusplus
}
#endif
