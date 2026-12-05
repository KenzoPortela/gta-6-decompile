#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140466100_32 s_140001440_34
#define s_140466180_0 s_140384c90_32

struct s_140466100_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[56];
    uint64_t f0x58_64;
    uint16_t f0x60_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140466100_0) == 98, "");

struct s_140466100_0;
struct s_140384c90_32;

extern uint64_t g_148012738;

int8_t sub_1404660e0(void);
void sub_140466100(struct s_140466100_0 *a1);
int32_t sub_140466180(struct s_140466180_0 *a1);

#ifdef __cplusplus
}
#endif
