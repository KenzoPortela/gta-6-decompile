#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409d3ae0_33 s_14001b020_1
#define s_1409d3c50_0 s_14004cb50_0
#define s_1409d3ca0_33 s_14004cba0_33
#define s_1409d3ca0_34 s_14001b020_1
#define s_1409d3e80_32 s_140309840_32
#define s_1409d3fc0_32 s_140001550_32
#define s_1409d3fc0_33 s_14003d080_35
#define s_1409d3fc0_37 s_140003a10_33
#define s_1409d3fc0_39 s_140065f80_16
#define s_1409d3fc0_40 s_140003a10_33
#define s_1409d3fc0_41 s_140003a10_33
#define s_1409d3fc0_42 s_1400f63f0_32

struct s_1409d3ca0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d3ca0_0) == 16, "");
struct s_1409d3ca0_32 {
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d3ca0_32) == 304, "");
struct s_1409d3fc0_34 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d3fc0_34) == 1096, "");
struct s_1409d3fc0_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d3fc0_35) == 40, "");
struct s_1409d3fc0_36 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[313];
    uint8_t f0x156_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d3fc0_36) == 343, "");
struct s_1409d3fc0_38 {
    uint8_t _pad_0x0[5120];
    uint64_t f0x1400_64;
    uint8_t _pad_0x1408[25];
    uint8_t f0x1421_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d3fc0_38) == 5154, "");
#define s_1409d3c50_2 class_1465a42f0
#define s_1409d3ae0_32 class_146628a10

struct class_1465a42f0;
struct s_14004cb50_0;
#define s_1409d3c50_2 class_1465a42f0
struct class_1465a42f0;
struct s_1409d3ca0_0;

extern const uint8_t g_1465a42f0[];

uint64_t sub_1409d3ae0(void *a1, uint64_t a2, uint32_t a3, struct class_1465a42f0 *a4);
uint64_t sub_1409d3c50(struct s_1409d3c50_0 *a1, uint64_t a2, struct s_1409d3c50_2 *a3);
void sub_1409d3ca0(struct s_1409d3ca0_0 *a1, uint64_t a2);
int32_t sub_1409d3e70(uint32_t a1, uint32_t a2);
int32_t sub_1409d3e80(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
