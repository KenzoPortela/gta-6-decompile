#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411dd210_0 s_1403fb050_0

struct s_1411dd110_1 {
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dd110_1) == 304, "");
struct s_1411dd110_32 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[36];
    uint8_t f0x5c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dd110_32) == 93, "");

struct s_1411dd110_1;
struct s_1403fb050_0;

int32_t sub_1411dd110(struct s_1411dd210_0 *a1, struct s_1411dd110_1 *a2, void *a3, uint8_t a4, uint8_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
