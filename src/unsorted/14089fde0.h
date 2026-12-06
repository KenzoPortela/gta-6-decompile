#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14089fe00_32 s_140001440_32
#define s_14089fe00_35 s_14078b900_33

struct s_14089fe00_33 {
    uint8_t _pad_0x0[952];
    uint32_t f0x3b8_32;
    uint8_t _pad_0x3bc[6];
    uint8_t f0x3c2_8;
    uint8_t _pad_0x3c3[653];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089fe00_33) == 1624, "");
struct s_14089fe00_34 {
    uint8_t _pad_0x0[392];
    uint64_t f0x188_64;
    uint8_t _pad_0x190[456];
    uint32_t f0x358_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089fe00_34) == 860, "");

extern uint8_t g_1492dcfd8;

int32_t sub_14089fde0(void);
int32_t sub_14089fdf0(void);
int32_t sub_14089fe00(void);

#ifdef __cplusplus
}
#endif
