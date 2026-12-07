#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145335f00_38 s_140607770_1
#define s_145335f00_39 s_140607770_32
#define s_145335f00_35 s_140607910_32
#define s_145335f00_36 s_140607910_33
#define s_145335f00_34 s_140607980_1
#define s_145335db0_32 s_14000b5b0_33
#define s_145335db0_33 s_14000b5b0_33
#define s_145335e90_32 s_140001440_34
#define s_145335f00_32 s_140001440_34
#define s_145335f00_33 s_140001440_32
#define s_145335f00_40 s_14000b5b0_32

struct s_145335f00_37 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[4];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145335f00_37) == 80, "");
#define s_145335f00_0 class_1466865e0

struct class_1466865e0;

int8_t sub_145335db0(uint32_t a1, uint64_t a2);
void *sub_145335e90(uint32_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
