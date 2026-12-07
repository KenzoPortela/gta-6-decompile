#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145905950_33 s_1416cbe00_0
#define s_145905900_32 s_14003afa0_32
#define s_145905950_32 s_14003afa0_32
#define s_145905ae0_33 s_145905ae0_32
#define s_145905ae0_34 s_145905ae0_32
#define s_145905ae0_35 s_145905ae0_32
#define s_145905ae0_36 s_145905ae0_32
#define s_145905ec0_0 s_140145b90_0
#define s_144fd9d80_16 s_1401ebae0_34

struct s_145905ae0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[232];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[232];
    uint64_t f0x1f0_64;
    uint8_t _pad_0x1f8[232];
    uint64_t f0x2e0_64;
    uint8_t _pad_0x2e8[232];
    uint64_t f0x3d0_64;
    uint8_t _pad_0x3d8[232];
    uint64_t f0x4c0_64;
    uint8_t _pad_0x4c8[232];
    uint64_t f0x5b0_64;
    uint8_t _pad_0x5b8[232];
    uint64_t f0x6a0_64;
    uint8_t _pad_0x6a8[232];
    uint64_t f0x790_64;
    uint8_t _pad_0x798[232];
    uint64_t f0x880_64;
    uint8_t _pad_0x888[232];
    uint64_t f0x970_64;
    uint8_t _pad_0x978[232];
    uint64_t f0xa60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145905ae0_32) == 2664, "");

struct s_1401ebae0_34;
struct s_140145b90_0;

extern const uint8_t g_1461fa190[];

uint64_t sub_145905900(void);
struct s_144fd9d80_16 *sub_145905950(uint32_t a1);
void sub_1459059d0(void);
void sub_145905ad0(void);
void sub_145905ae0(void);
void sub_145905ec0(struct s_145905ec0_0 *a1);

#ifdef __cplusplus
}
#endif
