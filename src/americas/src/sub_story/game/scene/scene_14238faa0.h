#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14238fb70_1 s_142256ee0_1
#define s_14238faa0_0 s_140133020_3
#define s_14238faa0_1 s_140001550_33
#define s_14238fb70_0 s_140001550_33
#define s_14238fd00_0 s_14238fc60_0
#define s_142390070_0 s_14238fc60_0
#define s_142390390_0 s_14238fc60_0
#define s_1423903f0_0 s_14238fc60_0
#define s_142390430_0 s_14238fc60_0
#define s_14238fd00_32 s_1415b81c0_32
#define s_142390250_0 s_14238fd00_32
#define s_142390070_1 s_1415b81c0_32
#define s_142390250_3 s_140001550_33
#define s_142390250_32 s_1400601e0_33
#define s_142390360_32 s_1405369d0_33
#define s_142256ee0_1 s_140005030_32

struct s_14238fbc0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[44];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14238fbc0_0) == 56, "");
struct s_14238fc60_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[40];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[8];
            uint64_t f0x3c_64;
            uint8_t _pad_0x44[40];
            uint32_t f0x6c_32;
            uint8_t _pad_0x70[8];
            uint64_t f0x78_64;
            uint8_t _pad_0x80[40];
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[8];
            uint64_t f0xb4_64;
            uint8_t _pad_0xbc[40];
            uint32_t f0xe4_32;
            uint8_t _pad_0xe8[8];
            uint64_t f0xf0_64;
            uint8_t _pad_0xf8[40];
            uint32_t f0x120_32;
            uint8_t _pad_0x124[8];
            uint64_t f0x12c_64;
            uint8_t _pad_0x134[40];
            uint32_t f0x15c_32;
            uint8_t _pad_0x160[8];
            uint64_t f0x168_64;
            uint8_t _pad_0x170[40];
            uint32_t f0x198_32;
            uint8_t _pad_0x19c[8];
            uint64_t f0x1a4_64;
            uint8_t _pad_0x1ac[40];
            uint32_t f0x1d4_32;
            uint8_t _pad_0x1d8[8];
            uint32_t f0x1e0_32;
            uint32_t f0x1e4_32;
            uint8_t _pad_0x1e8[40];
            uint32_t f0x210_32;
            uint8_t _pad_0x214[8];
            uint64_t f0x21c_64;
            uint8_t _pad_0x224[40];
            uint32_t f0x24c_32;
            uint8_t _pad_0x250[8];
            uint64_t f0x258_64;
            uint8_t _pad_0x260[40];
            uint32_t f0x288_32;
            uint8_t _pad_0x28c[8];
            uint64_t f0x294_64;
            uint8_t _pad_0x29c[40];
            uint32_t f0x2c4_32;
            uint8_t _pad_0x2c8[8];
            uint64_t f0x2d0_64;
            uint8_t _pad_0x2d8[40];
            uint32_t f0x300_32;
            uint8_t _pad_0x304[8];
            uint64_t f0x30c_64;
            uint8_t _pad_0x314[40];
            uint32_t f0x33c_32;
            uint8_t _pad_0x340[8];
            uint64_t f0x348_64;
            uint8_t _pad_0x350[40];
            uint32_t f0x378_32;
            uint8_t _pad_0x37c[8];
            uint64_t f0x384_64;
            uint8_t _pad_0x38c[40];
            uint32_t f0x3b4_32;
            uint8_t _pad_0x3b8[8];
            uint32_t f0x3c0_32;
            uint32_t f0x3c4_32;
            uint8_t _pad_0x3c8[40];
            uint32_t f0x3f0_32;
            uint8_t _pad_0x3f4[8];
            uint32_t f0x3fc_32;
            uint32_t f0x400_32;
            uint8_t _pad_0x404[40];
            uint32_t f0x42c_32;
            uint8_t _pad_0x430[8];
            uint32_t f0x438_32;
            uint32_t f0x43c_32;
            uint64_t f0x440_64;
            uint64_t f0x448_64;
            uint32_t f0x450_32;
            uint8_t f0x454_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1080];
            uint64_t f0x438_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14238fc60_0) == 1109, "");

struct s_140133020_3;
struct s_140001550_33;
struct s_140001550_33;
struct s_140005030_32;
struct s_14238fbc0_0;
struct s_14238fc60_0;
struct s_14238fc60_0;
struct s_14238fc60_0;
struct s_1415b81c0_32;
struct s_1415b81c0_32;
struct s_140001550_33;
struct s_14238fc60_0;
struct s_14238fc60_0;
struct s_14238fc60_0;

void sub_14238faa0(struct s_14238faa0_0 *a1, struct s_14238faa0_1 *a2);
void sub_14238fb50(void *a1, uint32_t a2);
void sub_14238fb70(struct s_14238fb70_0 *a1, struct s_14238fb70_1 *a2);
void sub_14238fbc0(struct s_14238fbc0_0 *a1);
void sub_14238fc60(struct s_14238fc60_0 *a1, uint32_t a2);
void sub_14238fcd0(struct s_14238fd00_0 *a1, uint32_t a2);
void sub_14238fd00(struct s_14238fd00_0 *a1);
void sub_142390070(struct s_142390070_0 *a1, struct s_142390070_1 *a2, uint64_t a3, struct s_14238faa0_0 *a4);
void sub_142390250(struct s_142390250_0 *a1, uint32_t a2, uint8_t a3, struct s_142390250_3 *a4);
int8_t sub_142390360(uint32_t a1);
int32_t sub_142390390(struct s_142390390_0 *a1);
void sub_1423903b0(struct s_14238fd00_0 *a1);
void sub_1423903c0(struct s_14238fd00_0 *a1, uint32_t a2);
void sub_1423903f0(struct s_1423903f0_0 *a1);
void sub_142390430(struct s_142390430_0 *a1);

#ifdef __cplusplus
}
#endif
