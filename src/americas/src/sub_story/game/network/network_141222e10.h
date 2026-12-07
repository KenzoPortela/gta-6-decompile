#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141222ef0_0 s_1404f7c50_0
#define s_1412230e0_2 s_1404f8150_0
#define s_141222ef0_32 s_140001440_34
#define s_141222ef0_33 s_1400fd5e0_32

struct s_141222e10_0 {
    uint8_t _pad_0x0[1340];
    uint32_t f0x53c_32;
    uint64_t f0x540_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141222e10_0) == 1352, "");
struct s_141222e60_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1474];
            uint8_t f0x5c2_8;
            uint8_t _pad_0x5c3[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1474];
            uint16_t f0x5c2_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141222e60_0) == 1476, "");

struct s_141222e10_0;
struct s_141222e60_0;
struct s_1404f7c50_0;
struct s_1404f8150_0;

int32_t sub_141222e10(struct s_141222e10_0 *a1);
int8_t sub_141222e60(struct s_141222e60_0 *a1);
int8_t sub_141222ea0(void *a1);
void sub_141222ef0(struct s_141222ef0_0 *a1);
int8_t sub_1412230b0(uint32_t a1);
void *sub_1412230e0(uint32_t a1, uint128_t a2, struct s_1412230e0_2 *a3, void *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
