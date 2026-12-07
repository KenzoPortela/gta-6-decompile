#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453b78a0_1 s_1400016d0_33
#define s_1453b78a0_0 s_140090fb0_0
#define s_1453b7c50_0 s_140090fb0_0
#define s_1453b7c60_0 s_140090fb0_0
#define s_1453b7c70_0 s_140090fb0_0
#define s_1453b78a0_32 s_14000b5b0_33
#define s_1453b78a0_33 s_1400019e0_34
#define s_1453b78a0_34 s_14000b5b0_33
#define s_1453b7a20_32 s_140001440_34
#define s_1453b7a20_33 s_1400262f0_0
#define s_1453b7ab0_32 s_140001440_34
#define s_1453b7ab0_33 s_1400262f0_0
#define s_1453b7b40_32 s_1400262f0_0
#define s_1453b7c70_32 s_14000b5b0_33
#define s_1453b7c70_33 s_14000b5b0_33

struct s_1453b7ab0_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[94];
            uint8_t f0x5e_8;
            uint8_t _pad_0x5f[9];
            uint32_t f0x68_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[105];
            uint8_t f0x69_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453b7ab0_34) == 108, "");
struct s_1453b7b40_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[2];
    uint8_t f0x56_8;
    uint8_t f0x57_8;
    uint8_t _pad_0x58[9];
    uint8_t f0x61_8;
    uint8_t f0x62_8;
    uint8_t f0x63_8;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453b7b40_0) == 101, "");

struct s_140090fb0_0;
struct s_1400016d0_33;
struct s_1453b7b40_0;
struct s_140090fb0_0;
struct s_140090fb0_0;
struct s_140090fb0_0;

int32_t sub_1453b78a0(struct s_1453b78a0_0 *a1, struct s_1453b78a0_1 *a2, uint32_t a3);
void sub_1453b7a20(void *a1);
void sub_1453b7ab0(void *a1);
struct s_1453b7b40_0 *sub_1453b7b40(struct s_1453b7b40_0 *a1);
int8_t sub_1453b7c50(struct s_1453b7c50_0 *a1);
int32_t sub_1453b7c60(struct s_1453b7c60_0 *a1);
void sub_1453b7c70(struct s_1453b7c70_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
