#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411cd990_0 s_140295a80_34
#define s_1411cd990_32 s_1400019e0_34
#define s_1411cdad0_0 s_140001440_32
#define s_1411cdad0_33 s_14003aff0_32
#define s_1411cdb20_0 s_14034c5a0_0
#define s_1411cdb20_32 s_140001440_34
#define s_1411cdb20_33 s_140974f70_0
#define s_1411cdc90_1 s_1407e85d0_32

struct s_1411cd990_1 {
    uint8_t _pad_0x0[2512];
    uint32_t f0x9d0_32;
    uint32_t f0x9d4_32;
    uint8_t _pad_0x9d8[300];
    uint32_t f0xb04_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cd990_1) == 2824, "");
struct s_1411cdad0_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cdad0_32) == 72, "");

struct s_140295a80_34;
struct s_1411cd990_1;
struct s_140001440_32;
struct s_14034c5a0_0;
struct s_1407e85d0_32;

int32_t sub_1411cd990(struct s_1411cd990_0 *a1, struct s_1411cd990_1 *a2);
int8_t sub_1411cdad0(struct s_1411cdad0_0 *a1);
void sub_1411cdb20(struct s_1411cdb20_0 *a1);
void sub_1411cdc90(void *a1, struct s_1411cdc90_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
