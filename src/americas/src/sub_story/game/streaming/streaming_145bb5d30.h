#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145bb5d40_16 s_141ba7bf0_35
#define s_145bb5d40_32 s_140001550_32
#define s_145bb5d40_33 s_140003a10_33
#define s_145bb5d40_35 s_1400682f0_33
#define s_144079490_0 s_1400f2190_33

struct s_145bb5d40_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[4678];
    uint64_t f0x1258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bb5d40_34) == 4704, "");

struct class_14659e650;
struct s_1400f2190_33;

void sub_145bb5d30(void *a1);
void sub_145bb5d40(void *a1);
int32_t sub_145bb5fc0(struct s_144079490_0 *a1, void *a2);
struct class_14659e650 *sub_145bb6000(void);

#ifdef __cplusplus
}
#endif
