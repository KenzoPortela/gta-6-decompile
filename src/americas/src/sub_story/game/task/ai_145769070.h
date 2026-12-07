#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145769070_33 s_1405557c0_0
#define s_145769070_35 s_140032130_34
#define s_145769070_36 s_1400095e0_32
#define s_145769070_37 s_141a4d6c0_37

struct s_145769070_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[48];
    uint16_t f0x70_16;
    uint8_t _pad_0x72[4];
    uint16_t f0x76_16;
    uint16_t f0x78_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145769070_32) == 122, "");
struct s_145769070_34 {
    uint8_t _pad_0x0[45104];
    uint64_t f0xb030_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145769070_34) == 45112, "");

int32_t sub_145769070(void *a1, uint32_t a2, uint64_t a3, void *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
