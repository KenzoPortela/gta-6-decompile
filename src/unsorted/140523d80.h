#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140524020_32 s_1400feec0_32
#define s_140524050_16 s_140005030_32
#define s_140524050_32 s_140005030_32
#define s_140524090_32 s_140005030_32
#define s_1405240c0_16 s_140005030_32
#define s_1405240c0_32 s_140005030_32

struct s_140523d80_3 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t f0x48_8;
    uint8_t _pad_0x49[3];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t f0x5c_8;
    uint8_t f0x5d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140523d80_3) == 94, "");

struct s_140523d80_3;
struct s_144f42240_0;
struct s_1452ee7b0_0;

void sub_140523d80(void *a1, void *a2, uint8_t a3, struct s_140523d80_3 *a4);
int32_t sub_140524020(struct s_1452ee7b0_0 *a1, uint32_t a2);
void sub_140524050(struct s_1452ee7b0_0 *a1, uint32_t a2);
uint64_t sub_140524090(struct s_144f42240_0 *a1, uint32_t a2, void *a3);
void sub_1405240c0(struct s_144f42240_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
