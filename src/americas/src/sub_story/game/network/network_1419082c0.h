#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419082c0_1 s_1401013c0_1
#define s_1419082c0_33 s_14031ef90_35
#define s_1419082c0_34 s_140001440_34

struct s_1419082c0_32 {
    uint8_t _pad_0x0[13];
    uint64_t f0xd_64;
    uint8_t _pad_0x15[27];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[12];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419082c0_32) == 72, "");

struct s_1401013c0_1;
struct s_14266c180_0;

int32_t sub_1419082c0(struct s_14266c180_0 *a1, struct s_1419082c0_1 *a2);

#ifdef __cplusplus
}
#endif
