#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140862380_32 s_140862380_16

struct s_140862380_0 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[134664];
    uint64_t f0x20ed8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140862380_0) == 134880, "");
struct s_140862380_16 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140862380_16) == 16, "");

struct s_140862380_0;

uint64_t sub_140862360(void);
void sub_140862380(struct s_140862380_0 *a1);

#ifdef __cplusplus
}
#endif
