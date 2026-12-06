#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409ed2a0_0 s_140539a60_32
#define s_1409ed2c0_32 s_1406ecac0_37
#define s_1409ed3d0_0 s_1409ed2c0_32
#define s_1409ed3f0_0 s_14035c1a0_32

struct s_1409ed2c0_0 {
    uint8_t _pad_0x0[164];
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[4];
    uint32_t f0xb4_32;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ed2c0_0) == 200, "");

struct s_140539a60_32;
struct s_1409ed2c0_0;
struct s_1406ecac0_37;
struct s_14035c1a0_32;

uint64_t sub_1409ed2a0(struct s_1409ed2a0_0 *a1);
uint64_t sub_1409ed2c0(struct s_1409ed2c0_0 *a1);
uint64_t sub_1409ed3d0(struct s_1409ed3d0_0 *a1);
uint64_t sub_1409ed3f0(struct s_1409ed3f0_0 *a1);

#ifdef __cplusplus
}
#endif
