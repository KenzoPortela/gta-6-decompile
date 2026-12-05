#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14038fc20_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[164];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[56];
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[133852];
    uint16_t f0x20bf8_16;
    uint8_t _pad_0x20bfa[38];
    uint64_t f0x20c20_64;
    uint8_t _pad_0x20c28[4];
    union { uint32_t f0x20c2c_32; float f0x20c2c_f32; };
    uint32_t f0x20c30_32;
    uint8_t f0x20c34_8;
    uint8_t f0x20c35_8;
    uint8_t f0x20c36_8;
    uint8_t f0x20c37_8;
    uint8_t _pad_0x20c38[32];
    uint64_t f0x20c58_64;
    uint8_t _pad_0x20c60[24];
    uint64_t f0x20c78_64;
    uint8_t _pad_0x20c80[24];
    uint64_t f0x20c98_64;
    uint8_t _pad_0x20ca0[24];
    uint64_t f0x20cb8_64;
    uint8_t _pad_0x20cc0[24];
    uint64_t f0x20cd8_64;
    uint8_t _pad_0x20ce0[24];
    uint64_t f0x20cf8_64;
    uint8_t _pad_0x20d00[24];
    uint64_t f0x20d18_64;
    uint8_t _pad_0x20d20[24];
    uint64_t f0x20d38_64;
    uint8_t _pad_0x20d40[24];
    uint64_t f0x20d58_64;
    uint8_t _pad_0x20d60[24];
    uint64_t f0x20d78_64;
    uint8_t _pad_0x20d80[24];
    uint64_t f0x20d98_64;
    uint8_t _pad_0x20da0[96];
    uint8_t f0x20e00_8;
    uint8_t _pad_0x20e01[7];
    uint32_t f0x20e08_32;
    uint32_t f0x20e0c_32;
    uint64_t f0x20e10_64;
    uint8_t _pad_0x20e18[84];
    uint32_t f0x20e6c_32;
    uint8_t _pad_0x20e70[8];
    uint32_t f0x20e78_32;
    uint32_t f0x20e7c_32;
    uint32_t f0x20e80_32;
    uint32_t f0x20e84_32;
    uint64_t f0x20e88_64;
    uint32_t f0x20e90_32;
    uint32_t f0x20e94_32;
    uint64_t f0x20e98_64;
    uint8_t _pad_0x20ea0[16];
    uint64_t f0x20eb0_64;
    uint64_t f0x20eb8_64;
    uint64_t f0x20ec0_64;
    uint64_t f0x20ec8_64;
    uint64_t f0x20ed0_64;
    uint8_t _pad_0x20ed8[8];
    uint32_t f0x20ee0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038fc20_0) == 134884, "");
struct s_14038fc20_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038fc20_32) == 48, "");

struct s_14038fc20_0;

void sub_14038fc10(void);
void sub_14038fc20(struct s_14038fc20_0 *a1);

#ifdef __cplusplus
}
#endif
