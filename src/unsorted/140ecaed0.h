#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ecaed0_0 s_140001440_32
#define s_140ecaf80_0 s_140803780_0

struct s_140ecaf00_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ecaf00_0) == 32, "");
struct s_140ecaf00_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ecaf00_32) == 72, "");

struct s_140001440_32;
struct s_140ecaf00_0;
struct s_140803780_0;

int32_t sub_140ecaed0(struct s_140ecaed0_0 *a1);
int8_t sub_140ecaf00(struct s_140ecaf00_0 *a1);
int8_t sub_140ecaf50(struct s_140ecaf80_0 *a1, uint16_t a2);
int8_t sub_140ecaf60(struct s_140ecaf80_0 *a1, uint16_t a2);
int8_t sub_140ecaf80(struct s_140ecaf80_0 *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
